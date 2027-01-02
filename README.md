# TestRunner

A lightweight C++ test-case runner I am building from scratch to practise competitive programming and prepare for ZCO and IOI.

## Current development milestone

The latest local version adds automatic compilation and basic execution of a C++ solution on Windows. It is still a work in progress.

- [x] Read files and handle missing files
- [x] Compare two files line by line
- [x] Report numbered OK, MISMATCH, EXTRA LINE and MISSING LINE
- [x] Generate a final PASS/FAIL verdict
- [x] Save comparison results to `result.txt`
- [x] Detect GCC, Clang or MSVC (using Visual Studio discovery for MSVC)
- [x] Compile `solution.cpp` into `solution.exe` and stop on compilation errors
- [x] Add basic execution of the compiled solution
- [ ] Automatically feed `input.txt` to the solution
- [ ] Capture stdout in `output.txt` and compare it with `expected.txt`
- [ ] Handle runtime errors and time limits
- [ ] Measure execution time per test
- [ ] Support multiple test cases

The MSVC compilation path has been tested locally. GCC and Clang detection are implemented but have not been verified on separate machines. Basic execution has been added but not yet confirmed by an end-to-end run.

**Important:** The current comparison still uses `input.txt` and `expected.txt`. It does not yet judge the actual output of the compiled solution.

## Getting started (Windows)

Requirements: a C++17-capable compiler (GCC, Clang, or Visual Studio Build Tools with C++ support).

```powershell
git clone https://github.com/akyourowngames/testrunner.git
cd testrunner
```

Build the runner with one of the following:

```powershell
g++ -std=c++17 -O2 main.cpp -o testrunner.exe
```

```powershell
clang++ -std=c++17 -O2 main.cpp -o testrunner.exe
```

Or, from a Visual Studio Developer Command Prompt:

```bat
cl /std:c++17 /O2 /EHsc /MT /Fe:testrunner.exe main.cpp
```

For the current development milestone, place these files in the same directory:

| File | Purpose |
| --- | --- |
| `main.cpp` | Test runner source |
| `solution.cpp` | Your C++ solution; use a simple program that prints a message for now |
| `input.txt` | Test data; currently also used as the first comparison file |
| `expected.txt` | Reference lines |
| `result.txt` | Generated comparison report |
| `solution.exe` | Generated solution executable |

Run in PowerShell:

```powershell
.\testrunner.exe
```

The runner checks for GCC and Clang on PATH before attempting Visual Studio discovery. A C++ compiler must be installed; the runner does not install one. Run only trusted local solution code: execution is not sandboxed and no timeout is implemented yet.

## Journal

I am building this stage by stage to learn how competitive programming tools work and get myself ready for ZCO and IOI. Each stage teaches me something new, from file handling and boolean logic to interacting with compilers and processes.

The first milestone built the foundation of my simple test runner. The next milestone adds automatic compilation and execution on Windows. Input/output redirection is next.

Built by Krish Verma.
