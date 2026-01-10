#include<iostream>
using namespace std;

struct Node{
    int data;
    Node* next;
};

Node* head = nullptr;
bool isPalindrome(Node* head) {
    //check if the LL has only one node
    if(!head->next) return true;
    
    //slow fast algorithm to go to the middle of the node
    Node* slow = head;
    Node* fast = head;
    Node* slowPrev = nullptr;

    while(fast && fast->next) {
        slowPrev = slow;
        slow = slow->next;
        fast = fast->next->next;
    }
    slowPrev->next = nullptr;

    //reverse the detached LL 
    Node* curr = slow; //slow is the head of the new LL
    Node* currPrev = nullptr;
    Node* currNext = nullptr;

    while(curr) {
        currNext = curr->next;
        curr->next = currPrev;
        currPrev = curr;
        curr = currNext;
    }
    curr = currPrev; //set the reverse node in curr
    Node* temp = head;
    
    //compare the elements
    while(temp) {
        if(temp->data != curr->data) return false;
        temp = temp->next;
        curr = curr->next;
    } 
    return true;
}

int main() {
    // Test case 1: Palindrome list (1 -> 2 -> 3 -> 2 -> 1)
    Node* head1 = new Node{1, nullptr};
    head1->next = new Node{2, nullptr};
    head1->next->next = new Node{3, nullptr};
    head1->next->next->next = new Node{2, nullptr};
    head1->next->next->next->next = new Node{1, nullptr};
    
    cout << "List 1 (1 -> 2 -> 3 -> 2 -> 1): " 
         << (isPalindrome(head1) ? "Palindrome" : "Not palindrome") << endl;
    
    // Test case 2: Not palindrome (1 -> 2 -> 3 -> 4)
    Node* head2 = new Node{1, nullptr};
    head2->next = new Node{2, nullptr};
    head2->next->next = new Node{3, nullptr};
    head2->next->next->next = new Node{4, nullptr};
    
    cout << "List 2 (1 -> 2 -> 3 -> 4): " 
         << (isPalindrome(head2) ? "Palindrome" : "Not palindrome") << endl;
    
    // Test case 3: Palindrome even length (1 -> 2 -> 2 -> 1)
    Node* head3 = new Node{1, nullptr};
    head3->next = new Node{2, nullptr};
    head3->next->next = new Node{2, nullptr};
    head3->next->next->next = new Node{1, nullptr};
    
    cout << "List 3 (1 -> 2 -> 2 -> 1): " 
         << (isPalindrome(head3) ? "Palindrome" : "Not palindrome") << endl;
    
    // Test case 4: Single element
    Node* head4 = new Node{5, nullptr};
    cout << "List 4 (5): " 
         << (isPalindrome(head4) ? "Palindrome" : "Not palindrome") << endl;
    
    return 0;
}