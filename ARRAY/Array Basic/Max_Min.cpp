#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
      vector<int> getMinMax(vector<int> &arr)
      {
            int mn = arr[0], mx = arr[0];

            for (int i = 1; i < arr.size(); i++)
            {
                  mn = min(mn, arr[i]);
                  mx = max(mx, arr[i]);
            }

            return {mn, mx};
      }
};

int main()
{
      vector<int> arr = {3, 1, 8, 2, 5};

      Solution solution;
      vector<int> result = solution.getMinMax(arr);

      cout << "Minimum: " << result[0] << '\n';
      cout << "Maximum: " << result[1] << '\n';

      return 0;
}