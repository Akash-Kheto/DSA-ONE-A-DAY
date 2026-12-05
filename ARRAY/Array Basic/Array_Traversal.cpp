#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      void arrayTraversal(vector<int> &arr)
      {
            for (int i = 0; i < arr.size(); i++)
            {
                  cout << arr[i] << " ";
            }
      }
};

int main()
{
      vector<int> arr = {1, 2, 3, 4, 5};

      Solution solution;
      solution.arrayTraversal(arr);

      return 0;
}