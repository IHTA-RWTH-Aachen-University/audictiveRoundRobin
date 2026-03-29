import pandas as pd
import random


def generate_randomized_csv(input_csv: str, output_csv: str, seed: int | None = None) -> None:
    """
    Reads the template CSV and creates a randomized version.

    Rules:
    - 'Nr' becomes 1..N
    - 'Auralisation' stays exactly the same as in the input template
    - for each auralisation:
        each speaker plays each sound exactly once
        the order is randomized
    """

    if seed is not None:
        random.seed(seed)

    # Read CSV
    df = pd.read_csv(input_csv)

    # Clean column names just in case
    df.columns = [col.strip() for col in df.columns]

    required_cols = ["Nr", "Speaker", "Sound", "Auralisation"]
    for col in required_cols:
        if col not in df.columns:
            raise ValueError(f"Missing required column: {col}")

    # Get unique values from template
    speakers = sorted(df["Speaker"].unique())
    sounds = sorted(
        df["Sound"].unique(),
        key=lambda x: int(str(x).split("_")[-1]) if str(x).split("_")[-1].isdigit() else str(x)
    )

    n_speakers = len(speakers)
    n_sounds = len(sounds)

    randomized_rows = []

    # Preserve the exact auralisation pattern from the input file
    auralisation_sequence = df["Auralisation"].tolist()

    # Count how many rows belong to each auralisation in the template
    aur_counts = df["Auralisation"].value_counts().to_dict()

    # Build randomized assignments separately for each auralisation
    assignments_by_aur = {}

    for aur, count in aur_counts.items():
        expected = n_speakers * n_sounds
        if count != expected:
            raise ValueError(
                f"Auralisation {aur} has {count} rows, but expected {expected} "
                f"(speakers={n_speakers}, sounds={n_sounds})."
            )

        rows_for_this_aur = []

        for speaker in speakers:
            shuffled_sounds = sounds.copy()
            random.shuffle(shuffled_sounds)

            for sound in shuffled_sounds:
                rows_for_this_aur.append({
                    "Speaker": speaker,
                    "Sound": sound,
                    "Auralisation": aur
                })

        # Shuffle the full block too, if you want trials mixed across speakers
        random.shuffle(rows_for_this_aur)

        assignments_by_aur[aur] = rows_for_this_aur

    # Track which randomized row to use next for each auralisation
    aur_index = {aur: 0 for aur in assignments_by_aur}

    # Rebuild the CSV following the original auralisation pattern
    for trial_nr, aur in enumerate(auralisation_sequence, start=1):
        row = assignments_by_aur[aur][aur_index[aur]]
        aur_index[aur] += 1

        randomized_rows.append({
            "Nr": trial_nr,
            "Speaker": row["Speaker"],
            "Sound": row["Sound"],
            "Auralisation": row["Auralisation"]
        })

    # Save output
    out_df = pd.DataFrame(randomized_rows)
    out_df.to_csv(output_csv, index=False)
    print(f"Randomized CSV saved to: {output_csv}")


if __name__ == "__main__":
    # Change these paths as needed
    input_csv = "template.csv"
    output_csv = "randomized_trials.csv"

    # seed=None -> different randomization every run
    # seed=42   -> reproducible randomization
    generate_randomized_csv(input_csv, output_csv, seed=None)