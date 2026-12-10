import pandas as pd
import random
import argparse

# -------------------------------------------------
# FIXED EXPERIMENT SETUP
# -------------------------------------------------
SPEAKERS = [
    "1",
    "2",
    "3",
    "4",
]

AUDIO_FILES = [
    "stimuli_1", "stimuli_2", "stimuli_3", "stimuli_4", "stimuli_5",
    "stimuli_6", "stimuli_7", "stimuli_8", "stimuli_9", "stimuli_10",
    "stimuli_11", "stimuli_12", "stimuli_13", "stimuli_14", "stimuli_15",
    "stimuli_16", "stimuli_17", "stimuli_18", "stimuli_19", "stimuli_20",
    "stimuli_21", "stimuli_22", "stimuli_23", "stimuli_24", "stimuli_25",
    "stimuli_26", "stimuli_27", "stimuli_28", "stimuli_29", "stimuli_30",
]


def build_block(auralisation: int) -> list[dict]:
    """
    Build one full 120-trial block for one auralisation.
    Each speaker plays each audio file exactly once.
    Then shuffle the order of those 120 combinations.
    """
    rows = []

    for speaker in SPEAKERS:
        for audio_file in AUDIO_FILES:
            rows.append({
                "Speaker": speaker,
                "Sound": audio_file,
                "Auralisation": auralisation
            })

    random.shuffle(rows)
    return rows


def generate_randomized_csv(
    mode: str = "ab",
    seed: int | None = None
) -> None:
    """
    mode:
    - ab -> trials 1-120 use Auralisation=1, trials 121-240 use Auralisation=0
    - ba -> trials 1-120 use Auralisation=0, trials 121-240 use Auralisation=1
    """

    if seed is not None:
        random.seed(seed)

    expected_trials_per_block = len(SPEAKERS) * len(AUDIO_FILES)
    if expected_trials_per_block != 120:
        raise ValueError(
            f"Expected 120 trials per block, but got {expected_trials_per_block}. "
            f"Check SPEAKERS ({len(SPEAKERS)}) and AUDIO_FILES ({len(AUDIO_FILES)})."
        )

    if mode == "ba":
        first_aur = 1
        second_aur = 0
    elif mode == "ab":
        first_aur = 0
        second_aur = 1
    else:
        raise ValueError("mode must be 'ab' or 'ba'")

    first_block = build_block(first_aur)
    second_block = build_block(second_aur)

    all_rows = first_block + second_block

    out_rows = []
    for i, row in enumerate(all_rows, start=1):
        out_rows.append({
            "Nr": i,
            "Speaker": row["Speaker"],
            "Sound": row["Sound"],
            "Auralisation": row["Auralisation"]
        })

    output_csv = ""
    df = pd.DataFrame(out_rows)
    if mode == "ab":
        df.to_csv("RoundRobin_Datatable_AB.csv", index=False)
        output_csv = "RoundRobin_Datatable_AB.csv"
    else:
        df.to_csv("RoundRobin_Datatable_BA.csv", index=False)
        output_csv = "RoundRobin_Datatable_BA.csv"

    print(f"Saved: {output_csv}")
    print(f"Mode: {mode}")
    print(f"Speakers: {len(SPEAKERS)}")
    print(f"Audio files: {len(AUDIO_FILES)}")
    print(f"Trials per block: {len(first_block)}")
    print(f"Total trials: {len(all_rows)}")


if __name__ == "__main__":
    parser = argparse.ArgumentParser(
        description="Generate randomized 240-trial CSV with counterbalanced auralisation order."
    )

    parser.add_argument(
        "--mode",
        choices=["ab", "ba"],
        required=True,
        help="Counterbalancing mode"
    )

    parser.add_argument(
        "--seed",
        type=int,
        default=None,
        help="Random seed for reproducibility"
    )

    args = parser.parse_args()

    generate_randomized_csv(
        mode=args.mode,
        seed=args.seed
    )