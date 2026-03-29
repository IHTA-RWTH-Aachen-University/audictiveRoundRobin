# Custom Auralization

The experiment supports **two auralization methods**:

1. **Unreal Engine Auralization** – implemented using Unreal Engine’s built-in audio system.
2. **Custom Auralization** – to be implemented by the respective researchers.

All auralization functionality is centralized in **`BP_AudioManager`**.

![BP_AudioManager](assets/roundrobin_devdoc_auralisation_bpaudiomangeroutliner.png)

---

# BP_AudioManager

`BP_AudioManager` manages the audio configuration used in the experiment.

Its responsibilities include:

- Storing the positions of the **virtual speakers** in the **Speaker Map**
- Storing the **30 audio stimuli files** used in the experiment

The blueprint exposes a single function:

```
Play_SoundName
```

This function is called by the experiment whenever an auralization should be played.

## Function Arguments

The function receives the following parameters:

- **Auralization type**
- **Sound file**
- **Speaker**

The function provides access to the following information required for auralization:

- Speaker positions  
- Speaker directivities  
- Receiver position  
- Receiver orientation  
- Audio file names  

This function serves as the **integration point for custom auralization implementations**.

![Function Arguments](assets/roundrobin_devdoc_auralisationfunction.png)

---

# Custom Auralization Implementation

The **Unreal Engine auralization method is already implemented** within `Play_SoundName`.

A **placeholder section** exists in the function where the custom auralization implementation should be added.

Researchers should implement their auralization method in this location and ensure that the resulting audio is played within the Unreal Engine environment.

---

# Possible Custom Auralization Implementation Approaches

## Live Auralization

A live auralization implementation could follow the workflow below:

1. Retrieve the **speaker position** and **sound file name** from `BP_AudioManager`.
2. Generate the auralized signal using external or in-house software.
3. Import or stream the generated audio into Unreal Engine.
4. Play the generated audio using Unreal Engine’s playback functions.

## Prerendered Auralizations

Prerendered auralizations can also be used in this project.

One possible approach is the use of **Ambisonics recordings**, which can be played back directly within Unreal Engine.

---

# Unreal Auralization Implementation

The currently implemented Unreal auralization uses:

- **Play Sound at Location**
- **Sound Attenuation**

The attenuation asset used in the experiment is located at:

```
Content/Stimuli/NormalSpeechAttenuation
```

## Attenuation Settings

![Attenuation Settings](assets/roundrobin_devdoc_attenuationsettings.png)