#include <iostream>
using namespace std;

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
void insertStart(int value);
void insertEnd(int value);
void insertMiddle(int targetValue, int newValue);
void deleteStart();
void deleteEnd();
void deleteMiddle(int targetNode);

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);
    insertEnd(50);
    insertEnd(60);
    insertEnd(70);

    insertStart(5);

    insertMiddle(30, 99);
    deleteStart();
    deleteEnd();
    deleteMiddle(50);
    printList();
}

void insertStart(int value)
{
    Node *newNode = new Node();
    newNode->data = value;
    newNode->next = nullptr;

    if (!head)
    {
        head = newNode;
        return;
    }
    else
    {
        newNode->next = head;
        head = newNode;
    }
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

void insertMiddle(int targetValue, int newValue)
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
    cout << "Target Node not found" << endl;
}

void deleteStart()
{
    if (!head)
        cout << "Empty";
    Node *curr = head;
    head = head->next;
    delete curr;
}

void deleteEnd() {

    // if(!head)
    //     cout << "Empty";
    Node* prev = nullptr;
    Node* curr = head;
    
    while(curr->next) {
       prev = curr;
       curr = curr->next; 
    }
    if(!curr) cout << "Empty";

    if(prev) {
        prev->next = nullptr;
    }
    else{
        head = nullptr;
    }
    delete curr;
}

void deleteMiddle(int targetNode) {
    Node* prev = nullptr;
    Node* curr = head;
    while(curr && curr->data != targetNode) {
        prev = curr;
        curr = curr->next;
    }
    if(!curr) cout << "Empty";
    if(prev) {
        prev->next = curr->next;
    }
    else{
        head = nullptr;
    }
    delete curr;

}

