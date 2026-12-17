Milestone 2 – Number Guessing Game with a Loop

1. Project Overview

Developed a C++ number guessing game using a while loop. The player must guess a fixed target number between 1 and 100.

2. Programming Details

- Programming language: C++
- Standard: C++17
- Compiler: GCC 16.2.0
- Fixed target number: 42
- Loop: while(true)

3. Features Implemented

- Accepts guesses between 1 and 100.
- Displays a Too Low hint.
- Displays a Too High hint.
- Displays a Correct hint.
- Counts accepted guesses.
- Rejects invalid numeric and non-numeric input.
- Stops when the correct number is guessed.

4. Compilation Instructions

Compile:

g++ -std=c++17 main.cpp -o guessing.exe

Run on Windows PowerShell:

.\guessing.exe

5. Sample Output

===== NUMBER GUESSING GAME =====
Guess a number between 1 and 100.

Enter your guess: 20
Too Low! Try again.

Enter your guess: 60
Too High! Try again.

Enter your guess: 42

Congratulations! You guessed correctly!
Total attempts: 3

6. Testing

- Test 1: Successful run using 20, 60 and 42.
- Test 2: Invalid numeric input using 150.
- Test 3: Non-numeric input using abc.
- Test 4: Boundary values 1 and 100.

7. What I Learned

I learned how to use while loops, if-else conditions, input validation, comparison operators and attempt counters in C++.

8. Conclusion

The Number Guessing Game was successfully implemented, compiled and tested using GCC 16.2.0.