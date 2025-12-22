#include <iostream>
#include <vector>
using namespace std;

int n = 5;
vector<int> stk(n);
int top = -1;

void push(int x)
{
    if (top >= n - 1)
        cout << "The stack is overflowing" << endl;

    else
    {
        top++;
        stk[top] = x;
    }
}

int pop()
{
    int y;
    if (top <= -1)
        cout << "The stack is underflowing" << endl;
    else
    {
        y = stk[top];
        top--;
        return y;
    }
}

void display()
{
    if (top == -1)
        cout << "The stack is empty" << endl;

    else
    {
        cout << "Stack elements (top to bottom)";
        for (int i = top; i >= 0; i--)
        {
            cout << stk[i] << " ";
        }
        cout << endl;
    }
}

int main() {

    int choice;
    cout << "\nStack Menu:\n1. Push\n2. Pop\n3.Display\n4.Exit" << endl;
    while(1) {
        cout << "Enter choice: ";
        cin >> choice;
        if(choice == 1) {
            int x;
            cout << "Enter value to push";
            cin >> x;
            push(x);
        }
        if(choice == 2) {
            int y = pop();
            cout << "Popped value: " << y;

        }

        if(choice == 3) {
            display();
        }
        if(choice >= 4) return;
    }

}