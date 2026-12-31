# testrunner

A test-case runner I am building in C++ to practice competitive programming.

It compares my program's output with the expected output, line by line, and tells me exactly which line broke.

## What works so far

- Opens input.txt and prints it line by line, with an error message if the file is missing
- Opens input.txt and expected.txt together and compares them line by line
- Prints numbered OK or MISMATCH for every line
- Catches extra or missing lines when the two files have different lengths
- Prints one final VERDICT: PASS or VERDICT: FAIL

## Coming next

- [ ] Compile and run a real solution.cpp automatically
- [ ] Feed saved test inputs and capture output
- [ ] Timing per test
- [ ] Multiple test cases in one run
- [ ] More edge cases: empty lines, trailing spaces, very large files

## Run it

g++ main.cpp -o testrunner
./testrunner

On Windows: .\testrunner.exe

## Journal

Building this stage by stage, typing every line myself. Stage 1 taught me ifstream and getline. Stage 2 taught me reading two files together in one loop. Stage 3 taught me catching missing lines and printing a final verdict. The goal: a runner I actually use for IOI practice, shipped for Hack Club Molten.

Built by Krish Verma.
