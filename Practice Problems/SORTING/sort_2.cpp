#include <iostream>
#include <vector>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

// using bubble sort
void bubble_sort(vector<int> &arr,int n)
{
    for (int i = n - 1; i > 0; i--)
    {
        for (int j = 0; j < i; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void median(vector<int> arr, int n) {

}


int main()
{
    int n;
    cin >> n;
    vector<int> arr(n);

    for (int i = 0; i < n; i++)
        cin >> arr[i];

    bubble_sort(arr, n);

    cout << "After sorting:";
    for(int i = 0; i < n; i++) 
        cout << arr[i] << " ";

        cout << endl;

    if(n % 2 != 0) {
        cout << arr[n / 2] << endl;
    }
    else {

        cout << ( arr[n / 2] + arr[n / 2 - 1 ] ) / 2 << endl; 
    }
    
 }