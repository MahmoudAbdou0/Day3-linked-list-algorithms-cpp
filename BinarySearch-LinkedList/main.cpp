#include <iostream>
using namespace std;

class Node {
  public:
    int data;
    Node* next;
    Node* prev;
    Node(int value) {
        data = value;
        prev = next = nullptr;
    }
};

// Double Linked List:
class LinkedList {
  Node* head;
  Node* tail;

public:
  LinkedList(){
    head = tail = nullptr;
  }

  ~LinkedList(){
    while(head != nullptr){
      Node* cur = head;
      head = head->next;
      delete cur;

    }
  }

  Node* getHead(){
    return head;
  }

  Node* getTail(){
    return tail;
  }

  void pushBack(int data){
    Node* newNode = new Node(data);
    if(head == nullptr){
      head = tail =  newNode;
    }else {
      tail->next = newNode;
      newNode->prev = tail;
      tail = newNode;
    }
  }

  void print(){
    Node* cur = head;
    while (cur != nullptr)
    {
      cout << cur->data << " ";
      cur = cur->next;
    }
    cout<<endl;
    
  }

};

void swap(int &a, int &b){
  int temp = a;
  a = b;
  b = temp;
}

void selectionSort(Node* head, Node* tail){
  Node* minIndex = head;
  Node* start = head;
  while (start != nullptr && start != tail){
    Node* cur = start->next;
    while(cur != nullptr){
      if(cur->data < minIndex->data){
        minIndex = cur;
      }
      cur = cur->next;
    }
    swap(start->data, minIndex->data);
    start = start->next;
    minIndex = start;
  }

}

Node* getMiddle(Node* start, Node* end) {
  Node* slow = start;
  Node* fast = start;

  while (fast != end && fast->next != end) {
    slow = slow->next;          
    fast = fast->next->next;    
  }
  return slow;                  
}

Node* binarySearch(Node* head, int target) {
  Node* start = head;
  Node* end = nullptr;        

  while (start != end) {
    Node* mid = getMiddle(start, end);

    if (mid->data == target) {
      return mid;               
    } else if (mid->data < target) {
      start = mid->next;        
    } else {
      end = mid;              
    }
  }
  return nullptr;               
}


int main() {
  LinkedList l;
  l.pushBack(100);
  l.pushBack(20);
  l.pushBack(200);
  l.pushBack(10);

  selectionSort(l.getHead(), l.getTail());   
  l.print();                                 

  Node* result = binarySearch(l.getHead(), 100);
  if (result != nullptr) {
    cout << "Found: " << result->data << endl;
  } else {
    cout << "Not found" << endl;
  }

  return 0;
}