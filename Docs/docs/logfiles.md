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

The experiment generates **three types of log files**.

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
---

## MPS Logs

The MPS log contains **answers to the end of experiment questionnaire and participant demographic data**.

### Questionnaire

Answers to the following 15 prompts are recorded using the **Likert scale**:

- The virtual environment seemed real to me
- I had a sense of acting in the virtual environment, rather than operating something from outside
- My experience in the virtual environment seemed consistent with my experiences in the real world
- While I was in the virtual environment, I had a sense of "being there"
- I was completely captivated by the virtual world
- I felt like I was in the presence of another person in the virtual environment
- I felt that the people in the virtual environment were aware of my presence
- The people in the virtual environment appeared to be sentinent (conscious and alive) to me
- During the simulation there were times where the computer interface seemed to disappear, and I felt like I was working directly with another person
- I had a sense that I was interacting with other people in the virtual environment, rather than a computer simulation
- I felt like my virtual embodiment was an extension of my real body within the virtual environment
- When something happened to my virtual embodiment, if felt like if was happening to my real body
- I felt like my real arm was projected into the virtual environment through my virtual embodiment
- I felt like my real hand was inside of the virtual environment
- During the simulation, I felt like my virtual embodiment and my real body became one and the same

### Demograhic Data

Demographic data of the participant is collected via the following 3 prompts:

- How old are you?
- What gender do you identify with?
- Do you suffer from epilepsy or any other disorder of the central nervous system (e.g., brain tumor, encephalitis) or a peripheral nervous system disorder (e.g. paresis, paralysis)?

The file name format is:

```

timestamp_participantID_mps.csv

```
The mps log has a single entry that follows this structure:

```
ParticipantID; QuestionnairePrompt_0; QuestionnairePrompt_1; QuestionnairePrompt_2; QuestionnairePrompt_3; QuestionnairePrompt_4; QuestionnairePrompt_5; QuestionnairePrompt_6; QuestionnairePrompt_7; QuestionnairePrompt_8; QuestionnairePrompt_9; QuestionnairePrompt_10; QuestionnairePrompt_11; QuestionnairePrompt_12; QuestionnairePrompt_13; QuestionnairePrompt_14; DemographicPrompt_0; DemographicPrompt_1; DemographicPrompt_2

```

### Example

```

ABC123; 3; 2; 5; 7; 2; 5; 1; 4; 5; 8; 1; 2; 3; 4; 5; 30; Male; No

```

---

## Field Descriptions

| Field | Description |
|------|-------------|
| Participant ID | ID entered in the dashboard |
| QuestionnairePrompt_0 | Likert scale rating |
| QuestionnairePrompt_1 | Likert scale rating |
| QuestionnairePrompt_2 | Likert scale rating |
| QuestionnairePrompt_3 | Likert scale rating |
| QuestionnairePrompt_4 | Likert scale rating |
| QuestionnairePrompt_5 | Likert scale rating |
| QuestionnairePrompt_6 | Likert scale rating |
| QuestionnairePrompt_7 | Likert scale rating |
| QuestionnairePrompt_8 | Likert scale rating |
| QuestionnairePrompt_9 | Likert scale rating |
| QuestionnairePrompt_10 | Likert scale rating |
| QuestionnairePrompt_11 | Likert scale rating |
| QuestionnairePrompt_12 | Likert scale rating |
| QuestionnairePrompt_13 | Likert scale rating |
| QuestionnairePrompt_14 | Likert scale rating |
| DemographicPrompt_0 | Age - Integer (18 - 100) |
| DemographicPrompt_1 | Gender - Male / Female / Non-Binary |
| DemographicPrompt_2 | Predisposition - Yes / No |

---

**Note:** These log files are generated automatically and should **not be edited manually**.

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>
