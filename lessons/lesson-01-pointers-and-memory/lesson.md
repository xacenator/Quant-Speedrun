# Lesson 1: Pointers & Memory — The Mental Model

Read this, then complete `lesson-01-exercises.cpp` yourself. Solutions are in `lesson-01-solutions.cpp` — don't open until you've compiled and run your own attempts.

**Setup:** install a compiler if you don't have one (`xcode-select --install` on Mac gives you clang++). Compile with:
```
clang++ -std=c++17 -Wall -Wextra -g lesson-01-exercises.cpp -o ex && ./ex
```

---

## 1. Memory is one giant array

All of your program's memory is just a huge sequence of bytes, each with a numbered position. That position number is an **address**. That's it. That's the whole secret.

```cpp
int x = 42;
```
This says: reserve 4 bytes somewhere (say, at address 1000), and store 42 there. `x` is a *name* for that location.

## 2. A pointer is a variable that stores an address

```cpp
int x = 42;
int* p = &x;   // & means "address of". p now holds x's address (e.g. 1000)
```

`p` is not magic. It's a normal variable, 8 bytes on your machine, whose *value happens to be an address*. Two operators to memorize:

- `&x` — "where does x live?" → gives an address
- `*p` — "go to the address stored in p" → gives the thing there (**dereferencing**)

```cpp
std::cout << x;    // 42
std::cout << &x;   // 0x7ffd... (the address, some big hex number)
std::cout << p;    // same 0x7ffd... (p stores that address)
std::cout << *p;   // 42  (go to that address and read)
*p = 99;           // go to that address and WRITE
std::cout << x;    // 99  — x changed, because p pointed at x
```

**Game-dev analogy:** in Godot, a node path like `$Player/Sprite` isn't the sprite — it's directions for *finding* the sprite. A pointer is directions for finding data. `*` means "follow the directions."

## 3. Stack vs heap

Your program has two memory regions you control:

**Stack** — where local variables live. Automatic: created when a function starts, destroyed when it returns. Fast, but everything on it dies when its function ends.

**Heap** — memory you explicitly request at runtime. It survives until *you* free it. Needed when you don't know sizes ahead of time or need data to outlive a function.

```cpp
void f() {
    int a = 5;              // stack — dies when f returns
    int* p = new int(5);    // heap — 'new' asks for 4 bytes, returns their address
                            // note: p ITSELF is on the stack; the int it points to is on the heap
    delete p;               // give the heap memory back. Forget this = memory leak
}                           // a and p vanish here automatically
```

The classic bugs, so you recognize them:
- **Leak:** `new` without `delete`. Memory never returned.
- **Dangling pointer:** using a pointer after the thing it pointed to is gone (deleted, or a stack variable whose function returned).
- **Double free:** `delete` the same pointer twice.

Modern C++ mostly avoids raw `new`/`delete` (you'll learn `std::vector` and smart pointers soon), but interviews and real quant code demand you understand this layer.

## 4. Why pointers exist at all

- **Sharing:** let two parts of a program modify the same object instead of copying it.
- **Cheap passing:** hand a function the address of a huge object (8 bytes) instead of copying the whole thing.
- **Dynamic structures:** a linked list node stores the *address* of the next node. Trees, graphs — all pointers.
- **Arrays:** an array's name is basically the address of its first element. `arr[3]` literally means `*(arr + 3)`.

## 5. References: the friendlier sibling

```cpp
int x = 42;
int& r = x;   // r is another NAME for x. Not a copy.
r = 99;       // x is now 99
```
A reference is like a pointer that's always valid, can't be null, can't be reseated, and doesn't need `*`. Prefer references when possible; use pointers when you need "might be null" or "can be redirected."

---

## Your exercises (in lesson-01-exercises.cpp)
1. **Swap** two ints through pointers.
2. **Predict then verify** a chain of pointer operations (answers in comments before you run).
3. **Heap array:** allocate an array with `new[]`, fill it, sum it, `delete[]` it.
4. **Find the bug:** three short functions each contain a classic memory bug — identify each in a comment, then fix it.
5. **Mini linked list:** build a 3-node list on the heap, traverse it, free it. (This is the seed of your Month-4 milestone.)

Struggle rule applies: 45 min before you peek at solutions.
