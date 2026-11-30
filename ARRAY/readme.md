# Two Sum

**LeetCode:** [Problem 1 — Two Sum](https://leetcode.com/problems/two-sum/)  
**Topic:** Array, Hash Table  
**Language:** C++

## Problem

Given an integer array `nums` and an integer `target`, return the indices of two distinct elements whose sum is equal to `target`.

You may assume that exactly one valid answer exists. Do not use the same array element twice.

## Examples

### Example 1

```text
Input: nums = [2, 7, 11, 15], target = 9
Output: [0, 1]
```

`nums[0] + nums[1] = 2 + 7 = 9`.

### Example 2

```text
Input: nums = [3, 2, 4], target = 6
Output: [1, 2]
```

### Example 3

```text
Input: nums = [3, 3], target = 6
Output: [0, 1]
```

## Approach: Hash Map

For each value `nums[i]`, calculate the number needed to reach the target:

```text
needed = target - nums[i]
```

Keep values already visited in an `unordered_map`, storing each value and its index. If `needed` is already in the map, the answer is the stored index and the current index. Otherwise, store the current value and index and continue.

Look for the needed value **before** storing the current value. This prevents using the same element twice.

## C++ Solution

#include <iostream>
#include <vector>
using namespace std;

int main() {
int n;
cin >> n;

    vector<int> nums(n);
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int target;
    cin >> target;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                cout << i << " " << j << '\n';
                return 0;
            }
        }
    }

    return 0;

}

## Complexity

Time Complexity: O(n²) — the nested loops may check every pair of elements.
Space Complexity: O(n) — the vector stores n elements.

## C++ Solution

#include <vector>
#include <unordered_map>
using namespace std;

class Solution {
public:
vector<int> twoSum(vector<int>& nums, int target) {
unordered_map<int, int> seen; // value -> index

        for (int i = 0; i < nums.size(); i++) {
            int needed = target - nums[i];

            if (seen.count(needed)) {
                return {seen[needed], i};
            }

            seen[nums[i]] = i;
        }

        return {};
    }

};

## Complexity

- **Time:** `O(n)` on average, where `n` is the number of elements.
- **Space:** `O(n)` for the hash map.
