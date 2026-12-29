# Data Structures from Scratch in C++

A menu-driven console program that implements core data structures by hand, without the STL containers. Built while studying Data Structures and Algorithms. It is a work in progress.

## What's inside

| Structure | Operations available in the menu |
|---|---|
| Singly linked list | Insert at beginning, end or position; delete from beginning, end or position; display |
| Doubly linked list | Insert at beginning, end or position; display |
| Queue (array-based) | Enqueue, dequeue, display |
| Stack (linked) | Push, pop, peek, display, evaluate postfix, convert infix to postfix |

Values are stored as `std::variant<int, double, std::string, char>` (`MultiValue`). The menus currently accept integers only.

## Mini calculator

The stack powers a small expression calculator.

**Infix** is the usual way of writing math, with the operator *between* the operands: `(2+3)*4`. It needs precedence rules and parentheses to say what happens first.

**Postfix** (Reverse Polish Notation) puts the operator *after* its operands: `23+4*`. The order of operations is built into the writing, so no parentheses or precedence rules are needed.

To evaluate postfix, read left to right. Push each number onto a stack. When you meet an operator, pop the values it needs, apply it, and push the result.

| Read | Stack (top on the right) |
|---|---|
| `2` | 2 |
| `3` | 2 3 |
| `+` | 5 |
| `4` | 5 4 |
| `*` | 20 |

The program converts infix to postfix with a stack that holds operators until it is their turn (the idea behind the shunting-yard algorithm), then evaluates the result.

Supported: `+ - * / ^`, parentheses, and `~` for negation (`~3+5` gives `2`).

Current limits: single-digit operands, integer arithmetic, and infix input should be typed **without spaces**.

## Reusability through OOP

Each structure is a class in its own header, so it can be used in other programs without the menus.

- **Encapsulation:** nodes and head/top pointers are private. Other code works through methods such as `push` or `atEnd`, so the internals can change without breaking callers.
- **Independent objects:** each object keeps its own data, so one program can have several stacks or lists.
- **Mixed value types:** `MultiValue` lets the same class hold integers, decimals, text or characters.
- **Building on each other:** the calculator uses the stack's own `push` and `pop`.

```cpp
#include <iostream>
#include "header.h"
#include "Stack.h"

int main() {
    Stack history;
    history.push(std::string("open file"));
    history.push(std::string("edit line"));

    auto* last = history.pop();
    if (last == nullptr) return 1;  // nothing to undo

    if (auto* text = std::get_if<std::string>(&last->data))
        std::cout << "Undo: " << *text << '\n';
    delete last;  // the caller owns a popped node
}
```

To make the classes more reusable:

- Return values from methods instead of nodes, and leave printing and input to the menus.
- Move the calculator out of `Stack` into its own class that uses a `Stack`.
- Add destructors and define (or disable) copying.
- Include `header.h` in every header that uses `MultiValue`.
- Let queue operations and `display` handle every value type, not only `int` in the queue.

## Build and run

Requires a C++17 compiler.

```bash
g++ -std=c++17 main.cpp -o dsa
./dsa
```

## Files

```
main.cpp              Menus
header.h              Shared MultiValue type
LinkedList.h          Singly linked list
DoublyLinkedList.h    Doubly linked list
Queue.h               Queue
Stack.h               Stack and expression calculator
```

## Known issues

**Calculator**
- Precedence can be wrong: `1-2*3+4` gives `-9` instead of `-1`.
- Spaces in infix input can change the result.
- Unmatched `)` crashes the program.
- "Convert infix" shares the menu's stack, so it can crash if you pushed values first.
- A stray debug message (`true`) can appear during conversion.

**Data structures**
- Queue: `front` does not wrap around, and an emptied queue is not detected. Displaying a never-used queue reads out of bounds.
- Linked lists: inserting at position 1 of a non-empty list is broken.
- Singly linked list: deleting position 1, or deleting the end of a one-item list, is broken.
- Doubly linked list: deletion methods don't fully update `prev` and the tail, and are not in the menu yet.
- Stack: peek prints nothing and crashes when empty.

**General**
- Non-numeric input at a menu can cause an endless loop.
- Memory is not fully freed.

## Roadmap

- [ ] Fix the issues above
- [ ] Multi-digit and decimal numbers
- [ ] Add destructors
- [ ] Add trees, hash tables, heaps and graphs

## Author

Yakob Abdisa
