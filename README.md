# 🧪 testrunner

![C++](https://img.shields.io/badge/C%2B%2B-17-blue) ![Status](https://img.shields.io/badge/status-building-orange) ![Hack Club](https://img.shields.io/badge/Hack%20Club-Molten-red)

A test-case runner I am building in C++ to practice competitive programming.

It compares my program's output with the expected output, line by line, and tells me exactly which line broke.

## ✅ What works so far

- 📂 Opens `input.txt` and prints it line by line, with an error message if the file is missing
- 🔍 Opens `input.txt` and `expected.txt` together and compares them line by line
- 🏷️ Prints `OK` or `MISMATCH` for every line, with line numbers

## 🚧 Coming next

- [ ] Catch extra / missing lines when files have different lengths
- [ ] Final `PASS` / `FAIL` verdict
- [ ] Compile and run a real `solution.cpp` automatically
- [ ] Feed saved test inputs and capture output
- [ ] Timing per test
- [ ] Multiple test cases in one run

## ▶️ Run it

```bash
g++ main.cpp -o testrunner
./testrunner
```

On Windows: `.\testrunner.exe`

## 📝 Journal

Building this stage by stage, typing every line myself. Stage 1 taught me `ifstream` and `getline`. Stage 2 taught me reading two files together in one loop. The goal: a runner I actually use for IOI practice, shipped for Hack Club Molten.

---

Built by [Krish Verma](https://github.com/akyourowngames) 🇮🇳
