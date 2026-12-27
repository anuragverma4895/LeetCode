# LeetCode Solutions

<p align="center">
  <strong>A curated collection of coding problem solutions and DSA practice.</strong>
  <br />
  Organized by LeetCode problem number, with implementations and notes maintained problem by problem.
</p>

<p align="center">
  <a href="https://leetcode.com/">
    <img src="https://img.shields.io/badge/Platform-LeetCode-FFA116?style=for-the-badge&logo=leetcode&logoColor=black" alt="LeetCode" />
  </a>
  <img src="https://img.shields.io/badge/Languages-C%2B%2B%20%7C%20Python%20%7C%20Java%20%7C%20C%20%7C%20SQL-276DC3?style=for-the-badge" alt="C++, Python, Java, C and SQL" />
  <!-- PROBLEM_COUNT_BADGE_START -->
  <img src="https://img.shields.io/badge/Problems-552-orange?style=for-the-badge&logo=leetcode&logoColor=black" alt="552 problem folders" />
  <!-- PROBLEM_COUNT_BADGE_END -->
</p>

---

## About

This repository contains my solutions to problems from **LeetCode**, maintained as an ongoing record of Data Structures and Algorithms practice.

Each problem has its own directory named with its LeetCode question number and title. Depending on the problem, a directory may contain one or more implementations, the problem statement, examples, constraints, and personal notes.

The repository is intended for:
- Revisiting problem-solving patterns and implementation choices.
- Practicing DSA concepts for coding assessments and technical interviews.
- Comparing solutions written in different programming languages.
- Keeping solutions easy to locate through a consistent folder structure.

## Repository Statistics

The statistics are generated from the repository itself. Problem folders are counted once, while source files are counted separately by extension.

<!-- REPO_STATS_START -->
| Metric | Count |
|:--|--:|
| **Problem folders** | **552** |
| C++ solution files | 455 |
| Python solution files | 42 |
| Java solution files | 4 |
| C solution files | 1 |
| SQL solution files | 35 |
<!-- REPO_STATS_END -->

**Counting rule:** A problem is one top-level directory whose name starts with its LeetCode question number (for example, `1-two-sum`). Multiple implementations or supporting files inside that directory do not increase the problem count.

## Languages

Solutions and practice files in this repository use:

- **C++** — the primary language for algorithmic problem solving.
- **Python** — additional implementations for selected problems.
- **Java and C** — implementations for selected problems.
- **SQL** — database query problems.

Not every problem is implemented in every language. The available files depend on the problem and the approaches I have practiced.

## Topics Practiced

The repository includes problems covering a broad range of DSA and programming concepts, such as:

- **Arrays and Strings**
- **Hashing and Two Pointers**
- **Binary Search and Sorting**
- **Linked Lists**
- **Stacks and Queues**
- **Trees and Binary Search Trees**
- **Graphs and Breadth-First / Depth-First Search**
- **Recursion and Backtracking**
- **Greedy Algorithms**
- **Dynamic Programming**
- **Bit Manipulation**
- **SQL and Database Queries**

## Repository Structure

Every problem is stored in a separate directory. The directory name begins with the LeetCode question number, followed by a short problem title.

```text
LeetCode/
├── 1-two-sum/
│   ├── README.md
│   ├── Notes.md
│   ├── two-sum.cpp
│   └── two-sum.py
│
├── 10-regular-expression-matching/
│   ├── README.md
│   └── regular-expression-matching.cpp
│
├── 100-same-tree/
│   ├── README.md
│   └── same-tree.cpp
│
├── ...
│
└── README.md
```

A problem directory may contain:
- `README.md` — problem statement, difficulty, examples, and constraints, where available.
- Source files — one or more implementations for the problem.
- `Notes.md` — personal notes or reminders, where available.

## How to Navigate

1. Find the LeetCode question number or title.
2. Open the matching numbered directory.
3. Read the problem-specific `README.md`, when available.
4. Check the relevant source file to review the implementation.
5. Use `Notes.md`, when present, for additional revision points.

## Automatic Statistics

The workflow at [`.github/workflows/update-readme-stats.yml`](https://github.com/anuragverma4895/LeetCode/blob/main/.github/workflows/update-readme-stats.yml) recalculates the problem-folder total and language file counts whenever repository files are pushed to the `main` branch. It updates the table and problem-count badge in this README automatically.

The workflow can also be started manually from the repository's **Actions** tab.

## Contributions and Suggestions

This is a personal learning repository, but suggestions, corrections, and alternative approaches are welcome. Clear explanations and efficient implementations are always valuable when revisiting a problem.

---

<p align="center">
  <strong>Maintained by <a href="https://github.com/anuragverma4895">Anurag Verma</a></strong>
  <br />
  <sub>Practice consistently. Understand the pattern. Improve the solution.</sub>
</p>
