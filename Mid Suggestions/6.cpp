#include <iostream>
#include <vector>
using namespace std;

int insertPosition(vector<int> &arr, int n, int key)
{
    int start = 0;
    int end = n - 1;
    int pos = n;

    while (start <= end)
    {
        int mid = (start + end) / 2;
        while (start <= end)
        {
            if (arr[mid] >= key)
            {
                pos = mid;
                end = mid - 1; //to find the closest larger element
            }
            else
            {
                start = mid + 1;
            }
        }
        return pos;
    }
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

    int pos = insertPosition(arr, n, key);
    cout << "Position of the element: " << pos;
}