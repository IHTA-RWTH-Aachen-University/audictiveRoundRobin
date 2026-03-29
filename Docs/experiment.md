# Experiment

This document describes the structure and flow of the sample experiment implemented in the project.

---

## Placement Task

In the placement task according to [Roßkopf et al. (2024)↗](https://doi.org/10.1051/aacus/2024064), the participants are presented acoustic stimuli, which they need to locate. They place a virtual loudspeaker model within the room to indicate the perceived sound location.  

Before the experiment, information on the task is provided via slides projected onto the wall at the front of the room. 

---

## Pseudonymized Data Collection

Participant data is collected and processed in pseudonymized form using unique, non-identifying participant IDs. These IDs consist of a study site identifier and an internally assigned participant number and do not contain personal information. Any information that could link data to individuals is stored separately and securely with restricted access.

---

## Audiovisual Presentation

### Acoustics

Each participating lab is asked to provide an individual auralization. Within the experiment, this lab-specific as well as a generic Unreal-native auralization will be tested. 

The room model, room acoustic parameters, directivities and head-related transfer function are provided in the [AUDICTIVE Round Robin Git repository](https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin) in the folder [Additional](https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin/-/tree/feature/docu/Additional?ref_type=heads).

In the previous experiment, real Genelec 8030b loudspeakers were used. The respective directivities were measured by [Blau et al. (2021)↗](https://doi.org/10.1051/aacus/2020034). As indicated below, the loudspeakers in the room and the simulated sound sources were at a height of 1.15 m. There were four different source positions relative to the participant; speaker 1: 2.80 m, 0°; speaker 2: 4.80 m, 0°; speaker 3: 2.45 m, 45°; speaker 4: 2.15 m, 90°

Based on the original task, sound stimuli should be played back at a level of 60 dB measured from loudspeaker position 1. 

![ExperimentSetup](assets/roundrobin_experiment_setup.png)


### Visuals
The room model provided with the Unreal project was adapted from [Roßkopf et al. (2024)↗](https://doi.org/10.1051/aacus/2024064) and is a seminar room of the University of Regensburg (room size: 10.6 m × 7.1 m × 3.3 m, reverberation time: 0.91 s).

The room model, room acoustic parameters, directivities and head-related transfer function are provided in the [AUDICTIVE Round Robin Git repository](https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin) in the folder [Additional](https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin/-/tree/feature/docu/Additional?ref_type=heads).

---

## Experiment Structure

The experiment proceeds in the following order:

Offline:

	1. **Participant Screening**
	

In VR: 

	2. **Introduction and Instructions**

	3. **Training**

	4. **Main Task** (includes intermediate ratings)


Offline via SosciSurvey 

	5. **After-Experiment Questionnaire** 
	
	
![ExperimentStructure](assets/roundrobin_experiment_structure.png)
---

## Participant Screening

Participants are required to have normal hearing and (corrected to) normal vision. Further, demographics (gender and age) are assessed. 

---

## Introduction and Instructions

During this phase, the participant is instructed on:

- How to navigate the slides using the **continue** action  
  (Vive - **Trackpad Button**, Oculus - **X / A Press**, Windows Mixed Reality - **Trackpad Button**)

- How to place the **speaker** in the scene using the **confirm** action  
  (Vive - **Trigger**, Oculus - **Trigger**, Windows Mixed Reality - **Trigger**)

- How to give **ratings** using the **left** and **right** actions  
  (Vive - **Trackpad Left / Right**, Oculus - **Thumbstick Left / Right**, Windows Mixed Reality - **Thumbstick Left / Right**)

![Instructions](assets/roundrobin_experiment_instructions.png)

---

## Training

### Placement Practice

The placement practice phase consists of **three steps**.  
These steps **do not involve any audio** and are intended to teach the participant how to place speakers within the room.

- A **target** is placed on the floor
- The participant must position the **speaker above the target** to proceed

![Practice Placement](assets/roundrobin_experiment_practicetrials_1.png)

### Rating Practice

The rating practice phase consists of **three steps**.

- The **rating scale** is shown
- The participant must input the **instructed rating** to proceed

![Practice Rating](assets/roundrobin_experiment_practicetrials_2.png)

---

## Main Task

In the main experiment, the participant is tasked with **estimating the position and distance of an audio source** from their current position.

![Main Trials](assets/roundrobin_experiment_maintrials.png)

The participant indicates their estimate by:

- Selecting a location where they believe the audio source is
- A **speaker appears only after** the location has been selected



### Trial Count and Pauses

In the experiment, four possible sound source positions are rated, which are each repeated 30 times. 

- The experiment consists of **240 trials** in total
- Four randomized sound source positions.
- Each stimulus is repeated **30 times**
- Two **auralisations** are used
- The **auralisation switches after trial 120** and is counterbalanced over participants


Three **pause phases** are offered, which don't need to be taken:

- After **60, 120, and 180 trials**

**Intermediate ratings** are collected after **every 30 trials** (3 times per auralization).

- Two questions anwered on a 9-point Likert scale (don't agree - fully agree) in VR. 
-- Social Presence: Ich habe den Eindruck, dass die Begrüßung gerade von einer anwesenden Person kommen könnte. 
-- Subjective Realism: Der klang was so wie in einem Seminarraum. 



### Trial Loop

Each trial follows the same loop:

1. The **audio stimulus** is played
2. The participant **places the speaker**
3. The participant **confirms the position**

The next audio stimulus is then played and the process repeats.



### Ratings

After **every 20 trials**, participants rate two statements on a **Likert scale**:

**Social Presence**

> „Ich habe den Eindruck, dass die Begrüßung gerade von einer anwesenden Person kommen könnte.“

**Subjective Realism**

> „Der Klang war so wie in einem Seminarraum.“

![Rating Screen 1](assets/roundrobin_experiment_ratings_1.png)

![Rating Screen 2](assets/roundrobin_experiment_ratings_2.png)

---

## After-Experiment Questionnaire
After the experiment, presence is estimated using the multimodal presence scale (MPS) according to [Makransky et al. (2017)↗](https://doi.org/10.1016/j.chb.2017.02.066). 


---

# References

[S. Roßkopf, L.O.H. Kroczek, F. Stärz, M. Blau, S. van de Par, A. Mühlberger:↗](https://doi.org/10.1051/aacus/2024064) The impact of binaural auralizations on sound source localization and social presence in audiovisual virtual reality: converging evidence from placement and eye-tracking paradigms. Acta Acustica 8,72 (2024)

[M. Balu, A. Budnik, M. Fallahi, H. Steffens, S. D. Ewert, S. van de Par:↗](https://doi.org/10.1051/aacus/2020034) Toward realistic binaural auralizations – perceptual comparison between measurement and simulation-based auralizations and the real room for a classroom scenario. Acta Acustica 5, 8 (2021)

[G. Makransky, L. Lilleholt, A. Aaby:↗](https://doi.org/10.1016/j.chb.2017.02.066) Development and validation of the Multimodal Presence Scale for virtual reality environments: a confirmatory factor analysis and item response theory approach, Computers in Human Behavior 72 (2017) 276–285.

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>