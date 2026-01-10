#include <iostream>
#include <vector>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

void selectionSort(vector<int> &arr, int n)
{
    for (int i = n - 1; i >= 0; i--)
    {
        int max = arr[0];
        int maxIn = 0;
        for (int j = 1; j <= i; j++)
        {
            if (arr[j] > max)
            {
                max = arr[j];
                maxIn = j;
            }
        }
        swap(arr[maxIn], arr[i]);
    }
}

int binarySearch(vector<int> &arr, int n, int key)
{
    int low = 0;
    int high = n - 1;

    while (low <= high)
    {
        int mid = (high + low) / 2;
        if (arr[mid] == key)
            return mid;
        else if (arr[mid] > key)
            high = mid - 1;
        else
            low = mid + 1;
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

    selectionSort(arr, n);
    cout << "Sorted Array(Ascending): ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;

    int pos = binarySearch(arr, n, key);
    if (pos == -1)
        cout << "Element not found";
    else
        cout << "Position of the found element: " << pos;
}
