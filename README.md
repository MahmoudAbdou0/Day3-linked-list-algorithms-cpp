# Linked List and Sorting Algorithms in C++

A small C++ project where I build a doubly linked list from scratch and use it to practice sorting and searching algorithms. I also implement insertion sort on a plain array.

## What's in the project

### 1. Doubly Linked List

- `Node` class with `data`, `next`, and `prev`.
- `LinkedList` class with `head` and `tail` pointers.
- Methods:
  - `pushBack(data)` adds a node at the end in O(1), using `tail`.
  - `print()` prints all values from head to tail.
  - `getHead()` and `getTail()` return the ends of the list.
  - A destructor that frees every node, so there are no memory leaks.

### 2. Bubble Sort (on the linked list)

- Compares neighbouring nodes and swaps their data if they are out of order.
- Uses `end = end->prev` to shrink the unsorted part after each pass.
- A `swapped` flag stops early when the list is already sorted.

### 3. Selection Sort (on the linked list)

- Each pass finds the smallest value in the unsorted part and swaps it into the first unsorted position.
- Stops when `start` reaches `tail`, because the last node is already in place.

### 4. Binary Search (on the linked list)

- Works on a sorted list only, so it runs after one of the sorts.
- Finds the middle node using the slow and fast pointer technique.
- Searches the range `[start, end)` and returns the node, or `nullptr` if it is not found.

### 5. Insertion Sort (on an array)

- Takes each element and moves it left, one swap at a time, until it reaches its place.
- Uses my own `swap(int &a, int &b)` function.

## Complexity

| Algorithm                      | Best                     | Worst | Extra space |
| ------------------------------ | ------------------------ | ----- | ----------- |
| Bubble sort                    | O(n) with `swapped` flag | O(n²) | O(1)        |
| Selection sort                 | O(n²)                    | O(n²) | O(1)        |
| Insertion sort                 | O(n)                     | O(n²) | O(1)        |
| Binary search on a linked list | O(1)                     | O(n)  | O(1)        |

Binary search is O(n) on a linked list because finding the middle node needs a walk. It is only O(log n) on an array.

## How to build and run

```bash
g++ main.cpp -o main
./main
```

Example output:

```
100 20 200 10
10 20 100 200
```

## What I learned

- How pointers connect nodes, and why `head` and `tail` must never be lost.
- Why `head` must stay untouched when printing, so a temporary pointer is used.
- The difference between `=` (assignment) and `==` (comparison), which caused a real bug.
- Why loop conditions matter: `start != tail` versus `start->next != tail` changes whether the sort finishes.
- How bubble, selection, and insertion sort differ.
- Why binary search is not faster on a linked list.

## Possible next steps

- Insertion sort on the linked list.
- More operations: `pushFront`, `popBack`, `remove`, `search`, `reverse`.
- A copy constructor and assignment operator (Rule of Three).
- A template version (`template <typename T>`) to store any data type.
