# Introduction

The **AUDICTIVE Round Robin** is an experiment designed to assess the reproducibility of results in audiovisual research using shared virtual reality (VR) setups. We want to put research data management into practice. A good exchange of experiments, audiovisual scenes, and the technique used is only possible if all the various steps are well documented and available. Only in this way are reproducible experiments possible.

The **AUDICTIVE Round Robin** represents one step towards more reproducible research in acoustics by collecting data from different institutes and systematically comparing approaches in implementing and conducting listening experiments. By doing this, we will be able to identify best practices and pave the way for a comprehensive and reproducible study design, execution, and evaluation.

---

## Priority Program AUDICTIVE - SPP2236: Auditory Cognition in Interactive Virtual Environments

AUDICTIVE is a priority program funded by the German Research Foundation. It's main goald are investigating how virtual reality (VR) can be used to study auditory perception and cognition in realistic, interactive environments, while also assessing how well VR systems can reproduce and control the sensory cues required for such research. The program focuses on the role of acoustics in human cognition, including the generation and evaluation of complex auditory scenes and multimodal cues.

By bringing together acoustics, cognitive psychology, and VR/computer science, AUDICTIVE bridges fundamental research on auditory cognition with advanced VR technologies. It enables context-rich hearing research through interactive auditory environments and fosters cross-disciplinary collaboration to develop validated methods and systems.

An open science approach supports shared data, standardized evaluation frameworks, and quality assessment of both cognitive findings and VR implementations. Overall, AUDICTIVE aims to advance understanding of hearing in real-life scenarios and to establish “auditory-cognition-validated” VR technology.

For further details on the priority program AUDICTIVE, please refer to [SPP2236-AUDICTIVE↗](https://www.spp2236-audictive.de/).

---

## Experimental Test Case

For this purpose, an audiovisual distance perception and localization task using a pointer method introduced by [Roßkopf et al. (2024)↗](https://doi.org/10.1051/aacus/2024064) was selected as a test case.

In the experiment:

* Participants stand at a fixed position in a virtual room via a head-mounted display (HMD).
* Head rotations are allowed (3 degrees of freedom).
* Acoustic signals are presented at predefined positions within the virtual environment.
* After each sound, participants place a virtual loudspeaker at the perceived position of the sound source.

This repository provides the reference implementation of the virtual environment used in the experiment.

---

## Research Questions

* **Research Data Management:** Which information needs to be provided in a paper or a data publication to allow reproducibility?
* **Reproducibility:** Which variance is introduced by the research facility, equipment or experimenter when the software and reproduction are kept constant, i.e., the same experiment using the same code is performed in different facilities?
* **Reproducibility:** Which variance is introduced by the auralization software that varies over laboratories, i.e., the same experiment is performed but using the lab-specific auralization?

---

## Participation

We are looking to scale this study to ensure diverse environmental testing across different labs and institutions.

### Who can participate?

* Any laboratory with VR equipment (and an auralization software).

### Why should you participate?

* You will help shed light on the potential reproducibility crisis.
* Advertisement for your auralization software.
* Our gratitude by acknowledging your participation in a potential journal publication.
* Fun of investigating the differences between laboratories and auralization approaches.

### What would you need to do?

* Contact Carolin Breuer at [audictive@akustik.rwth-aachen.de](mailto:audictive@akustik.rwth-aachen.de) to get an Institute ID. 
* Download / clone the [Unreal project from Git](https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin) 
* Integrate your own auralization in an existing Unreal project
* Conduct a listening experiment on the placement task by [Roßkopf et al. (2024)↗](https://doi.org/10.1051/aacus/2024064) with a generic auralization and your lab-specific auralization
* Fill in a [questionnaire↗](https://www.soscisurvey.de/audictive_roundrobin/) on the hard- and software used, as well as your lab-specific procedure, and challenges that arose within the preparation and conduction of the experiment
* Upload all anonymized data to be evaluated by us


### Great, I'm in! How do I start?

To participate in the **AUDICTIVE Round Robin**, please contact Carolin Breuer at [audictive@akustik.rwth-aachen.de](mailto:audictive@akustik.rwth-aachen.de) to get an Institute ID. 

To setup the experiment, follow the detailed [Getting started](index.md) guide below.

Once you have completed your experimental runs, please submit them by uploading them to the [questionnaire↗](https://www.soscisurvey.de/audictive_roundrobin/) or sending them to [audictive@akustik.rwth-aachen.de](mailto:audictive@akustik.rwth-aachen.de).

You want to collaborate more closely?
Feel free to contact us if you would like to help in the evaluation and/or writing of the journal publication at [audictive@akustik.rwth-aachen.de](mailto:audictive@akustik.rwth-aachen.de)


For further details on the AUDICTIVE program, please refer to [SPP2236-AUDICTIVE↗](https://www.spp2236-audictive.de/).

---

## Target Participation

We are aiming at a sample size of 20 participants per participating locations. There is funding available for participant reimbursement and for potential student assistants to help conduct the experiment.


---

## Related Publications

Roßkopf et al. (2024)
*The impact of binaural auralizations on sound source localization and social presence in audiovisual virtual reality: converging evidence from placement and eye-tracking paradigms.*
Acta Acustica.
[https://doi.org/10.1051/aacus/2024064](https://doi.org/10.1051/aacus/2024064)


---

## Contributions and Acknowledgements
The AUDICTIVE Round Robin is coordinated by [Carolin Breuer↗](https://www.akustik.rwth-aachen.de/cms/institut-fuer-hoertechnik-und-akustik/das-institut/team/medak-team/~hbihd/carolin-breuer/?allou=1) and [Janina Fels↗](https://www.akustik.rwth-aachen.de/cms/institut-fuer-hoertechnik-und-akustik/das-institut/team/medak-team/~ebja/janina-fels/?allou=1&lidx=1). The Unreal project and experiment design build on the previous study by [Roßkopf et al. (2024)↗](https://doi.org/10.1051/aacus/2024064). The code was further developed by [Kat Mwenesongole↗](https://github.com/kat-mwenesongole), with support from [Rouben Rehman↗](https://www.akustik.rwth-aachen.de/cms/institut-fuer-hoertechnik-und-akustik/das-institut/team/medak-team/~bhsvrb/rouben-rehman/?allou=1&lidx=1) ,
[Sarah Roßkopf↗](https://www.uni-regensburg.de/human-sciences/psychology-muehlberger/home/team/sarah-rosskopf/index.html) , and [Felix Stärz↗](https://www.jade-hs.de/tgm/team/). Sarah Roßkopf and Felix Stärz also made substantial contributions to the experimental design.

We would like to thank Cosima Ermert, Lukas Aspöck, Christian Scheer, Fabian Brinkmann, and Daniel Oberfeld-Twistel for their valuable support, in particular through insightful discussions on the experimental design, task, auralization, and technical implementation.

We are especially grateful to the AUDICTIVE community for their continuous engagement and collaborative spirit. Discussions within the group are thoughtful and often challenging, but always constructive and driven by a shared goal: improving the quality and relevance of the research. This supportive environment and openness to sharing expertise have been essential to shaping the study.

The [Priority Program AUDICTIVE - SPP2236: Auditory Cognition in Interactive Virtual Environments↗](https://www.spp2236-audictive.de/) is funded by the German Research Foundation (DFG) under the project number 422686707. A list of all associated projects is available on the [DFG website↗](https://gepris.dfg.de/gepris/projekt/422686707?language=en) or the [project website](https://www.spp2236-audictive.de/). The AUDICTIVE [coordination fund↗](https://gepris.dfg.de/gepris/projekt/444532506?language=en) has the project number 444532506.  

---

## Licence

This work is licensed under the Creative Commons Attribution-NonCommercial 4.0 International license (CC BY-NC 4.0). 

```
@Software{audictiveRoundRobin2026,
  abstract     = {AUDICTIVE Round Robin is an experiment designed to assess the reproducibility of results in audiovisual research using shared virtual reality (VR) setups. We want to put research data management into practice. A good exchange of experiments, audiovisual scenes, and the techniques used is only possible if all the various steps are well documented and available. Only in this way are reproducible experiments possible. The AUDICTIVE Round Robin will represent one step towards more reproducible research in acoustics by collecting data from different institutes and systematically comparing approaches in implementing and conducting listening experiments. By doing this, we will be able to identify best practices and pave the way for a comprehensive and reproducible study design, execution, and evaluation.},
  author       = {Carolin Breuer and Kat Mwenesongole and Rouben Rehman and Sarah Roßkopf and Felix Stärz and Matthias Blau and Andreas Mühlberger and Janina Fels},
  eprint       = {https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin},
  howpublished = {online},
  title        = {AUDICTIVE Round Robin},
  url          = {https://ihta.pages.rwth-aachen.de/unreal/audictiveroundrobin/},
  year         = {2026},
}
```

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>