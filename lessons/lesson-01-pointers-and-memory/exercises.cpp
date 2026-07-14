// Lesson 1 exercises — Pointers & Memory
// Compile: clang++ -std=c++17 -Wall -Wextra -g lesson-01-exercises.cpp -o ex && ./ex
// Complete each TODO. Everything must compile and run. No AI-written code.

#include <iostream>

// ---------------------------------------------------------------
// Exercise 1: Swap two ints using pointers.
// swap_ptr(&a, &b) should exchange the values of a and b.
void swap_ptr(int* a, int* b) {
    // TODO: implement using * to read and write through the pointers
}

// ---------------------------------------------------------------
// Exercise 2: Predict the output BEFORE running.
// Write your predictions in these comments, then run and check.
void predict() {
    int x = 10;
    int y = 20;
    int* p = &x;
    *p = *p + 5;      // prediction: x = ?
    p = &y;
    *p = x;           // prediction: y = ?
    int** pp = &p;    // a pointer to a pointer — pp holds p's address
    **pp = 7;         // prediction: which variable changed, and to what?
    std::cout << "x=" << x << " y=" << y << "\n";
    // expected (fill in): x=__ y=__
}

// ---------------------------------------------------------------
// Exercise 3: Heap array.
// Allocate an int array of size n with new[], fill with 1..n,
// return the sum, and free it with delete[] before returning.
int heap_sum(int n) {
    // TODO
    return 0;
}

// ---------------------------------------------------------------
// Exercise 4: Find the bug in each function. Write the bug name
// (leak / dangling / double free) in the comment, then FIX it.

// Bug A: ______
int buggy_a() {
    int* p = new int(5);
    int result = *p * 2;
    return result;
}

// Bug B: ______
int* buggy_b() {
    int local = 42;
    return &local;
}

// Bug C: ______
void buggy_c() {
    int* p = new int(1);
    delete p;
    delete p;
}

// ---------------------------------------------------------------
// Exercise 5: Mini linked list.
struct Node {
    int value;
    Node* next;
};

// Build a heap-allocated list 1 -> 2 -> 3, print each value,
// then delete all three nodes (no leaks!).
void mini_list() {
    // TODO
}

// ---------------------------------------------------------------
int main() {
    int a = 1, b = 2;
    swap_ptr(&a, &b);
    std::cout << "Ex1: a=" << a << " b=" << b << " (want a=2 b=1)\n";

    std::cout << "Ex2: ";
    predict();

    std::cout << "Ex3: heap_sum(10)=" << heap_sum(10) << " (want 55)\n";

    std::cout << "Ex4: read the buggy functions and fix them\n";

    std::cout << "Ex5: ";
    mini_list();
    std::cout << "\n";
    return 0;
}
