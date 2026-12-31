# Generalised Data Structures Library (C++)

A header-only, type-agnostic Data Structures and Algorithms library built in modern C++ using generic programming (`template <class T>`). Designed with manual memory management, clean object-oriented encapsulation, and zero external dependencies.

---

## Features

- **Type-Independent (`template <class T>`):** Works seamlessly with `int`, `float`, `double`, `char`, `std::string`, and custom data types.
- **Header-Only Design:** Just `#include "GenericDSA.hpp"` and start using any data structure immediately—no separate compilation or linking required.
- **Memory-Safe:** Every structure implements custom destructors to ensure all dynamically allocated heap nodes are properly deallocated when objects go out of scope.
- **Namespace-Safe:** Avoids global `using namespace std;` pollution inside library headers.

---

## Implemented Data Structures

| Data Structure | Class Name | Core Operations |
| :--- | :--- | :--- |
| **Singly Linear Linked List** | `SinglyLL<T>` | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos`, `Display`, `Count` |
| **Singly Circular Linked List** | `SinglyCL<T>` | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos`, `Display`, `Count` |
| **Doubly Linear Linked List** | `DoublyLL<T>` | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos`, `Display`, `Count` |
| **Doubly Circular Linked List** | `DoublyCL<T>` | `InsertFirst`, `InsertLast`, `InsertAtPos`, `DeleteFirst`, `DeleteLast`, `DeleteAtPos`, `Display`, `Count` |
| **Stack (LIFO)** | `Stack<T>` | `Push`, `Pop`, `Display`, `Count` |
| **Queue (FIFO)** | `Queue<T>` | `Enqueue`, `Dequeue`, `Display`, `Count` |

---

## Project Structure

```text
Generalised-Data-Structures-Library/
├── GenericDSA.hpp     # Header-only library containing all generic data structures
├── main.cpp           # Comprehensive test suite and usage examples
├── .gitignore         # Ignores compiled binaries and build artifacts
└── README.md          # Project documentation
```

---

## Getting Started

### Prerequisites
- A C++ compiler supporting C++11 or later (`g++`, `clang++`, or MSVC)

### Quick Usage Example

```cpp
#include <iostream>
#include "GenericDSA.hpp"

int main()
{
    SinglyLL<int> list;
    list.InsertFirst(21);
    list.InsertFirst(11);
    list.InsertLast(51);
    list.Display(); // Output: | 11 | -> | 21 | -> | 51 | -> NULL

    Stack<std::string> stack;
    stack.Push("First");
    stack.Push("Second");
    std::cout << "Popped: " << stack.Pop() << "\n"; // Output: Popped: Second

    return 0;
}
```

### Compiling & Running the Test Suite

Clone the repository and run `main.cpp` to test all implemented data structures:

```bash
git clone https://github.com/ishantmahadik2004/Generalised-Data-Structures-Library.git
cd Generalised-Data-Structures-Library
g++ main.cpp -o test_suite
./test_suite
```

---

## Roadmap

- [x] Singly Linear & Circular Linked Lists
- [x] Doubly Linear & Circular Linked Lists
- [x] Generic Stack & Queue
- [ ] Binary Search Tree (`BST<T>`) with Traversals (Inorder, Preorder, Postorder)
- [ ] Generic Searching Algorithms (Linear Search, Binary Search)
- [ ] Generic Sorting Algorithms (Bubble, Selection, Insertion, Merge, Quick Sort)
- [ ] Refactor into modular per-structure `.hpp` headers
