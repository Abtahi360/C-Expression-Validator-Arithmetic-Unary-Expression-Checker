### 📌 **Title:**

**C++ Expression Validator: Arithmetic & Unary Expression Checker**

### ✨ **Subtitle (Project Summary):**

A simple C++ console application that checks whether a given arithmetic or unary expression is valid based on custom rules. It ensures correct syntax for variable assignments and unary operations like `++X`, `X++`, etc.

---

### 🔧 **What This Program Does:**

#### ✅ **1. Validates Arithmetic Assignment Expressions**

* Ensures the expression follows the format: `Variable = Expression` (e.g., `A = X + Y / Z`)
* Checks:

  * There's exactly **one variable on the left-hand side** (like `A`)
  * The right-hand side contains **no more than two operators**
  * There are **no two letters side-by-side without an operator** (e.g., `XY+Z` is invalid)

#### ✅ **2. Validates Unary Expressions**

* Accepts common unary expressions:

  * `++X`, `X++`, `--X`, `X--` ✅
  * Rejects incorrect formats like `---X`, `+X-` ❌
* Removes extra spaces automatically before validation

---

### 🛠️ **Technologies Used:**

* **Language:** C++
* **Standard Library:** iostream (for input/output)

---

### 📚 **Key Functions in the Code:**

| Function     | Purpose                                                                                 |
| ------------ | --------------------------------------------------------------------------------------- |
| `countOpt()` | Counts the number of arithmetic operators (`+`, `-`, `*`, `/`) in an expression         |
| `spaceR()`   | Removes spaces from the input string                                                    |
| `valid()`    | Checks if a string is a valid single-letter variable                                    |
| `split()`    | Splits an expression at the `=` sign into left and right parts                          |
| `inValid()`  | Detects if there are two adjacent alphabetic characters (like `XY`) without an operator |
| `validE()`   | Main checker for arithmetic expressions                                                 |
| `unaryExp()` | Checks if the expression is a valid unary operation                                     |

---

### 🧑‍💻 **How to Use:**

1. Run the program.
2. Enter an arithmetic expression like `A = X + Y / Z`.
3. It will tell you if it's valid or invalid.
4. Then, enter a unary expression like `++X` or `X--`.
5. The program will validate that as well.
