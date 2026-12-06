#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      void moveZeroes(vector<int> &nums)
      {
            int next = 0;

            for (int value : nums)
            {
                  if (value != 0)
                  {
                        nums[next++] = value;
                  }
            }

            while (next < nums.size())
            {
                  nums[next++] = 0;
            }
      }
};

int main()
{
      vector<int> nums = {0, 1, 0, 3, 12};

      Solution solution;
      solution.moveZeroes(nums);

      for (int value : nums)
      {
            cout << value << " ";
      }
      cout << '\n';

      return 0;
}