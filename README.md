from pathlib import Path

readme = r'''# ⚡ 1337 — THE ROAD TO BECOMING A STUDENT

<p align="center">
  <img src="https://capsule-render.vercel.app/api?type=waving&color=0:070B16,35:172554,70:4338CA,100:06B6D4&height=240&section=header&text=LEARN.%20BUILD.%20UNDERSTAND.&fontSize=34&fontColor=FFFFFF&animation=fadeIn&fontAlignY=38&desc=MY%20JOURNEY%20TOWARD%201337&descAlignY=60&descSize=18" width="100%" />
</p>

<p align="center">
  <b>One goal: become a 1337 student.</b>
  <br>
  <i>Learning by doing. Understanding before memorizing. Improving one problem at a time.</i>
</p>

<p align="center">
  <img src="https://img.shields.io/badge/GOAL-1337%20CODING%20SCHOOL-2563EB?style=for-the-badge" />
  <img src="https://img.shields.io/badge/MAIN%20LANGUAGE-C-A8B9CC?style=for-the-badge&logo=c&logoColor=white" />
  <img src="https://img.shields.io/badge/ENVIRONMENT-UBUNTU-E95420?style=for-the-badge&logo=ubuntu&logoColor=white" />
  <img src="https://img.shields.io/badge/STATUS-PREPARATION-0891B2?style=for-the-badge" />
</p>

---

## 01 — ABOUT THIS REPOSITORY

Welcome to my personal 1337 preparation workspace.

This repository documents my path toward becoming a student at **1337 Coding School** in Morocco, part of the 42 Network.

I use this space to organize what I study, keep track of my progress, practice programming challenges, review difficult concepts, and prepare for the learning environment of 1337.

The main focus is not simply to make code work. It is to understand:

- What the program is doing.
- How data is stored and manipulated in memory.
- Why an algorithm works.
- How to find and fix bugs independently.
- How to write clean, readable and reliable C code.
- How to use Linux and developer tools confidently.

I believe that real progress comes from writing code, making mistakes, debugging, asking questions, and trying again.

> **The objective is not to collect solutions. The objective is to build problem-solving skills.**

---

## 02 — WHY 1337?

1337 is a coding school in Morocco built around project-based learning and peer learning.

Its approach is different from a traditional classroom: students learn by working on projects, researching, experimenting, collaborating, and evaluating each other's work.

The official admission journey includes online tests, a check-in stage, and the four-week Piscine. The Piscine is an intensive experience where candidates work on programming projects and discover the school's learning methods.

I am preparing because I want to develop the technical foundations and the mindset needed to face that challenge.

Useful official pages:

- [1337 — Official Website](https://www.1337.ma/)
- [How to Join 1337](https://www.1337.ma/en/steps/)
- [The 1337 Piscine](https://www.1337.ma/en/the-pool/)
- [The 1337 Curriculum](https://www.1337.ma/en/the-curriculum/)

---

## 03 — MY PREPARATION STRATEGY

My preparation is organized around practice rather than passive learning.

### Step 1 — Understand the fundamentals

Before trying to solve harder exercises, I review the foundations of C:

- Variables and data types.
- Operators and expressions.
- Conditions.
- Loops.
- Functions and function prototypes.
- Arrays.
- Strings.
- Structures.
- Compilation and debugging.

The goal is to understand what each concept does and when to use it.

### Step 2 — Learn how memory works

A major part of my C preparation is understanding memory instead of treating pointers as mysterious syntax.

Topics I study:

- Memory addresses.
- Pointers and dereferencing.
- Pointer arithmetic.
- The relationship between arrays and pointers.
- Character pointers and strings.
- Double pointers.
- Stack and heap.
- Dynamic memory allocation.
- `malloc`, `free`, `calloc` and `realloc`.
- Memory leaks and invalid memory access.

I practice by tracing addresses and values step by step, then checking my understanding with small C programs.

### Step 3 — Practice C exercises

I solve exercises progressively and organize them by topic.

Examples of the concepts I practice:

- Printing and manipulating characters.
- Working with arrays.
- Reversing and traversing strings.
- Implementing standard string operations.
- Searching and comparing values.
- Understanding function parameters and return values.
- Working with pointers and memory.
- Recreating small functions from scratch.

I try to write the solution myself before looking at external examples.

### Step 4 — Improve problem-solving

For every exercise, I try to follow a repeatable process:

1. Read the subject carefully.
2. Identify the input, output and constraints.
3. Split the problem into smaller steps.
4. Think about edge cases.
5. Write the code.
6. Compile with strict warnings.
7. Test normal and unusual inputs.
8. Debug the problem instead of randomly changing code.
9. Review the final implementation.

### Step 5 — Prepare for the 1337 environment

Programming is only one part of the preparation. I also practice the tools and habits that make independent work possible:

- Working in a Linux terminal.
- Navigating files and directories.
- Compiling C programs with GCC.
- Reading compiler errors.
- Using Git and GitHub.
- Organizing projects.
- Reading documentation and manual pages.
- Testing code carefully.
- Explaining my reasoning to another person.

---

## 04 — WHAT I AM STUDYING

### C Programming

| Topic | What I want to understand |
|:--|:--|
| Fundamentals | Variables, types, operators and expressions |
| Conditions | `if`, `else`, `switch` and logical operators |
| Loops | `while`, `for` and nested loops |
| Functions | Parameters, return values and prototypes |
| Arrays | Indexing, traversal and memory layout |
| Strings | Null terminators and character manipulation |
| Pointers | Addresses, dereferencing and pointer arithmetic |
| Double pointers | Multiple levels of indirection |
| Dynamic memory | Allocation, resizing and freeing memory |
| Structures | Grouping related data |
| Algorithms | Searching, sorting and problem decomposition |
| Debugging | Finding the cause of incorrect behavior |

### Linux and Unix

I use Ubuntu as my main development environment and practice terminal commands such as:

```bash
pwd
ls
cd
mkdir
touch
cp
mv
rm
cat
grep
find
man
chmod
```

I also practice compiling and running C programs:

```bash
gcc -Wall -Wextra -Werror main.c -o program
./program
```

The purpose is to become comfortable working without depending on a graphical interface for every task.

### Git and GitHub

I use Git to track my work and GitHub to keep my preparation organized.

Commands I practice:

```bash
git status
git add .
git commit -m "message"
git log
git branch
git switch
git push
git pull
```

---

## 05 — LEARNING RESOURCES

These are the resources I use or refer to during my preparation. Some are learning courses, some are documentation, and some are examples of how other students organize their Piscine work.

### Video courses

**Bro Code — C Programming Full Course**

A beginner-friendly course I use to review C fundamentals, from variables and control flow to arrays, pointers and dynamic memory.

- [Watch the C Programming Full Course](https://www.youtube.com/watch?v=xND0t1pr3KY)
- [Bro Code YouTube Channel](https://www.youtube.com/@BroCodez)

### 1337 and 42 resources

**1337 — Official Website**

The primary source for information about the school, admission stages, Piscine and curriculum.

- [1337 Official Website](https://www.1337.ma/)
- [Admission Steps](https://www.1337.ma/en/steps/)
- [Piscine Information](https://www.1337.ma/en/the-pool/)
- [Curriculum](https://www.1337.ma/en/the-curriculum/)

**42 — Piscine and learning methodology**

Useful for understanding the wider 42 learning approach: practical exercises, peer learning, group work and peer evaluation.

- [The 42 Piscine](https://42.fr/en/admissions/42-piscine/)
- [The 42 Learning Method](https://42.fr/42-cest-quoi/la-methode-42/)

### GitHub practice repositories

**Its-Kaizen — 1337 Pool / Piscine**

A repository containing examples and material related to the 1337 Pool. I use it as a reference for understanding the kind of exercises and organization encountered in the Piscine.

- [1337-Pool-Piscine-42-Network](https://github.com/Its-Kaizen/1337-Pool-Piscine-42-Network)

**Other Piscine repositories**

I also explore public repositories to compare approaches, discover exercise ideas, and understand how other candidates structure their work.

- [42 Piscine — elydre](https://github.com/elydre/42-piscine)
- [42 School Piscine — nataliakzm](https://github.com/nataliakzm/School42_Piscine)
- [42 Piscine — jraleman](https://github.com/jraleman/42.Piscine-C)

> Public solutions are references, not shortcuts. I try to solve an exercise independently first. If I inspect another implementation, I focus on understanding the reasoning and then write my own version.

### Documentation and reference websites

When I need a precise explanation, I prefer documentation and technical references:

- [cppreference — C language reference](https://en.cppreference.com/w/c)
- [GNU Compiler Collection (GCC)](https://gcc.gnu.org/)
- [Linux manual pages](https://man7.org/linux/man-pages/)
- [Linux Journey](https://linuxjourney.com/)
- [Git Documentation](https://git-scm.com/doc/)
- [Learn Git Branching](https://learngitbranching.js.org/)

---

## 06 — HOW I WORK ON AN EXERCISE

I want every exercise in this repository to represent something I understand, not just code that happens to pass a test.

My workflow:

```text
          READ THE SUBJECT
                 |
                 v
        UNDERSTAND THE RULES
                 |
                 v
          PLAN THE LOGIC
                 |
                 v
           WRITE THE CODE
                 |
                 v
        COMPILE WITH WARNINGS
                 |
                 v
           TEST THE OUTPUT
                 |
                 v
          DEBUG IF NEEDED
                 |
                 v
       REVIEW AND UNDERSTAND
```

### My coding principles

- I do not want to depend on copy-paste solutions.
- I try to understand the reason behind every pointer operation.
- I test edge cases, not only the easiest input.
- I pay attention to compiler warnings.
- I keep my code readable and organized.
- I revisit concepts that I cannot explain clearly.
- I prefer understanding one concept deeply over memorizing many examples.

---

## 07 — TOOLS AND ENVIRONMENT

<p align="center">
  <img src="https://skillicons.dev/icons?i=c,linux,bash,git,github,vscode&theme=dark" />
</p>

| Tool | Purpose |
|:--|:--|
| Ubuntu | Main operating system |
| GCC | Compiling C programs |
| VS Code | Code editor |
| Git | Version control |
| GitHub | Repository hosting |
| GDB | Debugging |
| Valgrind | Memory error analysis |
| Norminette | 42-style C code checks |

I use strict compilation flags while practicing:

```bash
gcc -Wall -Wextra -Werror
```

These flags help me catch mistakes early instead of ignoring warnings.

---

## 08 — REPOSITORY STRUCTURE

The repository is intended to grow as my preparation progresses.

```text
my_project/
│
├── 1337/
│   │
│   ├── notes/
│   │   ├── c/
│   │   ├── pointers/
│   │   ├── memory/
│   │   └── linux/
│   │
│   ├── exercises/
│   │   ├── fundamentals/
│   │   ├── arrays/
│   │   ├── strings/
│   │   ├── pointers/
│   │   └── memory/
│   │
│   ├── exams/
│   │   ├── exam00/
│   │   ├── exam01/
│   │   ├── exam02/
│   │   └── practice/
│   │
│   ├── projects/
│   │
│   └── progress/
│
└── README.md
```

The structure may change as I add new topics, exercises and projects.

---

## 09 — PROGRESS TRACKER

This checklist represents the areas I am working to strengthen. It is a learning roadmap, not a claim that every topic is already mastered.

### C foundations

- [x] Start learning C.
- [x] Practice variables, conditions and loops.
- [x] Work with functions and arrays.
- [ ] Become fully confident with strings.
- [ ] Strengthen algorithmic problem-solving.

### Pointers and memory

- [x] Understand basic pointers.
- [x] Practice dereferencing and pointer arithmetic.
- [x] Explore the relationship between arrays and pointers.
- [ ] Become fully confident with double pointers.
- [ ] Master dynamic memory management.
- [ ] Practice detecting memory errors.

### Development workflow

- [x] Set up a Linux development environment.
- [x] Compile C programs with GCC.
- [x] Start using Git and GitHub.
- [ ] Improve debugging speed.
- [ ] Become more efficient with terminal tools.
- [ ] Practice under exam conditions.

I update this section as I make real progress.

---

## 10 — THE MINDSET

Preparing for 1337 is not about knowing every programming concept before arriving.

It is about learning how to learn.

Some exercises take minutes. Others take hours. Sometimes the solution is simple, but understanding why it works takes much longer.

That is part of the process.

I want to become someone who can:

- Face an unfamiliar problem without immediately searching for the answer.
- Read documentation and extract what matters.
- Understand memory instead of guessing.
- Debug systematically.
- Learn from other people and share knowledge.
- Work consistently, even when a challenge is difficult.

<p align="center">
  <img src="https://capsule-render.vercel.app/api?type=rect&color=0:06B6D4,50:6366F1,100:8B5CF6&height=3" width="100%" />
</p>

<p align="center">
  <b>LEARN → PRACTICE → DEBUG → UNDERSTAND → REPEAT</b>
  <br><br>
  <i>The journey is still in progress.</i>
</p>

<p align="center">
  <img src="https://capsule-render.vercel.app/api?type=waving&color=0:070B16,50:312E81,100:0891B2&height=130&section=footer" width="100%" />
</p>
'''

path = Path("/mnt/data/README.md")
path.write_text(readme, encoding="utf-8")
print(f"Created {path} ({len(readme.splitlines())} lines, {path.stat().st_size} bytes)")
