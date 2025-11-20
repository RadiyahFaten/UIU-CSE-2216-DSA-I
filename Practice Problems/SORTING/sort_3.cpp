#include <iostream>
#include <vector>
using namespace std;

void swap(int &a, int &b)
{

    int temp = a;
    a = b;
    b = temp;
}

void bubble_sort(vector<int> &arr, int n)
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

int smallest_difference(vector<int> &arr, int n) {

    int difference = arr[1] - arr[0];
    for(int i = 0; i < n - 1; i++) {
        if (arr[i + 1] - arr[i] < difference) {
            difference = arr[i + 1] - arr[i];
        }
    }
    return difference;
}

int main() {
    
    int n;
    cin >> n;

    vector<int> arr(n);
    for(int i = 0; i < n; i++) cin >> arr[i];

    bubble_sort(arr, n);

    cout << "After sorting: ";
    for(int i = 0; i < n; i++) cout << arr[i] << " ";

    cout << endl;
    cout << "Smallest difference: " << smallest_difference(arr, n);
}


