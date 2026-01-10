#include <iostream>
#include <vector>
using namespace std;

bool isAscendingSorted(vector<int> &arr, int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        if (arr[i] > arr[i + 1])
            return false;
    }
    return true;
}

// bool isDescendingSorted(vector<int> &arr, int n)
// {
//     for (int i = 0; i < n - 1; i++)
//     {
//         if (arr[i] < arr[i + 1])
//             return false;
//     }
//     return true;
// }

int binarySearch(vector<int> &arr, int n, int key)
{
    int low = 0;
    int high = n - 1;

    bool isAscending = isAscendingSorted(arr, n);
    while (low <= high)
    {
        int mid = (high + low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (isAscending)
        {
            if (arr[mid] < key)
                low = mid + 1;
            else
                high = mid - 1;
        }
        else
        {
            if (arr[mid] < key)
                high = mid - 1;
            else
                low = mid + 1;
        }
    }
    return -1;
}

int main()
{
    int n;
    cout << "Enter the size of the array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter the elements of the array: " << endl;
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int key;
    cout << "Enter the element to search for: ";
    cin >> key;

   
    int pos = binarySearch(arr, n, key);
    if (pos == -1)
        cout << "Element not found";
    else
        cout << "Position of the found array: " << pos;
}