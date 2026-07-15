_*This project has been created as part of the 42 curriculum by mbabu.*_

## What is Push_swap?

Push_swap tackles a classic sorting-under-constraints problem: given a stack of unique integers, sort it in ascending order using only two stacks (A and B) and a fixed set of 12 operations — `sa`/`sb`/`ss`, `pa`/`pb`, `ra`/`rb`/`rr`, `rra`/`rrb`/`rrr`. Stack B always starts empty, and the challenge isn't just sorting — it's sorting in as **few moves as possible**.

To score full marks, the program must sort:
- 100 numbers in under 700 operations
- 500 numbers in under 5500 operations

### How this version works

- Stacks are built as linked lists (circular, doubly-linked), with size tracked manually rather than recalculated
- Input parsing handles both formats — multiple CLI arguments or one quoted, space-separated string
- Before sorting, raw values are converted into normalized indexes (0 through n-1) to simplify comparisons and enable radix sort
- Stacks of 2-5 elements use hand-picked optimal move sequences
- Larger stacks are sorted using a bitwise radix sort

## Getting Started

### Build

```bash
make                 # build the project
make fclean && make  # wipe and rebuild from scratch
```

### Running it

```bash
# Pass numbers directly
./push_swap 2 1 3 6 5 8

# Or as a single quoted string
./push_swap "2 1 3 6 5 8"

# Count how many operations it takes
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l

# Validate correctness against the 42-provided checker
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker $ARG
```

### Handling bad input

./push_swap 0 one 2 # → rejected, contains non-numeric input

./push_swap 1 1 2 # → rejected, duplicate values not allowed

./push_swap 2147483648 # → rejected, exceeds INT range

./push_swap # → exits silently, nothing to sort


## Project Layout

| File | Role |
|------|------|
| `push_swap.h` | Shared type definitions and function declarations |
| `main.c` | Entry point that initializes the stacks and runs the sorting flow |
| `ft_parser.c` | Parses and validates arguments, then builds the stack |
| `ft_indexes.c` | Assigns normalized indexes to each node |
| `ft_radix.c` | Implements the radix sort for larger stacks |
| `ft_sort.c` | Dispatches the appropriate sorting strategy by stack size |
| `ft_operations_1.c` / `ft_operations_2.c` / `ft_operations_3.c` | Implements the required stack operations |
| `ft_operations_helpers.c` | Low-level helpers used by the operation functions |
| `ft_split.c` | Custom string-splitting utility used for space-separated input |
| `ft_helpers.c` | Numeric validation and helper utilities |
| `ft_cleanup.c` | Error handling and memory cleanup |

## How the Sort Works

1. **Validate** — check for non-numeric input, duplicates, and integer overflow
2. **Normalize** — map each value to its rank (0 = smallest, n-1 = largest)
3. **Dispatch by size**:
   - 2 or fewer elements → trivial check-and-swap
   - 3 elements → one of a few hardcoded optimal patterns (max 2 moves)
   - 4-5 elements → temporarily move the 1-2 smallest to B, sort the remaining 3, push back
   - More than 5 elements → **radix sort**, iterating over index bits for log₂(n) passes

## Where Things Stand

| Size | Goal | Currently at | Result |
|------|------|---------------|--------|
| 100  | <700   | ~1100   | 3/5 |
| 500  | <5500  | ~8500   | 4/5 |

*Still need to implement chunk-based rotation optimization to close the gap.*

## References Used

- **42's Push_swap subject PDF** — the official spec this project is built against
- **Doubly-linked list fundamentals** — for the underlying stack structure
- **[Bitwise operations in C](https://en.wikipedia.org/wiki/Bitwise_operations_in_C)** — bit-shifting (`>>`) and bit-testing (`& 1`) used in the radix pass
- **General radix sort theory** — algorithmic background
- **42's checker tool docs** — for validating output correctness

## On AI Assistance

- Used for researching sorting strategies (radix vs. chunk-based approaches)
- Used to help debug issues in the rotation functions
- **All code was written manually** — no AI-generated implementation
- Used for suggestions on structuring and polishing this README