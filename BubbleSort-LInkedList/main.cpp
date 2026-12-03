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

void bubbleSort(Node* head, Node* tail){
  Node* start = head;
  Node* end = tail;

  bool swapped = true;

  while(start != end && swapped){
    swapped = false;
    while (start != end)
    {
      if(start->data > start->next->data){
        swap(start->data, start->next->data);
        swapped = true;
      }
      start = start->next;
    }
    start = head;
    end = end->prev;
    
  }

}

int main() {
    LinkedList l;
    l.pushBack(100);
    l.pushBack(20);
    l.pushBack(200);
    l.pushBack(10);

    l.print();
    bubbleSort(l.getHead(), l.getTail());
    l.print();

    return 0;
}