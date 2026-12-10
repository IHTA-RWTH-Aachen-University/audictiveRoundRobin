# Project Structure

## Running the Project

Once the project is open in Unreal Engine, press **Play**.  
Two windows will appear:

1. **The Dashboard** *(for the researcher)*
2. **The VR Perspective** *(for the participant)*

---

## The Dashboard

The **Dashboard** is intended for the person overseeing the experiment.  
It is used to **monitor incoming data** and **manually control the experiment flow**.

The Dashboard consists of four sections.

![Dashboard Overview](assets/roundrobin_projectstructure_dashboardoverview.png)

---

### Participant

![Dashboard Overview](assets/roundrobin_projectstructure_dashboardparticipant.png)

This is where the researcher should enter the **unique Participant ID** before beginning the experiment.

This ID is used in the **log files generated during the experiment** (see [Log Files](logfiles.md)).

---

### Experiment Status

![Dashboard Overview](assets/roundrobin_projectstructure_dashboardexperimentstatus.png)

This section shows the researcher the current **stage** of the experiment and the **trial number**.

**Possible stages:**

- **Instructions**
- **Practice Trials (Placement)**
- **Practice Trials (Rating)**
- **Main Trials**
- **Ratings**
- **Pause**

Trials range from **1–240**.

The auralisation switches from **Unreal → Custom** or **Custom → Unreal** after **trial 120**, depending on the **Unreal Auralisation First** checkbox.

---

### Audio Playback

![Dashboard Overview](assets/roundrobin_projectstructure_dashboardaudioplayback.png)

This section shows the researcher:

- The **current sound file**
- The **speaker index** it is being played from
- The **current auralisation method**

---

### Manual Control

![Dashboard Overview](assets/roundrobin_projectstructure_dashboardmanualcontrol.png)

This section allows the researcher to **manually control the experiment state and progression**.

The **Unreal Auralisation First** checkbox determines which auralisation the participant hears first.  
This enables **counterbalancing between participants**.

![Unreal Auralization First](assets/roundrobin_projectstructure_dashboardmcunrealauralisation.png)

The following buttons allow skipping directly to specific parts of the experiment:

- **Restart**
- **Instructions**
- **Practice Trials**
- **Main Trials**
- **Ratings**
- **Pause**

These controls are useful for **testing, debugging, or recovering from interruptions**.

![Manual Control Butons](assets/roundrobin_projectstructure_dashboardmcbuttons.png)

---

## The VR Perspective

The **VR Perspective** is what the participant experiences during the experiment.

### Hardware Requirements

- **VR headset**
- **One controller**

Controls may differ depenting on the model of headset connected.

- Navigating the slides using the **continue** action  
  (Vive - **Trackpad Button**, Oculus - **X / A Press**, Windows Mixed Reality - **Trackpad Button**)

- Placing the **speaker** in the scene using the **confirm** action  
  (Vive - **Trigger**, Oculus - **Trigger**, Windows Mixed Reality - **Trigger**)

- Giving **ratings** using the **left** and **right** actions  
  (Vive - **Trackpad Left / Right**, Oculus - **Thumbstick Left / Right**, Windows Mixed Reality - **Thumbstick Left / Right**)

A specific controller model is shown in the world and on the introductory slides depending on the headset detected by Unreal.

The available models:

  - **HTC Vive Controller**
  - **Oculus Touch (3rd-generation)**
  - **Windows Mixed Reality Motion Controller**

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>