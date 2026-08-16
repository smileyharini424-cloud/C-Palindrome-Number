# C Palindrome Number

## Explanation

This program checks whether a given integer is a palindrome.

A palindrome number remains the same when its digits are reversed.

For example:

121 → 121

123 → 321

Therefore 121 is a palindrome while 123 is not.

## Problem Statement

Write a C program to determine whether a given integer is a palindrome number.

## Features

- Accepts an integer
- Reverses the number
- Compares original and reversed values
- Identifies palindrome numbers
- Uses a while loop

## How It Works

The original number is stored in another variable.

The program reverses the input number by repeatedly extracting its last digit.

The reversed number is then compared with the original number.

If both values are equal the number is a palindrome.

Otherwise it is not a palindrome.

## Technologies Used

- C
- GCC Compiler
- Code Editor

## Data Structure Used

No data structure is used.

## Methods Used

- main()
- printf()
- scanf()

## Control Structure Used

- while loop
- if else statement

## Operators Used

- % Modulus
- / Division
- * Multiplication
- + Addition
- == Comparison

## Program Flow

Start
↓
Read number
↓
Store original number
↓
Reverse the number
↓
Compare original and reversed numbers
↓
If equal
↓
Display Palindrome
↓
Otherwise
↓
Display Not Palindrome
↓
End

## Sample Input

Enter an integer: 121

## Sample Output

121 is a palindrome number.

## Sample Input 2

Enter an integer: 123

## Sample Output 2

123 is not a palindrome number.

## Time Complexity

O(d)

where d is the number of digits in the input number.

## Space Complexity

O(1)

## Key Learning

This program teaches how to reverse a number and use the result to check whether the number is a palindrome.

## File Location

palindrome.c

## Repository Structure

C-Palindrome-Number/
├── README.md
└── palindrome.c

## Author

V.Harini
