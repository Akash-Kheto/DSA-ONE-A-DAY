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
