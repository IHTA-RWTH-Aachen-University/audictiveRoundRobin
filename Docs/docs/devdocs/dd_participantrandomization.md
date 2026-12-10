# Participant Randomization

This document describes how to generate the randomized CSV file using the provided Python script [roundrobin_randomization.py](https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin/-/blob/release/Additional/roundrobin_randomization.py?ref_type=heads) and how to replace it within the Unreal Engine project.

---

## Python Environment

### Recommended Version

Use one of the following Python versions:

* Python 3.10 (or later)

---

### Required Packages

Install the required dependency:

```
pip install pandas
```

The script uses only the Python standard library in addition to `pandas`.

![PIP Install](assets/roundrobin_devdoc_random_installpandas.png)

---

## Script Overview

The script generates a randomized trial CSV based on a seed.

## Running the Script

### Basic Usage

```
python roundrobin_randomization.py --mode {ab, ba} --seed {<integer>}
```

---

### Arguments

#### Auralisation Mode

```
--mode {ab, ba}
```

* `ab`
  First half of trials use auralisation `0`, unreal auralization first, second half `1`, custom auralization second.

* `ba`
  First half of trials use auralisation `1`, custom auralization first, second half `0`, unreal auralization second.

---

#### Random Seed (Optional)

```
--seed <integer>
```

* Ensures reproducibility of the randomization
* If omitted, results will differ between runs

---

### Example Command

```
python roundrobin_randomization.py --mode ba --seed 42
```

![Run Script](assets/roundrobin_devdoc_random_runscript.png)

---

## Output

The script produces a CSV file with the following properties:

* Trial numbers (`Nr`) are reassigned sequentially
* Speaker–Sound combinations are randomized
* Auralisation follows the selected mode
* Each condition is balanced and complete

---

## Replacing the CSV in the Unreal Project

1. Open the Unreal project directory
2. Navigate to:

```
Content/DataTables/
```

3. Locate the existing CSV file
4. Replace it with the newly generated CSV file

---

### Important Requirements

* The filename must be identical to the original file
* The file must be replaced

![Replace CSV](assets/roundrobin_devdoc_random_copyreplace.png)

---

## Importing the CSV in Unreal Engine

1. Open the Unreal Engine project
2. The editor will detect that the CSV file has changed
3. A prompt will appear requesting reimport of the DataTable
4. Confirm the reimport


![Reimport Prompt](assets/roundrobin_devdoc_random_reimport.png)

![Reimport Prompt Confirmation](assets/roundrobin_devdoc_random_reimportsuccess.png)

---

## Verifying the DataTable

1. Open the DataTable asset in Unreal Engine
2. Verify that:

   * All rows are present
   * Column values are correct
   * No import errors are reported

---

## Troubleshooting

### CSV Not Updating in Unreal

* Confirm the filename matches exactly
* Ensure the file was replaced

---

### Python Issues

Check Python version:

```
python --version
```

Reinstall dependencies if necessary:

```
pip install --upgrade pandas
```

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>