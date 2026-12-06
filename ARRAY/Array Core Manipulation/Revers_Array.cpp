#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class Solution
{
public:
      void reverseArray(vector<int> &arr)
      {
            reverse(arr.begin(), arr.end());
      }
};

int main()
{
      vector<int> arr = {1, 2, 3, 4, 5};

      Solution solution;
      solution.reverseArray(arr);

      for (int value : arr)
      {
            cout << value << " ";
      }
      cout << '\n';

      return 0;
}