#include <iostream>
using namespace std;

struct Node
{
    int data;   // stores the value
    Node *next; // points to the address of a Node
};

Node* createNode(int value);
void printLinkedList(Node *head);
int searchLinkedList(Node *head, int element);
void addAtTheBeginning(Node* head);
void addInTheEnd (Node * head);
void addAfterSpecificNode(Node* head);
void deleteBeginningNode(Node* head);
void reverseLinkedList();

Node * head;


int main()
{

    Node *first = createNode(10);
    Node *second = createNode(20);
    Node *third = createNode(40);
    Node *fourth = createNode(30);
    Node *fifth = createNode(60);

    first->next = second;
    second->next = third;
    third->next = fourth;
    fourth->next = fifth;
    fifth->next = nullptr;

    head = first;

    printLinkedList(head);

    int key;
    cout << "Search element: ";
    cin >> key;

    cout << searchLinkedList(head, key) << endl;

    addAtTheBeginning(head);
    printLinkedList(head);

    addInTheEnd(head);
    printLinkedList(head);

    addAfterSpecificNode(head);
    printLinkedList(head);

    deleteBeginningNode(head);
    printLinkedList(head);

}


Node* createNode(int value)
{
    Node *temp = new Node();
    temp->data = value;
    temp->next = nullptr;

    return temp;
}

void printLinkedList(Node* head)
{
    Node *temp = head;

    while (temp != nullptr)
    {
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}

int searchLinkedList(Node *head, int element)
{

    Node *temp = head;
    int position = 0;

    while (temp != nullptr)
    {
        if (temp->data == element)
            return position;

        temp = temp->next;
        position++;
    }
    return -1;
}

void addAtTheBeginning(Node* head) {

    //create the new node to add in the beginning
    Node* newNode = new Node();

    cout << endl;
    //get the value of the new beginning node
    cout << "Enter the value of the beginning node: ";
    cin >> newNode->data;

    newNode-> next = nullptr;

    if(head == nullptr) {
        head = newNode;
    }

    else {
    //point to the address of second node(head) with the new beginning node
    newNode-> next = head;

    //now place the new node as the head
    head = newNode;
    }

}

void addInTheEnd (Node* head) {

    Node* newNode = new Node();

    //get the value of the new ending node
    cout << "Enter the value of the ending node: ";
    cin >> newNode->data;

    newNode-> next = nullptr;

    if(head == nullptr) {
        head = newNode;
    }

    else {
        Node *temp = head;

        while(temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void addAfterSpecificNode(Node* head) {


    Node* newNode = new Node();

    //get the value of the new node
    cout << "Enter the value of the new node: ";
    cin >> newNode->data;

    newNode-> next = nullptr;

    if(head == nullptr) {
        head = newNode;
    }

    int prev;
    cout << "Enter the value of the node after which you want to add new Node: ";
    cin >> prev;

    Node* temp = head;
    while(temp-> next != nullptr) {
        if(temp->data == prev) {
            newNode->next = temp->next;
            temp->next = newNode;
            return;
        }
        temp = temp ->next;
    } 
    cout << "The node doesn't exist.";

}

void deleteBeginningNode(Node* head) {
    if(head == nullptr) {
        cout << "Empty";
        return;
    }

    Node* current = head;
    head = head->next;
    delete current; 
}

void deleteEndNode(Node* head) {
     if(head == nullptr) {
        cout << "Empty";
        return;
    }

    Node* current = head;
    Node* previous = nullptr;

    while(current->next != nullptr) {
        previous = current;
        current = current -> next;
    }
    if(previous != nullptr) {
        previous->next = nullptr;
    }
    else {
        head = nullptr;
    }
    delete current;
}


void deleteFromMiddle(int value) {
    Node* prev = nullptr;
    Node* curr = head;

    if(head == nullptr) cout << "Empty";

    if(curr != nullptr && curr->data != value) {
        prev = curr;
        curr = curr->next;
    }

    if(curr == nullptr) cout << "Not found to delete";

    if(prev != nullptr) 
        prev->next = curr->next;
    else 
        head = nullptr;

    free(curr);
}


void reverseLinkedList() {
    Node* prev = nullptr;
    Node* curr = head;
    Node* next = nullptr;

    while(curr != nullptr) {
        next = curr-> next; //stored the address of the next node
        curr-> next = prev; //reversing the pointer
        prev = curr; //moving prev forward
        curr = next; //moving curr to the next node with the address stored in next 
    } 
    prev = head;
}

