#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
      void segregate0and1(vector<int> &arr)
      {
            sort(arr.begin(), arr.end());
      }
};

int main()
{
      vector<int> arr = {0, 1, 1, 0, 1, 0};

      Solution solution;
      solution.segregate0and1(arr);

      for (int value : arr)
      {
            cout << value << " ";
      }
      cout << '\n';

      return 0;
}