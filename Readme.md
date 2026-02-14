# Push_swap

_This project has been created as part of the 42 curriculum by mfathy._

---

## 📖 Description

Push_swap is an algorithmic project that challenges you to sort data on a stack using a limited set of instructions, with the goal of using the smallest number of operations possible.

The project involves:
- Two stacks: stack a (initially filled with random integers) and stack b (initially empty)
- 11 allowed operations to manipulate the stacks
- A goal to sort stack a in ascending order with optimal efficiency

This project explores fundamental computer science concepts including:
- Algorithm complexity (Big O notation)
- Sorting algorithms (particularly Radix Sort)
- Data structures (stacks/linked lists)
- Optimization techniques
- Memory management in C

Performance Targets:
- 3 numbers: ≤2 operations
- 5 numbers: ≤12 operations
- 100 numbers: <700 operations (for 100% grade)
- 500 numbers: <5500 operations (for 100% grade)

---

## 🎯 Features

### Mandatory Part
- push_swap: Program that outputs the optimal sequence of operations to sort the input
- Handles edge cases: duplicates, invalid input, integer overflow
- Error management with proper error messages
- Memory leak-free implementation

### Bonus Part
- checker: Program that validates if a sequence of operations correctly sorts the stack
- Reads operations from standard input
- Outputs "OK" if sorted, "KO" if not

### Algorithm Implementation
- Small sets (2-5 numbers): Hardcoded optimal solutions
- Large sets (100-500 numbers): Radix Sort (Base-2 implementation)
  - Can be optimized to Base-4 Radix or Chunk method for better performance

---

## 🛠️ Instructions

### Compilation

```bash
# Clone the repository
git clone [your_repo_url] push_swap
cd push_swap

# Compile the mandatory part
make

# Compile the bonus part (checker)
make bonus

# Clean object files
make clean

# Clean everything (objects + binaries)
make fclean

# Recompile everything
make re