# Quant Developer Roadmap — 24 Months
**For:** Xace Leem · **Start:** July 2026 · **Budget:** 10–20 hrs/week · **Target:** Quant developer role (Citadel, HRT, Jane Street, Optiver, IMC, Jump, DRW, SIG — plus smaller shops)

Your edge: you already ship real software (Godot game, CodeLaunch win). Your gaps: C++ depth, memory/systems understanding, and independent problem-solving. This plan attacks the gaps in that order.

---

## Phase 1 — C++ Fundamentals, For Real (Months 1–4)
**Goal:** Write correct C++ from scratch without AI. Understand pointers, references, stack vs heap, RAII cold.

- **Primary resource:** [learncpp.com](https://www.learncpp.com) — the best free C++ course, work through chapters 1–19 in order. Do every quiz.
- **Supplement:** *A Tour of C++* (Stroustrup, 3rd ed) after month 2 — short, gives you the "modern C++" mental model.
- **Practice:** After each learncpp chapter, write one small program from a blank file using that chapter's concepts. No AI, no copy-paste.
- **Projects (pick 2):** terminal Tic-Tac-Toe with an unbeatable AI, a dynamic-array class (your own `vector`), a text-based inventory system (you know this domain from game dev).

**Milestone (end M4):** Implement a doubly-linked list with raw pointers, from memory, that compiles and runs without leaks (`valgrind` clean).

## Phase 2 — Data Structures, Algorithms & Idea→Code (Months 5–9)
**Goal:** Fix "I have the idea but can't code it." This is a trainable skill: it's decomposition practice, and DS&A problems are the gym.

- **Course structure:** [NeetCode roadmap](https://neetcode.io/roadmap) in C++ — arrays → two pointers → sliding window → stack → binary search → linked list → trees → heaps → graphs → DP.
- **Volume:** 3–4 problems/week minimum. Rule: 45 min genuine struggle before looking at any hint. Redo every failed problem 3 days later.
- **Book:** *Elements of Programming Interviews in C++* (start month 7, it's harder).
- **Concurrently:** finish learncpp advanced chapters (templates, move semantics, smart pointers).

**Milestone (end M9):** ~120 LeetCode problems solved in C++, comfortable with all mediums in arrays/trees/hashing. Solve a random new medium in under 35 min.

## Phase 3 — Systems & Performance (Months 10–15)
**Goal:** This is what separates quant dev interviews from normal SWE interviews. Caches, memory layout, concurrency, networking.

- **Book:** *Computer Systems: A Programmer's Perspective* (CS:APP) — chapters 1–6, 9, 12. Do the labs (Bomb Lab, Cache Lab — free online).
- **OS:** [OSTEP](https://pages.cs.wisc.edu/~remzi/OSTEP/) (free) — virtualization + concurrency sections.
- **C++ perf:** *C++ High Performance* (Andrist/Sehr); CppCon talk "When a Microsecond Is an Eternity" (Carl Cook, Optiver) and Chandler Carruth's benchmarking talks.
- **Networking:** Beej's Guide to Network Programming — write a TCP client/server.
- **Projects (do both):**
  1. **Limit order book** — the canonical quant dev project. Price levels, order add/cancel/execute, then benchmark and optimize it (measure with `perf`).
  2. **Thread pool** or multithreaded market-data consumer using your TCP code.

**Milestone (end M15):** Explain what happens on a cache miss, why `std::vector` beats `std::list` in practice, how a mutex works, and demo your order book handling 1M+ ops/sec.

## Phase 4 — Quant-Specific Grind + Interviews (Months 16–24)
**Goal:** Convert skills into offers. Quant dev interviews = hard LeetCode in C++ + systems/low-latency questions + some probability.

- **Platforms:** [getcracked.io](https://getcracked.io) (quant dev + systems question bank — this is its exact niche), [QuantGuide](https://quantguide.io) for probability/brainteasers, LeetCode hards.
- **Probability:** *A Practical Guide to Quantitative Finance Interviews* ("the Green Book", Xinfeng Zhou) — chapters on probability and brainteasers only; quant dev interviews are lighter on math than trader/researcher ones.
- **Market knowledge:** read how exchanges work (matching engines, FIX/ITCH protocols, market making basics). Extend your order book to parse real ITCH sample data.
- **Applications (start Month 18, not later):** internships if still at UCSC, new-grad roles otherwise. Smaller prop shops and market makers (DV Trading, Flow Traders, Akuna, Old Mission, Belvedere) are more accessible first targets than Citadel. Apply broadly — quant hiring is lottery-ish.
- **Mocks:** 1 mock interview/week from Month 20 (peers, getcracked coaching, or Pramp-style).

**Milestone (end M24):** Resume with order book + systems projects, 300+ problems solved, interviews in flight.

---

## Rules that make or break this
1. **AI is your tutor, never your hands.** Full rules in the weekly study system doc.
2. **Consistency beats intensity.** 12 focused hrs/week for 24 months >> 30 hrs for 3 weeks then burnout.
3. **Everything compiles.** Never "finish" study code that doesn't build and run.
4. **Keep the game dev going lightly** — Two Robots is real shipped-software proof, and studios respect it. But quant prep gets first priority hours.
