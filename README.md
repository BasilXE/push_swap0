_This project has been created as part of the 42 curriculum by basayoub, mohajeer._

# push_swap

## Description

`push_swap` is a C project focused on sorting a list of unique integers using two stacks and a restricted set of operations. At the beginning, stack `a` contains the input values and stack `b` is empty. The first input value is the top of stack `a`.

The objective is to generate a sequence of valid Push_swap operations that sorts stack `a` in ascending order, with the smallest value at the top, while moving values only through the two stacks and the operations defined below.

The project explores algorithmic complexity in terms of the number of Push_swap operations generated. It includes four sorting strategies and selects one at runtime according to the requested strategy or the initial disorder of the input.

## Rules and stack operations

- The program works with two stacks: `a` and `b`.
- Stack `a` initially contains the input integers; stack `b` starts empty.
- Input values may be positive or negative, but duplicates are not allowed.
- The final state must have all values in stack `a`, sorted in ascending order, with stack `b` empty.
- The first integer supplied is the top element of stack `a`.

### Available operations

| Operation | Description |
|---|---|
| `sa` | Swap the first two elements of stack `a`. |
| `sb` | Swap the first two elements of stack `b`. |
| `ss` | Perform `sa` and `sb` at the same time. |
| `pa` | Move the top element of stack `b` to the top of stack `a`. |
| `pb` | Move the top element of stack `a` to the top of stack `b`. |
| `ra` | Rotate stack `a` upward by one position; its first element becomes its last element. |
| `rb` | Rotate stack `b` upward by one position; its first element becomes its last element. |
| `rr` | Perform `ra` and `rb` at the same time. |
| `rra` | Reverse rotate stack `a` by one position; its last element becomes its first element. |
| `rrb` | Reverse rotate stack `b` by one position; its last element becomes its first element. |
| `rrr` | Perform `rra` and `rrb` at the same time. |

An operation that cannot be performed because the relevant stack does not contain enough elements has no effect, as specified by the project subject.

## Instructions

### Compilation

Compile the project from the repository root:

```bash
make
```

The Makefile provides the following targets:

```bash
make all      # Compile the project
make clean    # Remove object files
make fclean   # Remove object files and the executable
make re       # Clean and rebuild
```

The resulting executable is named `push_swap`.

### Execution

Pass the integers as arguments. The first integer is placed at the top of stack `a`:

```bash
./push_swap 4 67 3 87 23
```

The program supports four strategy selectors:

```bash
./push_swap --simple 5 4 3 2 1
./push_swap --medium 4 67 3 87 23
./push_swap --complex 4 67 3 87 23
./push_swap --adaptive 4 67 3 87 23
```

If no strategy selector is provided, `--adaptive` is used by default:

```bash
./push_swap 4 67 3 87 23
```

### Benchmark mode

Use `--bench` to print benchmark information after sorting:

```bash
./push_swap --bench 4 67 3 87 23
./push_swap --bench --adaptive 4 67 3 87 23
```

Benchmark information is written to standard error, while the Push_swap operation sequence remains on standard output. The benchmark reports:

- The initial disorder as a percentage, displayed with two decimal places.
- The selected strategy and its theoretical complexity class.
- The total number of generated operations.
- The count of each operation type: `sa`, `sb`, `ss`, `pa`, `pb`, `ra`, `rb`, `rr`, `rra`, `rrb`, and `rrr`.

This separation allows the operation stream to be redirected or piped without mixing it with benchmark information.

### Input and output behavior

- If no arguments are provided, the program exits without printing anything.
- Invalid input, values outside the `int` range, and duplicate values produce `Error` followed by a newline on standard error.
- On standard output, operations are printed one per line, with no additional text.

## Algorithms

The project implements four strategies. The complexity classes below describe the number of Push_swap operations generated, as required by the subject; they do not describe the usual runtime complexity of an array-based sorting algorithm.

| Strategy | Operation complexity | Purpose |
|---|---:|---|
| Simple | `O(n²)` | Baseline stack-sorting strategy. |
| Medium | `O(n√n)` | Intermediate strategy between the simple and complex approaches. |
| Complex | `O(n log n)` | Scalable strategy based on Radix Sort. |
| Adaptive | Depends on initial disorder | Selects one of the three strategies according to the disorder of stack `a`. |

### 1. Simple strategy — `O(n²)`

The simple strategy is an adaptation of **Insertion sort** for the two-stack Push_swap environment.

The simple strategy is the baseline approach. It uses direct stack operations to move values toward their required sorted positions. Its quadratic operation-cost class makes it the straightforward strategy in the set of available algorithms and provides the low-complexity branch used by the adaptive strategy.

### 2. Medium strategy — `O(n√n)`

The medium strategy is an adaptation of **Chunk-based** for the two-stack Push_swap environment.

The medium strategy provides an intermediate operation-cost class between the simple and complex strategies. It uses a more structured sorting approach to organize the work performed on the two stacks. This gives the program a middle strategy for inputs whose disorder does not call for the highest-complexity strategy.

### 3. Complex strategy — `O(n log n)`

The complex strategy is an adaptation of **Radix Sort** for the two-stack Push_swap environment.

It processes the values bit by bit. During each pass, the algorithm examines the current bit of the values in stack `a` and uses stack operations to distribute elements between `a` and `b`. Elements assigned to the other group are pushed to `b`, while the remaining elements are rotated in `a`. The elements in `b` are then returned to `a`, and the next bit is processed. Repeating these passes orders the values without using operations outside the Push_swap instruction set.

Radix Sort is used for the complex strategy because its bit-based passes provide an operation-cost target of `O(n log n)` for the ordered input range used by the algorithm. The auxiliary stack allows the distribution and collection phases to be performed using the permitted operations.

### 4. Adaptive strategy

The adaptive strategy measures the disorder of the initial stack before executing any sorting operation. It then selects the internal strategy according to the following ranges, which are specified by the project subject:

| Initial disorder | Selected strategy | Required operation complexity |
|---:|---|---:|
| `disorder < 0.2` | Simple | `O(n²)` |
| `0.2 ≤ disorder < 0.5` | Medium | `O(n√n)` |
| `disorder ≥ 0.5` | Complex | `O(n log n)` |

The thresholds divide the disorder range into three non-overlapping cases and associate each case with its required complexity class. The strategy can therefore be selected from the initial arrangement of the values rather than relying only on the number of input elements.

### Disorder calculation

Disorder is a value between `0` and `1` that represents how far the initial stack is from ascending order.

To calculate it, consider every pair of positions `i` and `j`, where `i < j`. A pair is a mistake when the value at position `i` is greater than the value at position `j`.

- `mistakes` is the number of such pairs.
- `total_pairs` is the total number of pairs in the stack, equal to `n × (n - 1) / 2`.
- The disorder is `mistakes / total_pairs`.

A sorted stack has a disorder of `0`. A stack in reverse order has a disorder of `1`. The disorder must be measured before any Push_swap moves are performed.

### Complexity and memory model

The subject defines complexity using the number of Push_swap operations produced by each strategy. The required operation-cost classes are `O(n²)` for Simple, `O(n√n)` for Medium, and `O(n log n)` for Complex. Adaptive follows the class of the strategy selected for the measured disorder range.

The two stacks together hold the `n` input elements, so the stack storage is `O(n)`. The strategies use the stacks as their working storage; any per-element bookkeeping is also bounded linearly by the number of input elements. The auxiliary space is therefore `O(n)` for the stack-based sorting process.

## Team contributions

This is a group project completed by two learners, as required by the subject.

| Team member | 42 login | Contributions |
|---|---|---|
| Basil | `basayoub` | Complex sorting strategy, adaptive strategy, Push_swap operation implementation, and benchmark mode. |
| Mohammad Hajeer | `mohajeer` | Simple sorting strategy, medium sorting strategy, disorder calculation, and Norminette compliance. |

Both team members are responsible for understanding the complete project and being able to explain the implemented strategies and operations.

## Resources

- **Push_swap project subject, version 1.2** — primary reference for the project rules, allowed operations, required strategy classes, disorder metric, benchmark mode, and README requirements.
- **Radix Sort** — background on digit- and bit-based sorting: <https://en.wikipedia.org/wiki/Radix_sort>.
- **Big-O notation** — background on describing how an algorithm's cost scales: <https://en.wikipedia.org/wiki/Big_O_notation>.
- **Linux manual pages** — reference for system and memory functions used in C projects: `man 2 read`, `man 2 write`, `man 3 malloc`, and `man 3 free`.

### AI usage

AI tools were used as a supporting learning resource to discuss algorithmic concepts and complexity, reason through C and stack-operation debugging questions, and help organize the project documentation. This assistance was used for explanations and documentation support; it does not replace understanding of the code, peer review, or responsibility for the final implementation. The project team remains responsible for verifying the behavior of the program and explaining every part of the submitted work.
