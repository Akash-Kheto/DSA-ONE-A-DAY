#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
      int findMaxConsecutiveOnes(vector<int> &nums)
      {
            int maxCount = 0;
            int currentCount = 0;

            for (int x : nums)
            {
                  if (x == 1)
                  {
                        currentCount++;
                        maxCount = max(maxCount, currentCount);
                  }
                  else
                  {
                        currentCount = 0;
                  }
            }

            return maxCount;
      }
};

int main()
{
      vector<int> nums = {1, 1, 0, 1, 1, 1};

      Solution solution;
      cout << solution.findMaxConsecutiveOnes(nums) << '\n'; // Output: 3

      return 0;
}