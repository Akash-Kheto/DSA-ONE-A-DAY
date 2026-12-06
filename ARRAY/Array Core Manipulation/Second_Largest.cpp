#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      int getSecondLargest(vector<int> &arr)
      {
            int largest = -1;
            int secondLargest = -1;

            for (int value : arr)
            {
                  if (value > largest)
                  {
                        secondLargest = largest;
                        largest = value;
                  }
                  else if (value < largest && value > secondLargest)
                  {
                        secondLargest = value;
                  }
            }

            return secondLargest;
      }
};

int main()
{
      vector<int> arr = {12, 35, 1, 10, 34, 1};

      Solution solution;
      cout << solution.getSecondLargest(arr) << '\n'; // 34

      return 0;
}
#include <iostream>
#include <vector>
using namespace std;

class Solution
{
public:
      int getSecondLargest(vector<int> &arr)
      {
            int largest = -1;
            int secondLargest = -1;

            for (int value : arr)
            {
                  if (value > largest)
                  {
                        secondLargest = largest;
                        largest = value;
                  }
                  else if (value < largest && value > secondLargest)
                  {
                        secondLargest = value;
                  }
            }

            return secondLargest;
      }
};

int main()
{
      vector<int> arr = {12, 35, 1, 10, 34, 1};

      Solution solution;
      cout << solution.getSecondLargest(arr) << '\n'; // Output: 34

      return 0;
}