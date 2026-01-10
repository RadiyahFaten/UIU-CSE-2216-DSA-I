#include <iostream>
#include <vector>
using namespace std;

// using selection sort

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

//using selection sort
void selection_sort(vector<int> &arr, int n)
{

    for (int i = n - 1; i >= 0; i--)
    {
        int max = arr[0];
        int max_index = 0;
        for (int j = 1; j <= i; j++)
        {
            if (arr[j] > max)
            {
                max = arr[j];
                max_index = j;
            }
        }

        swap(arr[i], arr[max_index]);
    }
}

int main()
{
    int n;
    cin >> n;

    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    selection_sort(arr, n);

    cout << "After sorting: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";

    int k;
    cout << "\nEnter the kth smallest element you're looking for: ";
    cin >> k;

    cout << arr[k - 1];

    return 0;
}