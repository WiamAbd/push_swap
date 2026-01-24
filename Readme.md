Push_swap
This project has been created as part of the 42 curriculum by [your_login].

Description
Push_swap is an algorithmic project that challenges you to sort a stack of integers using a limited set of operations with the minimum number of moves possible. The project involves implementing an efficient sorting algorithm using two stacks (a and b) and a specific set of operations.

The goal is to sort stack a in ascending order with the smallest number at the top, using operations like swap, push, and rotate. The project emphasizes understanding algorithm complexity and optimization.

Key Features
Sorts any list of integers efficiently
Uses the Turk Algorithm (cost-based sorting) for large datasets
Handles edge cases (duplicates, invalid input, integer overflow)
Includes a bonus checker program to validate sorting operations
Achieves benchmark requirements: 100 numbers in <700 moves, 500 numbers in <5500 moves
Instructions
Compilation
Compile the mandatory part:

bash
make
Compile the bonus part (checker):

bash
make bonus
Clean object files:

bash
make clean
Remove all compiled files:

bash
make fclean
Recompile everything:

bash
make re
Usage
Push_swap Program
bash
./push_swap [list of integers]
Examples:

bash
./push_swap 3 2 1 0
# Output: Operations to sort the stack

./push_swap "5 2 8 1 9"
# Also accepts quoted strings

./push_swap 42
# Single number or already sorted - no output
Checker Program (Bonus)
bash
./checker [list of integers]
The checker reads operations from standard input and verifies if they correctly sort the stack:

bash
./push_swap 3 2 1 0 | ./checker 3 2 1 0
# Output: OK (if sorted correctly)

echo -e "sa\npb" | ./checker 3 2 1
# Output: KO (if not sorted)
Error Handling
The program displays "Error\n" on stderr for:

Non-integer arguments
Numbers exceeding INT_MAX or INT_MIN
Duplicate numbers
Invalid operations (checker only)
Algorithm Explanation
Turk Algorithm (Cost-Based Sorting)
The implementation uses the Turk Algorithm, which is highly efficient for this project:

Initial Setup: Push first 2 elements to stack b
Main Loop: For each remaining element in stack a:
Calculate the cost to move each element to its target position in stack b
Choose the cheapest element to move
Perform the move using optimal rotation combinations
Push Back: Move all elements from stack b back to stack a in order
Final Rotation: Rotate stack a to place the minimum element on top
Small Number Optimizations
2 numbers: Single swap if needed
3 numbers: Specialized 3-element sort
4-5 numbers: Push smallest elements to b, sort remaining 3, push back
Cost Calculation
The algorithm calculates the cost of moving each element by:

Determining if the element is above or below the median
Counting rotations needed in both stacks
Optimizing by using combined operations (rr, rrr) when possible
Resources
Documentation & Tutorials
Push_swap Tutorial by oceano
Turk Algorithm Explanation
Algorithm Complexity Guide
42 Docs - Push_swap
Tools Used
Push_swap Visualizer: For testing and visualizing the sorting process
Random Number Generator: For creating test cases
Valgrind: For memory leak detection
AI Usage
AI tools were used in this project for the following purposes:

Code Review & Debugging:
Identified edge cases in input parsing
Helped debug segmentation faults in stack operations
Reviewed memory management for potential leaks
Algorithm Research:
Explained the Turk Algorithm concept and implementation details
Compared different sorting approaches for efficiency
Provided insights on cost calculation optimization
Documentation:
Assisted in creating clear code comments
Helped structure the README file
Generated test case examples
Optimization:
Suggested improvements for rotation logic
Helped reduce operation counts for benchmark compliance
Advised on efficient data structure usage
Note: All AI-generated suggestions were thoroughly reviewed, tested, and understood before implementation. The core logic and algorithm implementation were developed with full comprehension of the underlying concepts.

Testing
Generate Random Test Cases
bash
ARG=$(seq 1 100 | shuf | tr '\n' ' '); ./push_swap $ARG | wc -l
Test with Checker
bash
ARG=$(seq 1 500 | shuf | tr '\n' ' '); ./push_swap $ARG | ./checker $ARG
Memory Leak Testing
bash
valgrind --leak-check=full ./push_swap 3 2 1 5 4
Project Structure
push_swap/
├── Makefile
├── README.md
├── includes/
│   └── push_swap.h
├── srcs/
│   ├── main.c
│   ├── parse.c
│   ├── error.c
│   ├── operations_push.c
│   ├── operations_swap.c
│   ├── operations_rotate.c
│   ├── operations_reverse_rotate.c
│   ├── stack_utils.c
│   ├── sort_small.c
│   ├── sort_large.c
│   ├── turk_algorithm.c
│   ├── cost_calculation.c
│   └── indexing.c
└── srcs_bonus/
    ├── checker_bonus.c
    ├── get_next_line_bonus.c
    └── get_next_line_utils_bonus.c
Benchmark Performance
The implementation meets all benchmark requirements:

✅ 3 numbers: ≤3 operations
✅ 5 numbers: ≤12 operations
✅ 100 numbers: <700 operations (typically 550-650)
✅ 500 numbers: <5500 operations (typically 4500-5200)
Author
[your_login] - 42 Student

License
This project is part of the 42 School curriculum.

