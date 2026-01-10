#include <iostream>
#include <vector>
using namespace std;

int closestElement(vector<int> &arr, int n, int key)
{
    int start = 0;
    int end = n - 1;
    int pos1 = 0;
    int pos2 = n - 1;

    while (start <= end)
    {
        int mid = (start + end) / 2;
        if (arr[mid] >= key)
        {
            pos2 = mid;
            end = mid - 1; // closest larger
        }
        else
        {
            pos1 = mid;
            start = mid + 1; // closest smaller
        }
    }
    if (pos2 - key >= pos1 - key)
        return arr[pos1];
    else
        return arr[pos2];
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
    cout << "Enter the element to insert: ";
    cin >> key;

    int pos = closestElement(arr, n, key);
    cout << "Closest element: " << pos;
}