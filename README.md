# SPC

C practical files for **Structured Programming Concepts (26CSE0105)**, 1st semester, B.E. CSE, Chitkara University.

Every practical has its own folder (`Practical_1` to `Practical_30`). Inside each folder there is the `.c` file with the code and a `.txt` file with the aim, a short description and the output. Practical 15 has two programs so it has `practical15a.c` and `practical15b.c`.

## Practicals

1. Install compiler and Hello World
2. Hello, C! with comments
3. Macros and preprocessor directives
4. Input name, age and marks and print them
5. Variables, constants and data types
6. Data types, modifiers and sizeof
7. Operators (arithmetic, relational, logical, bitwise)
8. Ternary operator and type casting
9. Evaluating equations
10. Grade calculator (if-else and switch)
11. Sum of first n natural numbers (while loop)
12. Armstrong number
13. Count digits and reverse a number
14. Fibonacci series
15. Switch case (vowel/consonant, positive/negative/zero)
16. Star patterns
17. Number pattern (multiplication table)
18. Fibonacci, sum of even numbers, break/continue/goto
19. Prime numbers in a range using function
20. Functions (factorial, prime check, swap)
21. Storage classes
22. Array of marks and matrix addition
23. Duplicate elements in an array
24. Matrix multiplication
25. Transpose of a matrix
26. Structure for student details
27. Adding two distances using structure
28. Adding two complex numbers using structure
29. Employee records (array of structures)
30. Menu driven string functions

## How to run

You need GCC (or Code::Blocks / Dev-C++).

```
gcc practical1.c -o practical1
./practical1
```

On Windows run `practical1.exe` instead of `./practical1`.

Programs that use `math.h` (like Practical 9) may need `-lm` at the end:

```
gcc practical9.c -o practical9 -lm
```

Rohan
