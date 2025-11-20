#include<iostream>
#include<vector>
using namespace std;

void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b= temp;
}

void selection_sort(vector<int> &arr, int n) {
        int max = arr[0];
        int max_index = 0;

        for(int i = 0; i < n - 1; i++) {
            if (arr[i] > max) {
                max = arr[i];
                max_index = i;
            }
        }

        swap(arr[max_index], arr[n - 1]);

    }

    int main() {

        int n;
        cin >> n;

        vector<int> a(n);

        for(int i = 0; i < n; i++) {
            cin >> a[i];
        }

        selection_sort(a,n);

        for(int i = 0; i < n- 1; i++) {
            cout << a[i] << " ";
        }

        cout << "Hello world" << n << " How are you?";

    }
