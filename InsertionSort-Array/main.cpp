#include <iostream>
using namespace std;

void swap(int &a, int &b){
  int temp = a;
  a = b;
  b = temp;
}

void insertionSort(int arr[], int size){
  for(int i = 1; i < size; i++){
    int j = i;
    while(j > 0 && arr[j - 1] > arr[j]){
      swap(arr[j - 1], arr[j]);
      j--;
    }
  }
}

void printArray(int arr[], int size){
  for(int i = 0; i < size; i++){
    cout << arr[i] << " ";
  }
  cout << endl;
}

int main() {
    int arr[] = {100, 20, 200, 10};
    int size = 4;

    printArray(arr, size);
    insertionSort(arr, size);
    printArray(arr, size);

    return 0;
}