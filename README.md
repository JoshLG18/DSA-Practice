# DSA Practice

Working through patterns in both Python and C++, topic by topic, easy → hard.

## Progress
| Topic | Problem | Difficulty | Python | Python Date | C++ | C++ Date | Status |
|---|---|---|---|---|---|---|---|
| Arrays & Hashing | Two Sum | Easy | | | ✅ | 2026-08-28 | Solved cold |
| Arrays & Hashing | Contains Duplicate | Easy | | | ✅ | 2026-08-28 | Solved cold |
| Arrays & Hashing | Group Anagrams | Medium | | | ✅ | 2026-08-28 | Solved cold |
| Arrays & Hashing | Valid Anagram | Easy | | | ✅ | 2026-08-28 | Solved cold |
| Arrays & Hashing | Product of Array Except Self | Medium | | | ✅ | 2026-08-28 | Solved with heavy debugging (first prefix/suffix pattern). Re-solved 2026-12-03 (3 arrays, O(n) space); O(1)-space running-product version written cold 2026-12-29; re-solve ~2027-01-12 |
| Arrays & Hashing | Top K Frequent Elements | Medium | | | ✅ | 2026-09-10 | Solved with debugging |
| Arrays & Hashing | Valid Sudoku | Medium | | | ✅ | 2026-09-10 | Solved with light guidance |
| Two Pointers | Two Sum II - Input Array Is Sorted | Medium | | | ✅ | 2026-09-10 | Solved cold |
| Two Pointers | 3Sum | Medium | | | ✅ | 2026-11-26 | Solved with heavy guidance — sort-first + inner-loop dedupe prompted. Re-solved 2026-12-01 with debugging; re-solved cold 2026-12-21 (no pointer or dedupe bugs); re-solve cold ~2027-01-04 |
| Two Pointers | Valid Palindrome | Easy | | | ✅ | 2026-12-01 | Solved cold (copy-and-compare, then in-place O(1) two-pointer version). Re-solved cold 2026-12-29, both versions (0 ms on LeetCode); re-solve ~2027-01-12 |
| Two Pointers | Container With Most Water | Medium | | | ✅ | 2026-12-03 | Solved cold (about 16 min, no hints); shorter-pointer argument explained; re-solve ~2026-12-10 |
| Sliding Window | Best Time to Buy and Sell Stock | Easy | | | ✅ | 2026-12-03 | Solved cold (seen before on LeetCode, first time in C++); O(n) time, O(1) space; re-solve ~2026-12-10 |
| Sliding Window | Longest Substring Without Repeating Characters | Medium | | | ✅ | 2026-12-21 | Solved with debugging (window and set idea his own; int/size_t type error in std::max, loop ran past end of string and missed empty input); O(n) time; re-solve ~2026-12-28 |
| Linked Lists | Reverse Linked List | Easy | | | ✅ | 2026-12-30 | Solved with debugging (first version had no prev and made a loop); iterative plus recursive versions, 0 ms; re-solve ~2027-01-06 |
| Linked Lists | Merge Two Sorted Lists | Easy | | | ✅ | 2026-12-31 | Solved with debugging (first submit 16 ms because a debug `cout << endl` was left in the loop; removed → 0 ms, beats 100%); splices nodes with head/tail, O(n+m) time, O(1) space; re-solve ~2027-01-07 |
| Linked Lists | Linked List Cycle | Easy | | | ✅ | 2026-12-31 | Solved cold with a hash set (O(n) space); fast/slow pointers looked up, then rewritten cold from a blank file (O(1) space); re-solve fast/slow cold ~2027-01-03 |
| Linked Lists | Reorder List | Medium | | | ✅ | 2026-12-31 | Brute force (vector of node pointers + two pointers) solved cold in about 35 min, no hints; O(n) time, O(n) space. O(1)-space version (fast/slow to find the middle, cut, reverse the second half, interleave) written the same day after tracing a model answer, 0 ms; re-solve the O(1) version cold ~2027-01-03 |
| Linked Lists | Middle of the Linked List | Easy | | | ✅ | 2026-12-31 | Solved cold (about 2 min, fast/slow pointers reused from Linked List Cycle), 0 ms on LeetCode; re-solve ~2027-01-07 |
| Arrays & Hashing | Majority Element | Easy | | | ✅ | 2026-09-10 | Solved cold, fast |
| Arrays & Hashing | Longest Consecutive Sequence | Medium | | | ❌ | 2026-09-10 | Parked — skip/non-start not yet clicked, revisit in 2-3 weeks |
| Arrays & Hashing | Subarray Sum Equals K | Medium | | | ❌ | 2026-09-10 | Parked — prefix sum concept not yet clicked, revisit in 2-3 weeks |