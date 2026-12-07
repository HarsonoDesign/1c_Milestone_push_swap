# ___________________________________________________Push_Swap_Roadmap_
### 1__Stack

* Two stacks: **Stack A** (holds input numbers to sort) and **Stack B** (auxiliary workspace).
* Sorting works by moving and rotating elements across both stacks to reach ascending order in **Stack A**.

### 2__Parsing

* Validate CLI arguments: integers only, no duplicates, within 32-bit int bounds, handle empty input cleanly.
* **Assign index numbers (Ali's tactic):** Map each value to its sorted rank (`0` to `n - 1`) so comparisons and chunk/radix logic use clean indices instead of raw values.

### 3__Operations

* **Swap (`sa`, `sb`, `ss`):** Swap top two elements of a stack.
* **Push (`pa`, `pb`):** Move top element from one stack to the top of the other.
* **Rotate (`ra`, `rb`, `rr`):** Shift all elements up by one (top moves to bottom).
* **Reverse rotate (`rra`, `rrb`, `rrr`):** Shift all elements down by one (bottom moves to top).

### 4__Sorting Algorithms

* **Simple:** Low-move approaches for tiny stacks (e.g., 2–5 elements or near-sorted inputs).
* **Intermediate:** Medium-scale sorting such as chunk/range sorting or insertion-cost selection.
* **Complex:** Scalable algorithms for large stacks (e.g., radix sort or Turk/cost-based algorithms).
* **Adaptive:** Chooses or adjusts the strategy dynamically based on stack size and initial disorder.

### 5__Strategy

* Decide *when* and *how* to pick the right algorithm or move sequence.
* Minimize total operations by evaluating move costs (rotations needed on A and B) before executing moves.

### 6__Output

* **Operations:** Print each executed instruction (`sa`, `pb`, `ra`, etc.) one per line to standard output.
* **Bench:** Optional diagnostic/benchmark view showing metrics such as move count, input size, disorder/complexity, or chosen mode.

### 7__Helper Functions

<br><br><br>

# ___________________________________________________Work_Distribution_
 - Sybren: Research and Development
 - Nathi: Progress, Time Management and Development

 <br><br><br>

# ___________________________________________________To_do_list___week_1_
 - Sybren: Research Bench & Build Stack
 - Nathi: Develop Action Plan & Build Parsing, watch for flags, convert chars to int.

<br><br><br>


# ___________________________________________________Miscellaneous_Notes_

### Double linked list

Every node(n) holds 1 int.
 - n -> previous
 - n -> content
 - n -> next

### ___________________________________________________Cleaning_
 - exit   system call
 - free   system call


 ### ___________________________________________________Cool_graphics_for_sorting_algorithms_
 - sortvisualizer.com.
 - algomasterio (instagram)
