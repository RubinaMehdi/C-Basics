#include <iostream>
using namespace std;

// ═══════════════════════════════
//  NODE STRUCTURE
// ═══════════════════════════════
struct Node {
    int data;
    Node* next;
};

// ═══════════════════════════════
//  FUNCTION DECLARATIONS
// ═══════════════════════════════
void insertAtEnd(Node*& head, int value);
void insertAtBeginning(Node*& head, int value);
void insertAfterValue(Node* head, int target, int value);
void display(Node* head);


// ═══════════════════════════════
//  MAIN
// ═══════════════════════════════
int main() {
    Node* head = nullptr;   // empty list

    // test your functions here
    insertAtEnd(head, 10);
    insertAtEnd(head, 20);
    insertAtEnd(head, 30);
    insertAtBeginning(head, 5);
    insertAfterValue(head, 20, 25);
    display(head);
    // expected: 5 -> 10 -> 20 -> 25 -> 30 -> nullptr

    return 0;
}


// ═══════════════════════════════
//  FUNCTION DEFINITIONS
// ═══════════════════════════════

void insertAtEnd(Node*& head, int value) {
  Node* newNode = new Node();
  newNode->data = value;
  newNode->next = nullptr;

  if(head=nullptr) {
    head=newNode;
} else {
Node* temp = head;
while(temp->next!=nullptr)
{
temp= temp->next;
}
tepm->next=newNode;
  }
}

void insertAtBeginning(Node*& head, int value) {
  Node* newNode = new Node;
  newNode->data = value;
  newNode->next = nullptr;
  if(head=nullptr)
  newNode->next = nullptr;
  head= newNode;
  
}

void insertAfterValue(Node* head, int target, int value) {
    // your code here
}

void display(Node* head) {
    // your code here
}
