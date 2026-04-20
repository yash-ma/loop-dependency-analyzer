# loop-dependency-analyzer
Built a C++ static analysis tool using LLVM IR to detect loop data  dependencies and identify parallelizable code regions. 
## Features
- Parses LLVM IR
- Detects loop conditions and branches
- Identifies memory dependencies
- Classifies loops as SAFE or UNSAFE for parallel execution

## Tech Stack
- C++
- LLVM IR
- Clang

## How to Run
1. Generate IR:
   clang -O0 -S -emit-llvm input.c -o output.ll

2. Run analyzer:
   Compile and run main.cpp

## Example
Safe:
A[i] = B[i] + C[i]

Unsafe:
A[i] = A[i-1] + 1
