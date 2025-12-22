#include <iostream>
#include <vector>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = a;
}

void bubbleSort(vector<int> &arr, int n)
{
    for (int i = n - 1; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
        }
    }
}

// int linearSearch(vector<int> &arr, int n, int element) {

//     for(int i = 0; i < n; i++) {
//         if(arr[i] == element) {
//             return i;
//         }
//     }
//     return -1;
// }

int binarySearch(vector<int> &arr, int n, int element)
{
    int low = 0;
    int high = n - 1;

    while (low <= high)
    {
        int mid = (low + high) / 2;
        if (arr[mid] == element)
            return mid;
        else if (arr[mid] < element)
            low = mid + 1;
        else
            high = mid - 1;
    }

    return -1;
}

int main()
{

    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    bubbleSort(arr, n);

    cout << "After sorting: ";
    for (int i = 0; i < n; i++) cout << arr[i];

    int key;
    cout << "Enter the number to search: "
    cin >> key;

    binarySearch(arr, n, key);
}