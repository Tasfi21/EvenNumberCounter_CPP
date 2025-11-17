
#include <iostream>
using namespace std;
// Structure to store both maximum and minimum elements

int maxMinDivideConquer(int arr[], int low, int high)
{

    int mid;
// If only one element in the array
    if (low == high)
    {
       if(arr[low]%2==0)
        return 1;
        else return 0;
    }

// If there are more than two elements in the array
    mid = (low + high) / 2;
   int left_count = maxMinDivideConquer(arr, low, mid);
   int right = maxMinDivideConquer(arr, mid + 1, high);
    // Compare and get the maximum of both parts
    return left_count+right;
}

    int main()
    {
        int arr[] = {6, 26, 14, 33, 64, 46};
                //int arr[] = {6,46};

        int n = sizeof(arr) / sizeof(arr[0]);
        int count_even= maxMinDivideConquer(arr, 0, n - 1);
         cout <<"total even number is "<<count_even<<endl;
    }

