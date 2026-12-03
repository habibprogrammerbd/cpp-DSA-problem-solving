<div align="center">

# ⚡ cpp-DSA-problem-solving

### Data Structures, Algorithms & Competitive Programming — in C++

![Language](https://img.shields.io/badge/Language-C%2B%2B17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![Focus](https://img.shields.io/badge/Focus-DSA%20%7C%20Problem%20Solving-8A2BE2?style=for-the-badge)
![Weeks](https://img.shields.io/badge/Weeks-9-success?style=for-the-badge)
![Editor](https://img.shields.io/badge/Editor-VS%20Code-007ACC?style=for-the-badge&logo=visualstudiocode&logoColor=white)
![Platforms](https://img.shields.io/badge/Judges-Codeforces%20%7C%20CodeChef%20%7C%20LeetCode-orange?style=for-the-badge)

*A structured, week-by-week record of every problem I solve — from the first loop to bit manipulation.*

[📚 Roadmap](#-weekly-roadmap) · [🗂️ Structure](#-repository-structure) · [🧠 Topics](#-topics-covered) · [▶️ Run](#-how-to-run-a-solution) · [🔗 More Repos](#-my-other-repositories)

</div>

---

## 📖 About

This repository is my personal problem-solving archive. Every week has its own folder containing **theory notes** and **solved problems**, all written in **C++**.

**Why this repo exists:**

- 📈 Track my progress honestly, week by week
- 🧠 Build a reference I can revisit before contests and interviews
- 🌍 Keep a public, verifiable record of consistent practice

---

## ✨ Highlights

| | |
|---|---|
| 🧩 **Weeks completed** | 9 |
| 💻 **Language** | C++ (100%) |
| 📘 **Theory + Practice** | Every topic has notes and solved problems |
| 🔁 **Automation** | GitHub Actions workflow for README / stats updates |

---

## 🗓️ Weekly Roadmap

| Week | Focus | What's inside | Link |
|:----:|-------|---------------|:----:|
| 01 | Fundamentals | Basic problem solving, loops, conditionals, arrays, strings | [Open](Week%2001) |
| 02 | STL Part 1 | Vector, Pair & Tuple, Deque, Map, String & 2D Vector | [Open](Week%2002) |
| 03 | STL Part 2 | Priority Queue, Set, Multiset, nested STL structures | [Open](Week%2003) |
| 04 | Problem Solving | Array, subarray and sum-based problems | [Open](Week%2004) |
| 05 | Problem Solving | Mixed contest-style problems | [Open](Week%2005) |
| 06 | Problem Solving | Mixed contest-style problems | [Open](Week%2006) |
| 07 | Math & Number Theory | Primes, GCD/LCM, divisors, binary exponentiation | [Open](Week%2007) |
| 08 | Difference Array & PBDS | Range updates, order statistics | [Open](Week%2008) |
| 09 | Bit Manipulation | Bitwise operators, masks, XOR problems | [Open](Week%2009) |

---

## 📁 Repository Structure

```text
cpp-DSA-problem-solving/
│
├── .github/workflows/          # Automation (README / stats update)
│
├── Week 01/                    # Fundamentals
├── Week 02/
│   ├── STL theory/             # Vector, Deque, Map, Pair & Tuple, String & 2D Vector
│   └── problem_solving/
├── Week 03/
│   ├── STL part 2 theory/      # Priority Queue, Set, Multiset, nested STL
│   └── problem solvting/
├── Week 04/
│   └── problem solving/
├── Week 05/
│   └── problem solving/
├── Week 06/
├── Week 07/
│   └── Math and Number Theory -1/
├── Week 08/
│   └── Difference array and PBDS/
├── Week 09/
│   ├── Bit Manipulation -1/
│   └── problem solving/
│
├── .gitignore
└── README.md
```

---

## 🧠 Topics Covered

<details>
<summary><b>📘 Foundations & STL (Weeks 1–3)</b></summary>

- Input/output, conditionals, loops, arrays, strings
- `vector`, `pair`, `tuple`, `deque`, `map`, `string`, 2D vectors
- `set`, `multiset`, `priority_queue`
- Nested STL containers

</details>

<details>
<summary><b>⚙️ Problem Solving Techniques (Weeks 4–6)</b></summary>

- Array and subarray problems
- Sum-based problems (two values, three values, subarray sums)
- Sorting and greedy-style thinking
- Deque and string processing

</details>

<details>
<summary><b>🔢 Math & Number Theory (Week 7)</b></summary>

- Prime numbers and primality testing
- GCD and LCM
- Divisors
- Binary exponentiation

</details>

<details>
<summary><b>📈 Advanced Data Structures (Week 8)</b></summary>

- Difference array and prefix-sum based range updates
- PBDS (Policy Based Data Structures)
- Order statistics and range query problems

</details>

<details>
<summary><b>💡 Bit Manipulation (Week 9)</b></summary>

- Bitwise operators (AND, OR, XOR, shifts)
- Bit tricks and masks
- XOR-based problems

</details>

---

## ▶️ How to Run a Solution

```bash
# 1. Clone the repository
git clone https://github.com/habibprogrammerbd/cpp-DSA-problem-solving.git
cd cpp-DSA-problem-solving

# 2. Compile any solution (example)
g++ -std=c++17 -O2 "Week 01/Counting.cpp" -o solution

# 3. Run it
./solution
```

Run with a file instead of typing input:

```bash
./solution < input.txt > output.txt
```

> Solutions read from standard input and write to standard output, matching the format used on online judges.

---

## 🧱 My C++ Template

The skeleton I start most problems with:

```cpp
#include <bits/stdc++.h>
using namespace std;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        // solve here
    }
    return 0;
}
```

---

## 🏷️ Naming Convention

- Files are named after the **problem title**, e.g. `Sum_of_Two_Values.cpp`
- Names like `A.cpp`, `B.cpp` come from **contest problems** (A, B, C…)
- Each week folder is self-contained: theory first, then solutions

---

## 🎯 Principles I Follow

1. **Understand before coding**: read the constraints, then pick the approach.
2. **Think about complexity first**: check time and memory limits before writing code.
3. **Re-solve, don't just remember**: revisit hard problems after a week.
4. **Consistency over intensity**: a little every day beats a lot once a month.

---

## 🛠️ Tech Stack

| Tool | Purpose |
|------|---------|
| **C++17** | Main language for all solutions |
| **VS Code** | Editor |
| **CPH (Competitive Programming Helper)** | Testcase management |
| **Git & GitHub** | Version control and progress tracking |
| **GitHub Actions** | Automated README / stats updates |

---

## 🔗 My Other Repositories

| Repository | Description |
|------------|-------------|
| [leetcode-solutions](https://github.com/habibprogrammerbd/leetcode-solutions) | LeetCode problem solutions in C++ |
| [codeforces-solutions](https://github.com/habibprogrammerbd/codeforces-solutions) | Codeforces solutions |
| [coding-solutions](https://github.com/habibprogrammerbd/coding-solutions) | Mixed coding solutions, auto-synced |

---

## 📬 Connect

[![GitHub](https://img.shields.io/badge/GitHub-habibprogrammerbd-181717?style=for-the-badge&logo=github)](https://github.com/habibprogrammerbd)
[![Email](https://img.shields.io/badge/Email-habibprogrammerbd%40gmail.com-D14836?style=for-the-badge&logo=gmail&logoColor=white)](mailto:habibprogrammerbd@gmail.com)

---

<div align="center">

⭐ **If this repo helps you, consider giving it a star.**

*Consistency beats talent. Keep solving.*

</div>
