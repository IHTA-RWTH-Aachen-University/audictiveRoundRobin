# Blueprint Execution Structure

The blueprint code is organized into repeating execution blocks with the following structure:

* **Initialize**
* **Input**
* **Core Loop**

<figure markdown="span">
  ![](assets/roundrobin_devdoc_overview.png)
</figure>

This modular structure enables controlled, step-by-step execution of logic, making it especially suitable for sequential systems such as slideshows, guided workflows, or state-driven interactions.

Each block defines two control variables:

```
<blockname>_Active   // Boolean indicating whether the block is currently running
<blockname>_Progress // Integer iterator tracking execution progress
```

<figure markdown="span">
  ![](assets/roundrobin_devdoc_vars.png)
</figure>

---

## Initialize Block

The **Initialize** block prepares the system for execution.

<figure markdown="span">
  ![](assets/roundrobin_devdoc_initialise.png)
</figure>

It:

* Runs **exactly once** when the block starts
* Resets or clears all relevant variables
* Sets `<blockname>_Active = true`
* Sets `<blockname>_Progress = 0`
* Calls the **Core Loop** to execute the first instruction

This ensures the block always begins in a known, consistent state.

---

## Input Block

The **Input** block handles incoming user or system input.

<figure markdown="span">
  ![](assets/roundrobin_devdoc_input.png)
</figure>

Behavior:

* If `<blockname>_Active == false`, input is ignored.
* If `<blockname>_Active == true`, the **Core Loop** is triggered.

This prevents inactive blocks from responding to events.

---

## Core Loop

The **Core Loop** contains the main execution logic for the block.

<figure markdown="span">
  ![](assets/roundrobin_devdoc_loop.png)
</figure>

It operates as a **progress-controlled state machine**:

1. The loop checks `<blockname>_Progress`.
2. The corresponding instruction is executed.
3. The system waits for input.
4. When input arrives, the loop runs again.
5. `<blockname>_Progress` is incremented.
6. The next instruction executes.

Example pseudo-logic:

```
On CoreLoop:
    switch(<blockname>_Progress)
        case 0: Execute Step 1
        case 1: Execute Step 2
        case 2: Execute Step 3
```

---

## Block Completion


Once all instructions have been executed:

* `<blockname>_Active` is set to **false**
* Variables are reset or cleared
* The **next block's Initialize function** is called

This enables deterministic transitions between blocks.

---

## Design Notes

This architecture provides:

* Deterministic execution flow
* Clear state tracking
* Input-driven progression
* Easy debugging
* Reusable block logic
* Sequential interaction control

While originally designed for slideshow-style execution, this pattern can be adapted to **any step-based interactive system** with minimal modification.

