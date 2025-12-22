#include <iostream>
#include <vector>
#include <cmath>
#include <cstdlib>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

void selection_sort(vector<int> &arr, int n) {

    for(int i = n - 1; i >= 0; i--) {
        int max = abs(arr[0]);
        int max_index = 0;
        for(int j = 0; j <= i; j++) {
            if (abs(arr[j]) > max) {
                max = abs(arr[j]);
                max_index = j;
            }
        }
        swap((arr[i]), arr[max_index]);
    }
}


void bubble_sort(vector<int> &arr, int n) {

    for(int i = n - 1; i > 0; i--) {
        for(int j = 0; j < i; j++) {
            if (abs(arr[j]) > abs(arr[j+1])) 
                swap(arr[j], arr[j + 1]);
        }
    }

}

int main() {

    int n;
    cin >> n;

    vector<int> arr(n); 
    for (int i = 0; i < n; i++) {
        cin >> arr[i];

    }   
    selection_sort(arr, n);

    cout << "After sorting: ";
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    
     
}