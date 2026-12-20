*This project has been created as part of the 42 curriculum by mbelarab, yaait-sa.*

# push_swap

> Because `swap_push` doesn't feel as natural.

## Description

`push_swap` is a sorting project written in C. It takes a list of unique integers and prints a sequence of stack operations that sorts the values in ascending order in **Stack A**, with the smallest value at the top.

The program works with two stacks:

- **Stack A** starts with the input numbers. The first number passed on the command line is the top of the stack.
- **Stack B** starts empty and is used as auxiliary storage.

The challenge is to sort the input using the restricted Push_swap instruction set while keeping the number of operations as low as possible.

This repository includes several sorting strategies, an adaptive strategy based on input disorder, an optional benchmark mode, and a bonus checker.

## Features

- Input parsing, integer validation, and duplicate detection.
- Indexing of values before sorting. Each value receives a rank from `0` to `n - 1`.
- Dedicated sorting logic for small stacks (2 to 5 values).
- Four selectable strategies: simple, medium, complex, and adaptive.
- Disorder measurement before sorting.
- Optional benchmark statistics printed to standard error.
- Bonus `checker` program for validating operation sequences.

## Instructions

### Requirements

- A C compiler (`cc`).
- `make`.
- A Unix-like environment.

### Compile

Build the mandatory program:

```sh
make
```

This creates the `push_swap` executable.

Clean object files:

```sh
make clean
```

Remove object files and the executable:

```sh
make fclean
```

Rebuild from scratch:

```sh
make re
```

### Run

Pass the integers as arguments:

```sh
./push_swap 4 67 3 87 23
```

The program prints Push_swap operations, one operation per line. You can pass a list in a single quoted argument as well:

```sh
./push_swap "4 67 3 87 23"
```

### Choose a strategy

The default strategy is `--adaptive`.

```sh
./push_swap --simple 5 4 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

Only one strategy selector should be provided.

| Option | Strategy | Intended operation-complexity class |
|---|---|---|
| `--simple` | Selection-style minimum extraction | `O(n²)` |
| `--medium` | Chunk-based sorting | `O(n√n)` target |
| `--complex` | Binary LSD radix sort | `O(n log n)` |
| `--adaptive` | Selects a strategy from the disorder ratio | Depends on the selected regime |

### Benchmark mode

Add `--bench` to print metrics to **standard error**. The operation stream remains on **standard output**, so it can still be piped to a checker.

```sh
./push_swap --bench 4 67 3 87 23
./push_swap --bench --adaptive 4 67 3 87 23
```

The benchmark reports:

- Initial disorder as a percentage.
- The selected strategy and its complexity label.
- Total operation count.
- The count of each operation (`sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, `rrr`).

For example, count the generated operations:

```sh
ARG="4 67 3 87 23"
./push_swap $ARG | wc -l
```

Generate a larger random input and count its operations:

```sh
ARG=$(shuf -i 0-9999 -n 500 | tr '\n' ' ')
./push_swap --complex $ARG | wc -l
```

### Allowed stack operations

| Operation | Meaning |
|---|---|
| `sa` / `sb` | Swap the top two values of Stack A / Stack B |
| `ss` | Perform `sa` and `sb` together |
| `pa` / `pb` | Push the top value from B to A / A to B |
| `ra` / `rb` | Rotate A / B upwards: the top value becomes the bottom value |
| `rr` | Perform `ra` and `rb` together |
| `rra` / `rrb` | Reverse-rotate A / B: the bottom value becomes the top value |
| `rrr` | Perform `rra` and `rrb` together |

## Algorithm design

### 1. Small-stack sorting

Inputs containing 2 to 5 values are handled by dedicated small sorting routines. The implementation uses direct comparisons for three values, and moves the smallest indexed values to the top for four- and five-value cases.

### 2. Simple strategy — selection-style sorting

The simple strategy repeatedly:

1. Finds the minimum value in Stack A.
2. Rotates or reverse-rotates A to bring that minimum to the top.
3. Pushes it to Stack B.
4. Pushes the values back to A after all values have been extracted.

Finding a minimum requires scanning the remaining stack. Repeating this for every element gives a quadratic `O(n²)` operation-growth target.

### 3. Medium strategy — chunk-based sorting

The medium strategy divides the indexed values into ranges (chunks). Its chunk size is calculated as the ceiling of the square root of the input size.

Values belonging to the current range are pushed from A to B. The strategy then brings the largest remaining index in B to the top and pushes it back to A, in descending index order. This is intended to reduce unnecessary movement compared with extracting values without chunking.

The strategy is designed for the `O(n√n)` medium target required by this project. Actual operation counts should be measured with `--bench` and tested on varied inputs; the cost of locating and rotating each maximum in Stack B is an important part of the real operation count.

### 4. Complex strategy — binary LSD radix sort

The complex strategy applies Least Significant Digit (LSD) radix sort to the normalized indices:

1. Process index bits from least significant to most significant.
2. For the current bit, inspect each value in A.
3. If the bit is `0`, push the value to B (`pb`).
4. If the bit is `1`, rotate A (`ra`) to keep it in A.
5. Push the values from B back to A (`pa`).
6. Continue with the next bit until all bits of the maximum index have been processed.

Indexing is important because radix sorting non-negative ranks avoids complications caused by negative input values. The algorithm processes `log₂(n)` bit positions and scans the stack for each position, giving an `O(n log n)` operation-growth target.

### 5. Adaptive strategy and disorder

Before performing any operations, the program computes the disorder of the initial Stack A.

For every pair of positions `i < j`, an inversion is counted when `A[i] > A[j]`. The disorder ratio is:

\[
D = \frac{\text{number of inversions}}{\text{number of pairs}}
\]

For `n` values, the total number of pairs is `n(n - 1) / 2`. A sorted stack has disorder `0`; a reverse-sorted stack has disorder `1`.

The adaptive strategy uses these thresholds:

| Disorder | Selected strategy | Intended complexity class |
|---|---|---|
| `D < 0.20` | Simple | `O(n²)` |
| `0.20 ≤ D < 0.50` | Medium | `O(n√n)` target |
| `D ≥ 0.50` | Complex | `O(n log n)` |

The thresholds divide inputs into low-, medium-, and high-disorder regimes. The idea is to choose a strategy according to how far the initial order is from the target order, rather than always using the same algorithm.

**Complexity note:** disorder calculation compares all pairs, so it takes `O(n²)` time and `O(1)` auxiliary space. The complexity labels above describe the sorting strategies in the Push_swap operation model; benchmark results should be used to evaluate their practical operation counts.

## Bonus: checker

The bonus checker is located in `bonus_part/`.

Build it from that directory:

```sh
cd bonus_part
make bonus
```

Run it by passing the same initial values and piping in the operations produced by `push_swap`:

```sh
ARG="4 67 3 87 23"
../push_swap $ARG | ./checker $ARG
```

The checker executes the received operations and reports whether Stack A is sorted and Stack B is empty.

Clean the bonus build:

```sh
make fclean
```

## Project structure

```text
.
├── main.c
├── push_swap.h
├── Makefile
├── operations/       # Stack operations
├── parsing/          # Flags, input parsing, and indexing
├── stack/            # Linked-list stack management
├── sort/             # Small, simple, medium, complex, adaptive sorting
├── benchmark/        # Disorder, strategy, and operation statistics
├── utils/            # Validation and helper functions
├── ft_printf/        # Custom formatted output
└── bonus_part/       # Bonus checker and its support files
```

## Resources

- [42 School — Push_swap subject](https://cdn.intra.42.fr/pdf/pdf/XXXXX/en.subject.pdf) — project rules, permitted operations, and evaluation requirements. Replace this placeholder with the subject URL used by your campus if needed.
- [Big-O notation](https://en.wikipedia.org/wiki/Big_O_notation) — describes how an algorithm's cost grows with input size.
- [Insertion sort](https://en.wikipedia.org/wiki/Insertion_sort) and [Radix sort](https://en.wikipedia.org/wiki/Radix_sort) — useful background for comparing sorting approaches.
- [Binary number system](https://en.wikipedia.org/wiki/Binary_number) — background for understanding the bitwise passes used by radix sort.

### AI usage

AI tools were used as learning and support aids during the project, including:

- Clarifying algorithm concepts, especially bitwise operations and radix sort.
- Discussing debugging approaches and interpreting compiler or test output.
- Helping structure explanations and project documentation.

All project code, algorithm choices, and generated operation sequences must be reviewed and understood by the learners. AI-generated suggestions are not treated as a substitute for testing, peer review, or the ability to explain the implementation during evaluation.

## Contributors

| Login | Contribution |
|---|---|
| `mbelarab` | Parsing, stack handling, sorting strategies, benchmark features, complex algorithm, and project integration, README file. |
| `<partner-login>` | operetions, simple and medium algorithms, disorder, checker. |

Both learners should review this section and ensure that it accurately reflects their contributions before submission.
