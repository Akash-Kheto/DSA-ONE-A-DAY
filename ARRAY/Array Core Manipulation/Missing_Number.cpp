#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      int missingNumber(vector<int> &nums)
      {
            int n = nums.size();
            int expectedSum = n * (n + 1) / 2;
            int actualSum = 0;

            for (int value : nums)
            {
                  actualSum += value;
            }

            return expectedSum - actualSum;
      }
};

int main()
{
      vector<int> nums = {3, 0, 1};

      Solution solution;
      cout << "Missing number: " << solution.missingNumber(nums) << '\n';

      return 0;
}