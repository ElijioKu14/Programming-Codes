# Programming Codes

![C/C++ CI](https://github.com/ElijioKu14/Programming-Codes/actions/workflows/c-cpp.yml/badge.svg)

My C and C++ solutions from four computer science courses at National Dong Hwa University (NDHU): Programming I (C), Programming II (C++ and object-oriented programming), Data Structures, and Algorithms. There are 122 programs in total. Most were submitted to the course's online judge.

| Folder | Course | Files | Highlights |
|---|---|---|---|
| [`c-programming/`](c-programming/) | Programming I (C) | 50 | Pointers, string library functions, recursion, 2D arrays, a Gomoku winner checker |
| [`cpp-programming/`](cpp-programming/) | Programming II (C++) | 49 | Classes, operator overloading, inheritance, templates, Sudoku solver (DFS), segment tree |
| [`data-structures/`](data-structures/) | Data Structures | 14 | Stacks, queues, linked lists, sets, binary trees, a maze generator and solver, trie |
| [`algorithms/`](algorithms/) | Algorithms | 9 | Divide and conquer, LIS, trie, knapsack DP, Bellman-Ford, Dijkstra, greedy |

> **Note:** Some files contain only the function or class the assignment asked for, because the online judge supplies `main()`. The CI checks that every file compiles.

---

## Algorithms

| File | Topic |
|---|---|
| `ALG02A.cpp` | Binary search on real numbers (bisection) |
| `ALG03A.cpp` | Closest pair of points (divide and conquer) |
| `ALG04B.cpp` | Longest increasing and decreasing subsequences (O(n log n)) |
| `ALG04C.cpp` | Trie construction and string matching |
| `ALG05A.cpp` | 0/1 knapsack (dynamic programming) |
| `ALG06B.cpp` | Bellman-Ford shortest paths |
| `ALG06C.cpp` | Bellman-Ford negative-cycle detection |
| `ALG07B.cpp` | Greedy interval covering |
| `ALG07C.cpp` | Dijkstra's shortest path |

## Data Structures

| File | Topic |
|---|---|
| `DS02-1.cpp` | Dynamic 2D array allocation with pointers |
| `DS03-1.cpp`, `DS03-2.cpp` | Array-based stack and queue |
| `DS03-3.cpp`, `DS03-4.cpp` | Linked-list stack and queue |
| `DS05-1.cpp` | Set operations (union, intersection) on linked lists |
| `DS06-1.cpp`, `DS06-2.cpp` | Maze generation and solving with linked grid nodes |
| `DS08-1.cpp` | Binary tree with linked nodes and traversals |
| `DS08-2.cpp`, `DS08-3.cpp` | Array-based binary tree and traversals (inorder, preorder, postorder) |
| `DS12-1.cpp`, `DS12-2.cpp` | General trees with templates, converted to a binary tree (left-child, right-sibling) |
| `DS14-1.cpp` | Trie |

## Programming II (C++)

| Files | Topic |
|---|---|
| `PR2-01` – `PR2-05` | C++ basics: I/O and control flow |
| `PR2-06` – `PR2-11` | First classes: a 3D box class with volume and scaling |
| `PR2-12` – `PR2-16`, `PR2-31` – `PR2-33` | `Point` class: encapsulation, getters and setters, distances |
| `PR2-17` – `PR2-19` | `Digit` and `IntNumber` classes that store large integers digit by digit |
| `PR2-20`, `PR2-21` | Encoder and decoder classes |
| `PR2-22` – `PR2-25` | `Fraction` class with operator overloading |
| `PR2-28`, `PR2-29`, `PR2-44` | `Set` class, and a template version (`PR2-44`) |
| `PR2-34` – `PR2-36` | Inheritance: `Point` → `Segment` → `Shape` → `Rectangle` |
| `PR2-38` – `PR2-40` | `Date` class with virtual functions |
| `PR2-42`, `PR2-43` | Function templates (swap, sort) |
| `PR2-26`, `PR2-27`, `PR2-41`, `PR2-46` | Simulations: maze walk, bitmap drawing, Minesweeper, robot movement |
| `PR2-30`, `PR2-37`, `PR2-45`, `PR2-49` | Problem solving: prefix codes, calendar dates, matrix parity, weekends in a month |
| `PR2-48` | Sudoku solver (DFS with backtracking) |
| `PR2-50` | Segment tree for range-sum queries |

## Programming I (C)

| Files | Topic |
|---|---|
| `PR1-03-*` | Input/output and arithmetic operators |
| `PR1-04-*` | Conditionals |
| `PR1-05-*`, `PR1-06-*` | Loops |
| `PR1-07-*` | Arrays and sorting |
| `PR1-08-*` | 2D arrays and structs |
| `PR1-11-*`, `PR1-12-*` | Functions and pointers |
| `PR1-13-*`, `PR1-14-*` | Writing string functions: `strcat`, `trim`, find-and-replace |
| `PR1-15-*` | Recursion: spiral traversal, expression parser, reverse |
| `PR1-16-*` | Gomoku (five-in-a-row) winner checker |

---

## How to compile

```bash
# C
gcc -std=gnu11 c-programming/PR1-15-02.c -o program -lm

# C++
g++ -std=gnu++17 algorithms/ALG07C.cpp -o program
./program < input.txt
```

## License

[MIT](LICENSE)
