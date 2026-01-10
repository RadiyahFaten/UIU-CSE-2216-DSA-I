#include <iostream>
#include <vector>
using namespace std;

int firstOccurance(vector<int> &arr, int n, int key)
{
    int start = 0;
    int end = n - 1;
    int pos = -1;

    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] == key)
        {
            pos = mid;
            end = mid - 1; // check for first occurance on the left
        }
        else if (arr[mid] < key)
            start = mid + 1;
        else
            end = mid - 1;
    }
    return pos;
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

       int pos = firstOccurance(arr, n, key);
    if (pos == -1)
        cout << "Element not found";
    else
        cout << "Position of the found array: " << pos;
}