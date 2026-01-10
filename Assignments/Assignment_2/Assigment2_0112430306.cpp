#include <iostream>
using namespace std;

struct Node
{
    int data;
    Node *next;
};

Node *head = nullptr;

void insertBegin(int value);
void insertEnd(int value);
void insertAtMiddle(int targetValue, int newValue);
void deleteBegin();
void deleteEnd();
void deleteAtPosition(int targetValue);
int sumOfElements();
Node *reverseList(Node* head);
bool isSorted(Node *head);

void printList(Node *head)
{
    Node *t = head;
    while (t)
    {
        cout << t->data << " -> ";
        t = t->next;
    }
    cout << "NULL\n";
}

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);
    insertEnd(50);
    insertEnd(60);
    insertEnd(70);

    printList(head);

    insertBegin(5);
    insertAtMiddle(30, 99);

    deleteBegin();
    deleteEnd();
    deleteAtPosition(40);

    printList(head);

    cout << "Sum = " << sumOfElements() << endl;

    head = reverseList(head);
    printList(head);
    deleteAtPosition(99);

    printList(head);
    cout << "Sorted Desc? " << (isSorted(head) ? "Yes" : "No") << endl;

    return 0;
}

void insertEnd(int value)
{
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (!head)
    {
        head = newNode;
        return;
    }

    Node *temp = head;
    while (temp->next)
        temp = temp->next;

    temp->next = newNode;
}

void insertBegin(int value)
{
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (!head)
    {
        head = newNode;
        return;
    }
    newNode->next = head;
    head = newNode;
}

void insertAtMiddle(int targetValue, int newValue)
{
    Node *newNode = new Node();
    newNode->data = newValue;
    newNode->next = nullptr;

    Node *temp = head;
    while (temp)
    {
        if (temp->data == targetValue)
        {
            newNode->next = temp->next;
            temp->next = newNode;
            return;
        }
        temp = temp->next;
    }
    cout << "Target node not found" << endl;
}

void deleteBegin()
{

    if (!head)
    {
        cout << "Empty Node";
        return;
    }
    Node *curr = head;
    head = head->next;
    delete curr;
}

void deleteEnd()
{

    if (!head)
    {
        cout << "Empty Node" << endl;
        return;
    }
    Node *curr = head;
    Node *prev = nullptr;
    while (curr->next)
    {
        prev = curr;
        curr = curr->next;
    }
    if (prev)
        prev->next = nullptr;
    else
        head = nullptr;
    delete curr;
}

void deleteAtPosition(int targetValue)
{
    Node *curr = head;
    Node *prev = nullptr;
    while (curr && curr->data != targetValue)
    {
        prev = curr;
        curr = curr->next;
    }
    if (!curr)
        cout << "Node empty.";
    if (prev)
    {
        prev->next = curr->next;
    }
    else
    {
        head = nullptr;
    }

    delete curr;
}

int sumOfElements() {

    Node *temp = head;
    int sum = 0;
    while (temp) {
        sum += temp->data;
        temp = temp->next;
    }

    return sum;
}

Node* reverseList(Node* head) {

    Node* curr = head;
    Node* prev = nullptr;
    Node* next = nullptr;

    while(curr) {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    return prev;
}

bool isSorted(Node* head) {

    Node* temp = head;

    while(temp->next) {
        if(temp->data < temp->next->data) 
            return false;
        else{
            temp = temp->next;
        }  
    }
    return true;

}