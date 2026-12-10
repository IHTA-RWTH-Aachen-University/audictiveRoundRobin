# Acoustic Scene Description

The acoustic scene description includes the room model, material-dependent acoustic parameters, source and receiver directivities, and listener-specific transfer functions.

All relevant data to the experiment is provided in the folder [Additional](https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin/-/tree/release/Additional?ref_type=heads).

## Approximation of Acoustic Properties Using Material Absorption

In room acoustics, the interaction of sound with surfaces can be approximated using material-dependent absorption and scattering coefficients. These coefficients describe how much sound energy is absorbed, reflected, or scattered when sound waves encounter different surfaces.

## Reference Data Source

A widely used reference for such coefficients is provided by the Physikalisch-Technische Bundesanstalt (PTB). Their tabulated data includes absorption and scattering values for a variety of materials.

**BibTeX reference:**

```
@Misc{PTB_absorption_misc,
  author       = {{Physikalisch-Technische Bundesanstalt (PTB)}},
  title        = {Tabularized absortion and scattering values},
  year         = {2019},
  howpublished = {(Accessed on 2019-12-14)},
  url          = {https://www.ptb.de/cms/fileadmin/internet/fachabteilungen/abteilung_1/1.6_schall/1.63/abstab_wf.zip},
  keywords     = {Acoustic (parameters), Normen},
}
```

**Direct link to dataset:**
[https://www.ptb.de/cms/fileadmin/internet/fachabteilungen/abteilung_1/1.6_schall/1.63/abstab_wf.zip](https://www.ptb.de/cms/fileadmin/internet/fachabteilungen/abteilung_1/1.6_schall/1.63/abstab_wf.zip)

## Material Approximation

To model the room acoustically, surfaces can be approximated by assigning them representative materials with known absorption properties. Relevant surfaces may include:

* **Wood**

* **Carpet**

* **Drywall (Plasterboard)**

* **Aluminium**

* **Plastic**

By selecting appropriate coefficients from the PTB tables, each surface in the room can be modeled to approximate real acoustic behavior.

## Usage in Acoustic Modeling

1. Identify all relevant surfaces.
3. Retrieve absorption/scattering coefficients from the PTB dataset.
4. Apply these coefficients in simulations (e.g. ray tracing, image source models).

This approach allows for a simplified but effective representation of acoustic environments.

---

## Directivity Information

In addition to material properties, sound source and receiver directivity play an important role in acoustic simulations.

The loudspeaker directivity dataset used in this experiment can be found here:
[https://zenodo.org/records/21486919](https://zenodo.org/records/21486919)

Further information on directivity models can be found here:
[https://acta-acustica.edpsciences.org/articles/aacus/full_html/2021/01/aacus200050/aacus200050.html](https://acta-acustica.edpsciences.org/articles/aacus/full_html/2021/01/aacus200050/aacus200050.html)

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>
