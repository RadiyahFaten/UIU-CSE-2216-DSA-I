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

Node* insertSorted(int value) {
    Node* newNode = createNode(value);

    //if LL empty or insert in the beginning
    if(!head || value <= head->data) {
        newNode->next = head;
        head = newNode;
    }

    //if insert in the middle/end
    Node* curr = head;
    while(curr->next && curr->next->data < value) {
        curr= curr->next;
    }
    newNode->next = curr->next;
    curr->next = newNode;

    return head;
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

    head = insertSorted(50);
    printList();
}