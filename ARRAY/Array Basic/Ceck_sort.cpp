#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      bool isSorted(vector<int> &nums)
      {
            for (int i = 1; i < nums.size(); i++)
            {
                  if (nums[i - 1] > nums[i])
                  {
                        return false;
                  }
            }
            return true;
      }
};

int main()
{
      vector<int> nums = {1, 2, 2, 4, 5};

      Solution solution;
      cout << (solution.isSorted(nums) ? "Sorted" : "Not sorted") << '\n';

      return 0;
}