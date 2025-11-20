#include <iostream>
#include <vector>
using namespace std;

void swap(int &a, int &b)
{

    int temp = a;
    a = b;
    b = temp;
}

void selection_sort(vector<int> &arr, int n)
{

    for (int i = n - 1; i >= 0; i--)
    {
        int max = arr[0];
        int max_index = 0;
        for (int j = 0; j <= i; j++)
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

    vector<int> a(n);
    for (int i = 0; i < n; i++)
        cin >> a[i];

    cout << "Before selection: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";

    selection_sort(a, n);
    cout << "After selection: ";
    for (int i = 0; i < n; i++)
        cout << a[i] << " ";
}
