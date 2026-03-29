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

timestamp_participantID_trials.txt

```

Each main trial log entry follows this structure:

```

[HH:MM:SS:ms]: ParticipantID TrialNumber File Speaker Auralization Position_Speaker Position_VSpeaker

```

### Example

```

[21:50:46:841]: P001 3 audio_03.wav Speaker_1 Unreal Built-In 45 2.5

```

---

## Field Descriptions

| Field | Description |
|------|-------------|
| Timestamp | Time when the event was logged |
| Participant ID | ID entered in the dashboard |
| Trial Number | Current trial index |
| File | Audio file played |
| Speaker | Active speaker |
| Auralization | Active auralization method |
| Position_Speaker | Position of the placed speaker relative to the participant |
| Position_VSpeaker | Position of the virtual speaker relative to the participant (one of four fixed locations) |

---

## Rating Logs

The rating log contains **24 Likert scale ratings recorded throughout the experiment**.

Two ratings are logged **every 20 trials**:

- Social Presence  
- Subjective Realism

The file name format is:

```

timestamp_participantID_ratings.txt

```

---

## Field Descriptions

| Field | Description |
|------|-------------|
| Timestamp | Time when the event was logged |
| Participant ID | ID entered in the dashboard |
| Social Presence | Likert scale rating |
| Subjective Realism | Likert scale rating |
| Trial Number | Trial number at which the rating was recorded |

---

**Note:** These log files are generated automatically and should **not be edited manually**.

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>