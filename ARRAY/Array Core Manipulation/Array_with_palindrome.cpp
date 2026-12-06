#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      bool isPalinArray(vector<int> &arr)
      {
            for (int value : arr)
            {
                  int original = value;
                  int reversed = 0;

                  while (value > 0)
                  {
                        reversed = reversed * 10 + value % 10;
                        value /= 10;
                  }

                  if (original != reversed)
                  {
                        return false;
                  }
            }

            return true;
      }
};

int main()
{
      vector<int> arr = {111, 222, 333, 444, 555};

      Solution solution;
      cout << (solution.isPalinArray(arr) ? "true" : "false") << '\n';

      return 0;
}