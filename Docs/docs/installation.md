# Installation

## Prerequisites

Before getting started, make sure the following software is installed on your system:

- **Unreal Engine 5.3**
- **Visual Studio 2022** *(optional)*

For a step-by-step guide on how to install the prerequisites, click [here](installation_prereq.md).

---

## Getting the Project

Once **Unreal Engine 5.3** (and optionally **Visual Studio 2022**) are set up, obtain the project source code by either:

- Downloading the repository as a **`.zip`** file via the **Code** dropdown on GitLab, or  
- Cloning the repository using your preferred command line tool.
We recommend using the command `git clone --branch release --single-branch https://git.rwth-aachen.de/ihta/unreal/audictiveroundrobin.git` to clone only the relevant branch. 

---

## Building and Opening the Project

1. Locate the `.uproject` file in the repository.
2. **Right-click** the file and select **“Open with Unreal Engine”**.

<figure markdown="span">
  ![](assets/roundrobin_installation_openwith.png)
</figure>

> **Note:**  
> The repository includes **prebuilt binaries**, so no manual rebuild is required to open the project.  
>  
> If you wish to **develop the project further using C++**, **Visual Studio 2022 is required** in order to **rebuild the project binaries**.

The project should now open directly in Unreal Engine.

---

<figure markdown="span">
  ![](assets/logo_audictiveDFG_RR_small.png)
</figure>