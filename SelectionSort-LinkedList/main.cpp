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


int main() {
    LinkedList l;
    l.pushBack(100);
    l.pushBack(20);
    l.pushBack(200);
    l.pushBack(10);

    l.print();
    selectionSort(l.getHead(), l.getTail());
    l.print();
    return 0;
}