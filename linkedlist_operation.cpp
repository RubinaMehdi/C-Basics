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
    Node* temp head;
    while(temp!=nullptr && temp-> != target) {
        temp=temp->next;
    }
    if(temp==nullptr) {
        cout << "Value" << target << "not found" << endl;
        return;
    }
    Node* newNode = new Node;
    newNode->data = value;
    newNode->next = temp->next;
    temp->next = newNode;
        
}

void display(Node* head) {
     Node* temp head;
    while(temp!=nullptr) {
        cout << temp->data << "->";
        temp=temp->next;
    }
    cout<< nullptr << endl;
    
}
