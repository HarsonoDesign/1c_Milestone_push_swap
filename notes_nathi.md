# Push Swap Roadmap
### Stack

* Two stacks: **Stack A** (holds input numbers to sort) and **Stack B** (auxiliary workspace).
* Sorting works by moving and rotating elements across both stacks to reach ascending order in **Stack A**.

### Parsing

* Validate CLI arguments: integers only, no duplicates, within 32-bit int bounds, handle empty input cleanly.
* **Assign index numbers (Ali's tactic):** Map each value to its sorted rank (`0` to `n - 1`) so comparisons and chunk/radix logic use clean indices instead of raw values.

### Operations

* **Swap (`sa`, `sb`, `ss`):** Swap top two elements of a stack.
* **Push (`pa`, `pb`):** Move top element from one stack to the top of the other.
* **Rotate (`ra`, `rb`, `rr`):** Shift all elements up by one (top moves to bottom).
* **Reverse rotate (`rra`, `rrb`, `rrr`):** Shift all elements down by one (bottom moves to top).

### Sorting Algorithms

* **Simple:** Low-move approaches for tiny stacks (e.g., 2–5 elements or near-sorted inputs).
* **Intermediate:** Medium-scale sorting such as chunk/range sorting or insertion-cost selection.
* **Complex:** Scalable algorithms for large stacks (e.g., radix sort or Turk/cost-based algorithms).
* **Adaptive:** Chooses or adjusts the strategy dynamically based on stack size and initial disorder.

### Strategy

* Decide *when* and *how* to pick the right algorithm or move sequence.
* Minimize total operations by evaluating move costs (rotations needed on A and B) before executing moves.

### Output

* **Operations:** Print each executed instruction (`sa`, `pb`, `ra`, etc.) one per line to standard output.
* **Bench:** Optional diagnostic/benchmark view showing metrics such as move count, input size, disorder/complexity, or chosen mode.

### Helper Functions

* Small reusable utilities: stack initialization, push/pop/node creation, sorted-check, min/max/index lookup, and memory cleanup.
* Keep core algorithm and operation logic clean, modular, and easy to debug.
<br><br><br>

# Work Distribution
 - Sybren: Research and Development
 - Nathi: Progress, Time Management and Development
 <br><br><br>

# To do list 
 - Sybren: Research & Build Stack, Bench
 - Nathi: Development Action Plan & Build Parsing, watch for flags, convert chars to int.
<br><br><br>


# Miscellaneous Notes

### Double linked list

Every node(n) holds 1 int.
 - n -> previous
 - n -> content
 - n -> next

### Cleaning
 - exit   system call
 - free   system call


 ### Cool graphics for sorting algorithms:
 - sortvisualizer.com.
 - algomasterio (instagram)
