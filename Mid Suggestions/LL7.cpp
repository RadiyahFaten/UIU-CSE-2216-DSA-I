#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head = nullptr;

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

Node *reverse()
{
    Node *prev = nullptr;
    Node *curr = head;
    Node *next = nullptr;

    while (curr)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

int main()
{
    Node *first = createNode(10);
    Node *second = createNode(20);
    Node *third = createNode(30);
    Node *fourth = createNode(40);
    Node *fifth = createNode(60);

    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;

    head = first;

    head = reverse();
    printList();
}