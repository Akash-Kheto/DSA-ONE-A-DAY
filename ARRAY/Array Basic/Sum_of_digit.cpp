#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      int arraySum(vector<int> &arr)
      {
            long long sum = 0;

            for (int i = 0; i < arr.size(); i++)
            {
                  sum += arr[i];
            }

            return static_cast<int>(sum);
      }
};

int main()
{
      vector<int> arr = {3, 1, 8, 2, 5};

      Solution solution;
      cout << "Sum: " << solution.arraySum(arr) << '\n';

      return 0;
}