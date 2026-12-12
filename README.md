# Colla

### An Experimental C++ Compiler Exploring ML-Assisted Code Optimization

> Building a compiler from scratch and exploring how machine learning can improve compilation efficiency and code optimization.

## Overview

Colla is an experimental compiler project initially developed in C++17 to explore compiler architecture, programming language processing and optimization techniques.

The current implementation focuses on arithmetic expression processing, lexical tokenization, recursive-descent parsing, operator precedence and three-address intermediate code generation.

The long-term objective is to integrate machine learning into the compiler optimization pipeline to make intelligent optimization decisions, reduce unnecessary compilation overhead and improve generated-code performance.

## Problem Statement

Traditional compilers rely on predefined optimization passes and heuristics. Applying unnecessary optimization passes can increase compilation time and computational overhead.

Colla aims to explore whether machine learning can analyze program characteristics, predict useful optimization strategies and reduce unnecessary optimization work.

## Current Implementation

**Status: Basic C++ implementation**

- Lexical analysis and tokenization.
- Recursive-descent parsing.
- Operator precedence handling.
- Three-address intermediate code generation.
- Basic syntax error detection.
- Arithmetic expression processing.

### Example

**Input:**
```cpp
a + b * 10
```

**Generated Intermediate Code:**
```text
t1 = b * 10
t2 = a + t1
```

## Proposed Architecture

```text
        SOURCE CODE
             |
             v
      LEXICAL ANALYSIS
             |
             v
       SYNTAX PARSING
             |
             v
    INTERMEDIATE REPRESENTATION
             |
             v
     ML-ASSISTED OPTIMIZATION
             |
             v
      OPTIMIZATION ENGINE
             |
             v
       CODE GENERATION
             |
             v
      ASSEMBLY / MACHINE CODE
```

*This represents the planned architecture, not the current implementation.*

## Future Development Roadmap

### 1. Advanced Compiler Architecture
- Abstract Syntax Tree (AST).
- Semantic analysis and type checking.
- Improved intermediate representation.
- Better compiler diagnostics.

### 2. Traditional Code Optimization
- Constant folding.
- Dead code elimination.
- Common subexpression elimination.
- Strength reduction.

### 3. Machine Learning Integration
- Analyze source-code and intermediate-representation characteristics.
- Train models to predict useful optimization passes.
- Avoid unnecessary optimization operations.
- Explore ML-assisted optimization-pass selection.
- Investigate reducing compilation overhead through intelligent decisions.

### 4. Assembly-Level Development
- Explore assembly language for low-level code generation.
- Investigate register allocation and instruction selection.
- Study processor instructions and execution efficiency.
- Compare generated-code performance.

### 5. Performance Benchmarking
- Compilation time.
- Optimization-pass execution time.
- Generated-code execution time.
- Memory consumption.
- Comparison between conventional and ML-assisted optimization.

## Technology Stack

| Technology | Purpose |
|---|---|
| C++17 | Core compiler implementation |
| STL | Data structures and utilities |
| Assembly | Planned low-level development |
| Python | Planned ML experimentation |
| Machine Learning | Intelligent optimization decisions |
| Git & GitHub | Version control |

## Build and Run

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o colla
./colla
```

## Research Direction

**Can machine-learning-assisted optimization reduce unnecessary compiler operations and compilation overhead while maintaining or improving generated-code performance?**

The project will investigate this through controlled experiments and comparisons with conventional compiler optimization techniques.

## Development Status

| Component | Status |
|---|---|
| Basic lexer | Implemented |
| Recursive-descent parser | Implemented |
| Intermediate code generation | Implemented |
| AST and semantic analysis | Planned |
| Traditional optimization | Planned |
| Assembly-level development | Planned |
| ML-assisted optimization | Planned |
| Performance benchmarking | Planned |

---

**Colla — Exploring the intersection of compiler design, systems programming and intelligent code optimization.**
