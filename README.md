*This project has been created as part of the 42 curriculum by elprocur, kabaldyg.*

# push_swap

## Description

`push_swap` is a 42 project whose goal is to sort a list of integers using two stacks, named `a` and `b`, and a restricted set of stack operations. The program prints on standard output the sequence of operations needed to sort stack `a` in ascending order while stack `b` is empty.

This implementation also provides three configurable sorting strategies and an adaptive mode that chooses a strategy according to the initial disorder of the input.

### Algorithms

- `simple.c`: selection sort. It repeatedly finds the smallest value in `a`, moves it to the top using the shortest available rotation, and pushes it to `b`. It is then moved back to `a`. Main functions: `simple_sort`, `find_min_pos`, and `bring_top`.
- `medium.c`: bucket strategy stored in a `t_medium` structure. It divides the actual value range into `floor(sqrt(n))` buckets, pushes each matching range from `a` to `b`, and drains `b` by repeatedly moving its maximum back to `a`. Main functions: `medium_sort`, `init_medium`, `push_bucket`, and `drain_bucket`.
- `medium_find.c`: provides utility searches used by the bucket strategy: minimum and maximum values, target position, integer square root, and range membership. Main functions: `find_min`, `find_max`, `find_position`, `integer_sqrt`, and `stack_has_value_in_range`.
- `complex.c`: binary radix sort. It normalizes the values to ranks from `0` to `n - 1`, then processes the ranks bit by bit, sending zero bits to `b` and one bits to the bottom of `a`. Main functions: `complex_sort`, `normalize`, `rank_of`, `max_bits`, and `radix_pass`.
- `adaptive.c`: computes the input disorder and chooses selection sort below `0.2`, the bucket strategy below `0.5`, or radix sort for higher disorder. Main function: `adaptive_sort`.
- `strategy.c`: parses strategy flags and dispatches the selected implementation. It provides `flag_strategy`, `get_strategy`, `set_label`, and `run_strategy`.
- `disorder.c`: measures disorder as the proportion of inverted pairs among all pairs of input values. Main function: `compute_disorder`.

### Stack operations

- `push_operations.c`: implements `pa` and `pb`, which move the top node from one stack to the other.
- `swap_operations.c`: implements `sa`, `sb`, and `ss`, swapping the first two values of one or both stacks.
- `rotate_operations.c`: implements `ra`, `rb`, and `rr`, rotating one or both stacks upward.
- `reverse_operations.c`: implements `rra`, `rrb`, and `rrr`, reverse-rotating one or both stacks downward.
- `stack.c`: allocates and frees linked-list stack nodes through `stack_push` and `free_stack`.
- `stack_utils.c`: provides stack size, sorted-state, and string comparison helpers: `stack_size`, `is_sorted`, and `ft_strcmp`.

### Parsing

- `parsing.c`: validates and inserts command-line arguments, handling both separate arguments and quoted strings, while rejecting duplicates. Main functions: `parse_args`, `parse_arg`, and `has_duplicate`.
- `parsing_number.c`: converts strings to `int` values and rejects empty, non-numeric, and out-of-range inputs. Main function: `parse_number`.
- `parsing_words.c`: splits one argument on whitespace and frees the resulting word array. Main functions: `split_words`, `free_words`, and their private helpers.
- `main.c`: initializes the stacks and benchmark structure, parses the input, computes disorder, runs the strategy, and prints results.

### Benchmarking

- `bench.c`: prints the selected strategy, disorder, total operation count, and per-operation counters to file descriptor `2`.
- `bench_utils.c`: computes totals and formats counters and percentages. Main functions: `bench_total`, `put_counter_fd`, and `put_percent_fd`.
- `push_swap.h`: contains shared types, strategy constants, and function prototypes.

## Workflow

The diagrams below are written in [Mermaid](https://mermaid.js.org/) and render directly on GitHub, GitLab, and in the VS Code Markdown preview.

### 1. Program flow (`main.c`)

```mermaid
flowchart TD
    A(["./push_swap args"]) --> B{"ac == 1 ?"}
    B -- yes --> Z0(["exit 0<br/>no output"])
    B -- no --> C["get_strategy<br/>scan flags: --simple --medium<br/>--complex --adaptive --bench"]
    C --> D{"unknown flag or<br/>two different strategies?"}
    D -- yes --> ERR(["stderr: Error<br/>exit 1"])
    D -- no --> F["parse_args<br/>args read last to first, flags skipped"]
    F --> G["per argument:<br/>split_words → parse_number<br/>→ has_duplicate → stack_push"]
    G --> H{"not an int, overflow<br/>or duplicate?"}
    H -- yes --> FR["free_stack"] --> ERR
    H -- no --> I{"stack a empty?"}
    I -- yes --> Z1(["exit 0"])
    I -- no --> J["compute_disorder(a)<br/>stored in bench.disorder<br/>before any move"]
    J --> K["run_strategy<br/>see diagram 2"]
    K --> L{"--bench ?"}
    L -- yes --> M["print_bench → stderr"]
    L -- no --> N
    M --> N["free_stack a and b"]
    N --> O(["exit 0"])
```

### 2. Strategy selection (`strategy.c` / `adaptive.c`)

```mermaid
flowchart TD
    RS{"run_strategy"}
    RS -- "--simple" --> S["label: Simple, O(n^2)<br/>simple_sort"]
    RS -- "--medium" --> M["label: Medium, O(n√n)<br/>medium_sort"]
    RS -- "--complex" --> C["label: Complex, O(n log n)<br/>complex_sort"]
    RS -- "--adaptive or no flag" --> AD{"bench.disorder"}
    AD -- "below 0.2" --> S2["label: Adaptive, O(n^2)<br/>simple_sort"]
    AD -- "0.2 to below 0.5" --> M2["label: Adaptive, O(n√n)<br/>medium_sort"]
    AD -- "0.5 and above" --> C2["label: Adaptive, O(n log n)<br/>complex_sort"]
```

### 3. Inside each algorithm

```mermaid
flowchart TD
    subgraph SIMPLE["simple_sort: selection sort"]
        s1{"is_sorted(a)?"} -- yes --> sEnd(["return"])
        s1 -- no --> s2["find_min_pos(a)"]
        s2 --> s3["bring_top<br/>ra or rra, shortest way"]
        s3 --> s4["pb"]
        s4 --> s5{"a empty or sorted?"}
        s5 -- no --> s2
        s5 -- yes --> s6["pa until b is empty"]
    end

    subgraph MEDIUM["medium_sort: √n buckets"]
        m1{"is_sorted(a)?"} -- yes --> mEnd(["return"])
        m1 -- no --> m2["init_medium<br/>min, max, bucket_count = √n<br/>bucket_size = range / count + 1"]
        m2 --> m3["bucket = highest → lowest<br/>compute low / high"]
        m3 --> m4["push_bucket<br/>ra until value in range, then pb<br/>repeat while range still in a"]
        m4 --> m5{"more buckets?"}
        m5 -- yes --> m3
        m5 -- no --> m6["drain_bucket<br/>find_max(b), rb or rrb<br/>shortest way, pa<br/>until b is empty"]
    end

    subgraph COMPLEX["complex_sort: binary radix sort"]
        c1{"is_sorted(a)?"} -- yes --> cEnd(["return"])
        c1 -- no --> c2["normalize<br/>values → ranks 0..n-1"]
        c2 --> c3["bits = max_bits(n)"]
        c3 --> c4["radix_pass for bit 0 .. bits-1<br/>n times: bit is 1 → ra, else pb"]
        c4 --> c5["pa until b is empty"]
        c5 --> c6{"more bits?"}
        c6 -- yes --> c4
        c6 -- no --> cDone(["sorted"])
    end
```

### 4. Operation layer (`*_operations.c` and bench)

```mermaid
flowchart LR
    ALGO["sorting algorithm"] --> OP["pa pb ra rb rra rrb<br/>sa sb ss rr rrr"]
    OP --> ST["update linked lists a / b"]
    OP --> CNT["bench counter ++"]
    OP --> OUT["op name + newline<br/>stdout, fd 1"]
    CNT --> BENCH["print_bench<br/>stderr, fd 2<br/>only with --bench"]
```

## Algorithm justification

### Simple selection sort

The simple strategy scans the remaining stack to find its minimum, rotates it to the top, and pushes it to `b`. This can require up to $O(n)$ work per selected minimum and up to $n$ selections, so its time complexity is $O(n^2)$. It is useful for very small or nearly sorted inputs because its behavior is straightforward and it avoids unnecessary normalization or chunk bookkeeping.

### Window or chunk strategy

The medium strategy identifies the minimum and maximum values, then divides the resulting value range into `bucket_count = floor(sqrt(n))` buckets. It uses `t_medium` to keep the bucket boundaries and configuration, processes buckets from the highest range to the lowest, rotates unrelated values in `a`, and pushes matching values to `b`. Once all buckets have been extracted, `drain_bucket` repeatedly finds and moves the maximum value from `b` back to `a`. The square-root-sized partition provides a practical middle ground between the simple and radix strategies.

### Binary radix sort

The complex strategy normalizes all values, because radix sorting requires a contiguous rank range, and processes each binary digit. For every bit, values with bit `0` go to `b` and values with bit `1` remain in `a` for that pass. The maximum rank is $n - 1$, so the number of passes is $O(\log n)$; each pass performs $O(n)$ operations. Therefore, the total asymptotic complexity is $O(n\log n)$. It is well suited to highly disordered inputs, although it uses more stack operations than the simple strategy for very small lists.

### Adaptive selection

The disorder metric counts every reversed pair of values. It is `0` for sorted data and approaches `1` for strongly reversed data. The adaptive strategy uses the simple strategy for disorder below `0.2`, the bucket strategy below `0.5`, and radix sort otherwise. The thresholds limit the use of expensive strategies on small disorder and select a scalable strategy only when the input is sufficiently scrambled.

## Instructions

### Compilation

From the root of the repository, compile the program with:

```bash
make
```

This creates the `push_swap` executable and compiles the bundled `libft` library.

Useful Makefile targets:

```bash
make clean   # Remove object files
make fclean  # Remove object files and push_swap
make re      # Rebuild everything from scratch
```

### Execution

Pass each integer as a separate argument:

```bash
./push_swap 3 2 1
```

You may also pass a quoted string containing several integers:

```bash
./push_swap "3 2 1"
```

Select a sorting strategy explicitly:

```bash
./push_swap --simple 4 3 2 1
./push_swap --medium 4 3 2 1
./push_swap --complex 4 3 2 1
./push_swap --adaptive 4 3 2 1
```

If no strategy is specified, the program uses adaptive mode by default:

```bash
./push_swap 4 3 2 1
# Equivalent to:
./push_swap --adaptive 4 3 2 1
```

The `--bench` flag enables ==benchmark mode== and can be combined with any strategy:

```bash
./push_swap --bench --adaptive 5 1 4 2 3
./push_swap --bench --complex 4 3 2 1
```

### Output

**Standard output (`stdout`, file descriptor 1)**

The sorting operations are printed to the ==standard output==:

```bash
./push_swap 4 3 2 1
```
You can redirect them to a file using `>` (equivalent to `1>`):

```bash
./push_swap 4 3 2 1 > op.txt
```
**Benchmark mode (`--bench`)**

When benchmark mode is enabled, the program produces two independent outputs:

- **Standard output (`stdout`, fd 1):** the sorting instructions.
- **Standard error (`stderr`, fd 2):** benchmark metrics, including the initial disorder, selected strategy, total operation count, and individual operation counters.

Without redirection, both streams are displayed in the terminal. To keep them separate, redirect each stream to its own file:

```bash
./push_swap --bench 4 3 2 1 >op.txt 2> bench.txt
```
This creates two files:

- `op.txt` contains only the sorting instructions.
- `bench.txt` contains only the benchmark metrics.

You can inspect either file independently:

```bash
cat op.txt
cat bench.txt
```
The benchmark report looks like this:

```text
[bench] disorder:  100.00%
[bench] strategy:  Adaptive / O(n log n)
[bench] total_ops:  12
[bench] sa:  0  sb:  0  ss:  0  pa:  4  pb:  4
[bench] ra:  4  rb:  0  rr:  0  rra:  0  rrb:  0  rrr:  0
```
**Note:** Shell redirection allows both streams to be captured independently without modifying the program. This is especially useful when piping the sorting instructions into `checker_linux` while keeping the benchmark report separate.

Invalid input, including duplicates or values outside the `int` range, prints `Error\n` to standard error and exits with status `1`. 

## Usage examples

Test the generated operations with the provided `checker_linux`:

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | ./checker_linux $ARG
```

Count the number of generated operations:

```bash
ARG="4 67 3 87 23"; ./push_swap $ARG | wc -l
```

Run the benchmark mode while checking the sorting result:

```bash
ARG="4 67 3 87 23"; ./push_swap --bench $ARG 2> bench.txt | ./checker_linux $ARG
```

This sends the operations to `checker_linux` through the pipe while saving the benchmark report to `bench.txt`.

## Resources

### Documentation and references

- [GitHub: 42 push_swap subject](https://github.com/42Docs/42Docs) — general 42 project documentation and reference material.
- [42 push_swap subject](https://cdn.intra.42.fr/pdf/pdf/32/en.subject.pdf) — the official project requirements, available to 42 users.
- [Radix sort — GeeksforGeeks](https://www.geeksforgeeks.org/radix-sort/) — explanation of digit-by-digit sorting.
- [Selection sort — GeeksforGeeks](https://www.geeksforgeeks.org/selection-sort/) — explanation of minimum-selection sorting.
- [C linked lists — Learn C](https://www.learn-c.org/en/Linked_lists) — linked-list concepts used for stack storage.

### AI usage

AI assistance was used to draft and organize this README and to review the repository's implementation for accurate file and function descriptions. It was not used to generate or modify the C source code, and all algorithm choices, implementation decisions, and project behavior were determined and implemented by the project authors.
