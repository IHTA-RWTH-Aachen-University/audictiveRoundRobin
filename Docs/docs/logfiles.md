# Log Files

The logging system records **main trials and intermediate ratings**. Pre-trials are **not recorded**.

Before starting the experiment, enter the **Participant ID** in the dashboard.  
If no Participant ID is entered, the system automatically uses:

```

ABC123

```

Log files are saved in the **/Logs** folder.

---

## Generated Log Files

The experiment generates **two types of log files**.

---

## Trial Logs

### Main Trials

The file name format is:

```

timestamp_participantID_trials.csv

```

Each main trial log entry follows this structure:

```

ParticipantID; TrialNumber; File; Speaker; Auralization; Position_Speaker_X; Position_Speaker_Y; Position_VSpeaker_X; Position_VSpeaker_Y

```

### Example

```

ABC123; 3; stimuli_03.wav; 1; Unreal; -1.0; 4.0; 0.0; 2.8

```

---

## Field Descriptions

| Field | Description |
|------|-------------|
| Participant ID | ID entered in the dashboard |
| Trial Number | Current trial index |
| File | Audio file played |
| Speaker | Active speaker |
| Auralization | Active auralization method |
| Position_Speaker | Cartesian position of the placed speaker relative to the participant |
| Position_VSpeaker | Cartesian position of the virtual speaker relative to the participant (one of four fixed locations) |

---

## Rating Logs

The rating log contains **24 Likert scale ratings recorded throughout the experiment**.

Two ratings are logged **every 20 trials**:

- Social Presence  
- Subjective Realism

The file name format is:

```

timestamp_participantID_ratings.csv

```
Each rating log entry follows this structure:

```
ParticipantID; TrialNumber; Social Presence Rating; Subjective Realism Rating

```

### Example

```

ABC123; 3; 2; 5

```

---

## Field Descriptions

| Field | Description |
|------|-------------|
| Participant ID | ID entered in the dashboard |
| Trial Number | Trial number at which the rating was recorded |
| Social Presence | Likert scale rating |
| Subjective Realism | Likert scale rating |

---

**Note:** These log files are generated automatically and should **not be edited manually**.

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>