*This project has been created as part of the 42 curriculum by yaarab.*
# Push Swap

## Description

Push Swap is a sorting algorithm project that challenges you to sort a stack of integers using a limited set of operations with the minimum number of moves possible. The project consists of two stacks (A and B) and a set of allowed operations to manipulate them.

The goal is to sort stack A in ascending order using the most efficient algorithm possible. This implementation uses the **Turkish Algorithm** (also known as Turk Algorithm) because it's straightforward to implement and provides good performance for the given constraints.

### Allowed Operations

- `sa`: swap the first 2 elements at the top of stack A
- `sb`: swap the first 2 elements at the top of stack B
- `ss`: `sa` and `sb` at the same time
- `pa`: push the first element from stack B to stack A
- `pb`: push the first element from stack A to stack B
- `ra`: rotate stack A (shift all elements up by 1)
- `rb`: rotate stack B (shift all elements up by 1)
- `rr`: `ra` and `rb` at the same time
- `rra`: reverse rotate stack A (shift all elements down by 1)
- `rrb`: reverse rotate stack B (shift all elements down by 1)
- `rrr`: `rra` and `rrb` at the same time

## Algorithm Explanation

### Turkish Algorithm (Turk Algorithm)

The Turkish Algorithm is a cost-based approach that's relatively simple to implement yet efficient. Here's how it works:

**Main Strategy:**
1. **Push to B**: Push all elements except 3 to stack B (keeping the smallest elements in A)
2. **Sort Small Stack**: Sort the remaining 3 elements in stack A manually
3. **Calculate Costs**: For each element in stack B, calculate the cost to push it back to stack A in the correct position
4. **Cheapest First**: Always move the element with the lowest cost
5. **Repeat**: Continue until stack B is empty
6. **Final Rotation**: Rotate stack A to ensure the smallest element is on top

**Cost Calculation:**
- Cost = (rotations needed in B) + (rotations needed in A)
- Consider both regular rotation (`ra`/`rb`) and reverse rotation (`rra`/`rrb`)
- Optimize by using simultaneous rotations (`rr`/`rrr`) when both stacks need to rotate in the same direction

### Sorting Small Stacks (2-3 Elements)

Small stacks are sorted manually using hard-coded optimal solutions:

**2 Elements:**
```
If first > second: sa
```

**3 Elements:**
```
Find max element and move to bottom
Then sort remaining 2 if needed
```

This is efficient because there are only a few possible combinations, and the optimal solution for each can be predetermined.

### Algorithm Comparisons

#### Turkish Algorithm vs Chunk Algorithm

**Chunk Algorithm:**
- Divides the stack into chunks (ranges of values)
- Pushes elements to B in chunks
- Generally requires more operations but is conceptually simpler
- Average moves: ~700-900 for 100 numbers, ~7000-9000 for 500 numbers

**Turkish Algorithm:**
- Uses cost calculation for optimal element selection
- More intelligent about which element to move next
- Better performance overall
- Average moves: ~650-750 for 100 numbers, ~5500-6500 for 500 numbers
- **Why I chose it:** Good balance between implementation complexity and performance. It's "lazy-friendly" because the logic is straightforward, yet it performs well enough to pass the project requirements comfortably.

#### Turkish Algorithm vs Radix Sort

**Radix Sort:**
- Sorts by individual bits (binary representation)
- Very consistent performance: ~550-650 for 100 numbers, ~4500-5500 for 500 numbers
- Most efficient for large stacks
- More complex to implement correctly
- Requires careful bit manipulation

**Turkish Algorithm:**
- More intuitive approach based on position costs
- Slightly more operations than Radix but easier to debug
- Better for learning sorting algorithm concepts
- **Why I chose it:** Radix is faster, but Turkish is easier to understand and implement. Since I wanted a straightforward solution that still performs well, Turkish was the clear choice.

### Performance Benchmarks

| Algorithm | 100 Numbers | 500 Numbers | Complexity |
|-----------|-------------|-------------|------------|
| Turkish   | 650-750     | 5500-6500   | Medium     |
| Chunk     | 700-900     | 7000-9000   | Low        |
| Radix     | 550-650     | 4500-5500   | High       |

*Note: These are approximate values. Actual performance depends on implementation quality and input data.*

## Instructions

### Compilation

To compile the main program:
```bash
make
```

To compile the bonus (checker):
```bash
make bonus
```

To compile everything:
```bash
make all
```

To clean object files:
```bash
make clean
```

To remove all compiled files:
```bash
make fclean
```

To recompile:
```bash
make re
```

### Usage

#### Running push_swap

```bash
./push_swap [numbers...]
```

**Examples:**
```bash
./push_swap 2 1 3 5 4
./push_swap "3 2 1 5 4"
./push_swap -42 0 1 2 3
```

The program outputs the list of operations needed to sort the stack.

#### Running the checker (Bonus)

The checker validates if a sequence of operations sorts the stack correctly.

**Method 1: Pipe from push_swap**
```bash
./push_swap 2 1 3 4 | ./checker 2 1 3 4
```

**Method 2: Using echo**
```bash
echo "sa\nrra\nsa" | ./checker 2 1 3 4
```

**Method 3: Manual input**
```bash
./checker 2 1 3 4
# Type operations line by line
sa
pb
pa
# Press Ctrl+D when done
```

**Output:**
- `OK` - if the stack is sorted correctly
- `KO` - if the stack is not sorted or invalid operations
- `Error` - if invalid input (duplicates, non-integers, etc.)

### Error Handling

The program displays `Error` on stderr and exits in these cases:
- Arguments are not integers
- Arguments exceed integer limits
- Duplicate numbers
- Invalid operations (checker only)

## Technical Choices

### Why Turkish Algorithm?

1. **Simplicity**: The cost-based approach is intuitive and easy to debug
2. **Performance**: Good enough to comfortably pass the requirements (typically needs <700 moves for 100 numbers, <5500 for 500)
3. **Learning Value**: Better demonstrates algorithmic thinking than purely mathematical approaches like Radix
4. **Implementation Time**: Can be implemented correctly in less time than more complex algorithms
5. **Lazy-Friendly**: Straightforward logic without complex edge cases

### Stack Implementation

Used a Array for the stack implementation because:
- Easy insertion/deletion at both ends
- Dynamic size
- Clear visualization of stack operations

## Resources

### Documentation & Tutorials
- [Push Swap Visualizer](https://push-swap42-visualizer.vercel.app/) - Essential tool for debugging and understanding your algorithm
- [Turkish Algorithm Explanation](https://medium.com/@jamierobertdawson/push-swap-the-least-amount-of-moves-with-two-stacks-d1e76a71789a) - Detailed breakdown
- [Sorting Algorithms Visualization](https://www.cs.usfca.edu/~galles/visualization/ComparisonSort.html) - Interactive sorting demos

### Algorithm Comparisons
- [Push Swap Algorithm Analysis](https://github.com/topics/push-swap) - Various implementations and approaches

### AI Usage

AI tools were used in the following ways during this project:

**Code Development:**
- Help understanding the mathematical basis of different sorting approaches

**Documentation:**
- Generating clear explanations of algorithm differences
- Proofreading technical descriptions

**Testing:**
- Generating diverse test cases (random numbers, edge cases, sorted/reverse sorted)
- Creating shell scripts for automated testing

**What was NOT done with AI:**
- Core algorithm implementation (Turkish algorithm logic)
- Project architecture decisions
- Stack operations implementation
- Actual problem-solving and debugging

The goal was to use AI as a learning assistant and productivity tool while ensuring I fully understand every aspect of the code I've written.

## Testing

### Recommended Test Cases

```bash
# Small stacks (should be very few operations)
./push_swap 2 1 3
./push_swap 5 4 3 2 1

# Medium stacks (test with 100 numbers)
ARG=$(seq 1 100 | shuf); ./push_swap $ARG | wc -l

# Large stacks (test with 500 numbers)
ARG=$(seq 1 500 | shuf); ./push_swap $ARG | wc -l

# Verify correctness with checker
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG

# Edge cases
./push_swap 42           # Single number (should output nothing)
./push_swap 1 2 3 4 5    # Already sorted
./push_swap -2147483648 2147483647  # INT_MIN and INT_MAX
```

### Performance Goals 

- **3 numbers**: Maximum 2-3 operations
- **5 numbers**: Maximum 12 operations
- **100 numbers**: 
  - 700 or less: 5 points
  - 900 or less: 4 points
  - 1100 or less: 3 points
  - 1300 or less: 2 points
  - 1500 or less: 1 point
- **500 numbers**:
  - 5500 or less: 5 points
  - 7000 or less: 4 points
  - 8500 or less: 3 points
  - 10000 or less: 2 points
  - 11500 or less: 1 point

## Author

yassin aarab - yaarab@student.1337.ma

## License

This project is part of the 42 School curriculum.

---

*Made with ☕ and a healthy dose of laziness that led to choosing the most elegant simple solution.*