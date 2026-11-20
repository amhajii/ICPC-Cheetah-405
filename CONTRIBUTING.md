# Contributing Guide

Thank you for contributing to this repository!

This repository is a shared workspace for our ICPC preparation. Its goal is to organize learning resources, algorithm implementations, problem solutions, and contest experiences in a consistent and collaborative way.

Whether you are adding a new algorithm, solving a problem, improving documentation, or reviewing existing code, please follow the guidelines below.

---

## 1. Repository Structure

Before adding files, make sure you are using the appropriate directory.

| Directory | Purpose |
|---|---|
| `algorithms/` | Reusable algorithm implementations |
| `notes/` | Learning notes and theoretical explanations |
| `problems/` | Solutions to individual problems |
| `contests/` | Contest submissions, virtual contests, and upsolving |
| `team/` | Team information, roadmap, and progress |
| `templates/` | Reusable code and documentation templates |
| `docs/` | General documentation and archived resources |

Avoid placing files in the repository root unless they are general project files.

## 2. Adding Algorithm Implementations

Reusable algorithms should be placed under the appropriate category inside `algorithms/`.

Examples:

```text
algorithms/
├── data-structures/
│   ├── linked-list/
│   └── segment-tree/
├── graph/
│   ├── bfs.cpp
│   └── dijkstra.cpp
└── sorting-searching/
    └── quick-sort/
```

### Code Guidelines

- Prefer readable and straightforward implementations.
- Use meaningful variable and function names.
- Avoid unnecessary complexity and duplicated code.
- Include comments when the implementation is not self-explanatory.
- Mention important constraints or assumptions.
- Specify the time and space complexity when relevant.

Whenever possible, include a short explanation of the algorithm.

## 3. Adding Problem Solutions

Solutions to online judge problems belong in `problems/`, organized by platform.

For example:

```text
problems/
└── codeforces/
    ├── 123A.cpp
    └── 456B.cpp
```

### File Naming

Use the problem ID or a short descriptive name.

Examples:

- `123A.cpp`
- `two-sum.cpp`
- `maximum-subarray.cpp`

### Solution Requirements

When possible, each solution should include:

- Problem name or ID
- Problem link
- Algorithm or main idea
- Time complexity
- Space complexity

Example:

```cpp
/*
 * Problem: Two Sum
 * Platform: LeetCode
 * Link: https://leetcode.com/problems/two-sum/
 *
 * Approach: Hash Map
 * Time Complexity: O(n)
 * Space Complexity: O(n)
 */
```

Do not submit incomplete, untested, or unrelated files as final solutions. If a solution is still in progress, keep it in the appropriate working area or mark its status clearly.

## 4. Contest Workflow

Contest-related files should be organized under `contests/`.

- `team-contests/`: Official or team-based contests.
- `virtual-contests/`: Virtual contest attempts.
- `upsolving/`: Problems revisited after a contest.

After each contest, try to record:

- Contest name and date
- Problems solved during the contest
- Problems solved after the contest
- Unsolved problems and their main difficulties
- New algorithms or techniques learned

Use `templates/contest-template.md` whenever possible.

## 5. Notes and Documentation

Learning notes should be placed in the relevant topic directory inside `notes/`.

Keep notes:

- Structured and easy to navigate.
- Focused on one topic per file.
- Supported by examples when useful.
- Linked to relevant implementations when available.

Avoid duplicating existing notes. Improve or update existing documentation when appropriate.

## 6. Git Workflow

To keep collaboration organized, use descriptive commit messages.

### Commit Message Format

Use the following convention:

```text
<type>: <short description>
```

Recommended types:

| Type | Usage |
|---|---|
| `feat` | Add a new algorithm or solution |
| `fix` | Fix an incorrect implementation |
| `docs` | Add or update documentation |
| `refactor` | Improve code structure without changing behavior |
| `test` | Add or update test cases |
| `chore` | Repository maintenance |

Examples:

```bash
git commit -m "feat: add dijkstra implementation"
git commit -m "fix: correct binary search boundary"
git commit -m "docs: update graph theory notes"
git commit -m "feat: add codeforces problem 123A"
```

### Recommended Workflow

1. Pull the latest changes before starting:
   ```bash
   git pull origin main
   ```

2. Create a branch for substantial changes:
   ```bash
   git switch -c feat/algorithm-name
   ```

3. Make your changes and test your code.

4. Stage and commit your changes:
   ```bash
   git add .
   git commit -m "feat: add algorithm-name"
   ```

5. Push your branch:
   ```bash
   git push -u origin feat/algorithm-name
   ```

6. Open a Pull Request and review the changes before merging.

For small changes, direct commits to `main` may be acceptable if both team members agree.

## 7. Collaboration Rules

Since this repository is maintained by a two-member team:

- Keep each other informed about major changes.
- Avoid editing the same files simultaneously when possible.
- Pull recent changes before pushing.
- Review each other's important implementations.
- Discuss major structural changes before applying them.
- Keep `team/progress.md` updated as the preparation progresses.

The goal is not just to collect code, but to build a shared and useful knowledge base.

## 8. Before Submitting

Before committing your changes, check the following:

- [ ] The file is placed in the correct directory.
- [ ] The filename is clear and consistent.
- [ ] The code compiles and has been tested when applicable.
- [ ] Complexity is documented when relevant.
- [ ] No unnecessary temporary files are included.
- [ ] Existing files have not been unintentionally overwritten.
- [ ] The commit message describes the change.

---

## Final Note

Consistency matters more than complexity.

Keep implementations simple, document what you learn, share useful discoveries, and focus on improving as a team.

**Happy Coding & Good Luck with ICPC!**