// Lesson 1 SOLUTIONS — only open after 45 min of real attempts per exercise.
// Compile: clang++ -std=c++17 -Wall -Wextra -g lesson-01-solutions.cpp -o sol && ./sol

#include <iostream>

// Exercise 1
void swap_ptr(int* a, int* b) {
    int tmp = *a;   // read the value at address a
    *a = *b;        // write b's value into a's location
    *b = tmp;
}

// Exercise 2 — walkthrough:
// *p = *p + 5  -> p points at x, so x becomes 15
// p = &y; *p = x -> y becomes 15
// **pp = 7 -> pp points at p, p points at y, so y becomes 7
// Output: x=15 y=7
void predict() {
    int x = 10, y = 20;
    int* p = &x;
    *p = *p + 5;
    p = &y;
    *p = x;
    int** pp = &p;
    **pp = 7;
    std::cout << "x=" << x << " y=" << y << "\n";
}

// Exercise 3
int heap_sum(int n) {
    int* arr = new int[n];          // heap allocation of n ints
    for (int i = 0; i < n; ++i) arr[i] = i + 1;
    int sum = 0;
    for (int i = 0; i < n; ++i) sum += arr[i];
    delete[] arr;                   // new[] pairs with delete[], not delete
    return sum;
}

// Exercise 4
// Bug A: MEMORY LEAK — new without delete.
int fixed_a() {
    int* p = new int(5);
    int result = *p * 2;
    delete p;                       // fix
    return result;
    // (better: didn't need the heap at all — int v = 5; return v * 2;)
}

// Bug B: DANGLING POINTER — returns address of a stack variable
// that is destroyed when the function returns.
int fixed_b() {
    int local = 42;
    return local;                   // fix: return by value
    // (if heap lifetime were truly needed: return new int(42) and make
    //  the caller delete it — this is why smart pointers exist)
}

// Bug C: DOUBLE FREE — deleting the same pointer twice.
void fixed_c() {
    int* p = new int(1);
    delete p;
    p = nullptr;                    // fix: null it; delete nullptr is a safe no-op
    delete p;
}

// Exercise 5
struct Node {
    int value;
    Node* next;
};

void mini_list() {
    // build 1 -> 2 -> 3 (back to front is easiest)
    Node* third  = new Node{3, nullptr};
    Node* second = new Node{2, third};
    Node* head   = new Node{1, second};

    // traverse: follow next pointers until nullptr
    for (Node* cur = head; cur != nullptr; cur = cur->next)
        std::cout << cur->value << " ";
    // cur->next is shorthand for (*cur).next — "follow, then get member"

    // free: must grab next BEFORE deleting, or we lose the trail
    Node* cur = head;
    while (cur != nullptr) {
        Node* nxt = cur->next;
        delete cur;
        cur = nxt;
    }
}

int main() {
    int a = 1, b = 2;
    swap_ptr(&a, &b);
    std::cout << "Ex1: a=" << a << " b=" << b << " (want a=2 b=1)\n";
    std::cout << "Ex2: ";
    predict();
    std::cout << "Ex3: heap_sum(10)=" << heap_sum(10) << " (want 55)\n";
    std::cout << "Ex4: fixed_a()=" << fixed_a() << " fixed_b()=" << fixed_b() << " ";
    fixed_c();
    std::cout << "(no crash = double-free fixed)\n";
    std::cout << "Ex5: ";
    mini_list();
    std::cout << "\n";
    return 0;
}
