#include <iostream>
using namespace std;

int binarySearch(int arr[], int left, int right, int target)
{
    while(left <= right)
    {
        int mid = left + (right - left) / 2;

        if (arr[mid] == target)
            return mid;

        else if (arr[mid] < target)
            left = mid + 1;

        else    
            right = mid - 1;
    }
    return -1;
}

int main()
{
    int arr[10];
    int target;
    int result;

    cout << "Enter 10 integers in ascending order: " << endl;
    for (int i = 0; i < 10; i++)
    {
        cin >> arr[i];
    }
    
    cout << "Enter the target that you want to search in the array: " << endl;
    
    cin >> target;

    result = binarySearch(arr, 0, 9, target);

    if (result == -1)
        cout << "Targer doesn't exist." << endl;
    else
        cout << "Match found at index position: "<< result << endl;
}