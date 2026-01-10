#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head;

Node *createNode(int value)
{
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    return newNode;
}
void printList()
{
    Node *t = head;
    while (t)
    {
        cout << t->data << " -> ";
        t = t->next;
    }
    cout << "NULL\n";
}
int sumList()
{
    int sum = 0;
    Node *temp = head;

    while (temp)
    {
        sum += temp->data;
        temp = temp->next;
    }
    return sum;
}

int main()
{

    Node *first = createNode(1);
    Node *second = createNode(2);
    Node *third = createNode(3);
    Node *fourth = createNode(4);
    Node *fifth = createNode(5);

    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;

    head = first;

    printList();
    cout << "Sum= " << sumList();
}