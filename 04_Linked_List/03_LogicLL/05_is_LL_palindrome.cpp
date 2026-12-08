#include<iostream>
#include<vector>
using namespace std;

class Node {

public :
  int val;
  Node* next;

  Node(int data) {
    val = data;
    next = nullptr;
  }
};

bool is_palindrome(Node* head) {
  vector<int> arr;
  Node* temp = head;

  while(temp != nullptr) {
    arr.push_back(temp->val);
    temp = temp->next;
  }

  int left = 0;
  int right = arr.size()-1;

  while(left < right) {
    if(arr[left] != arr[right]) {
      return false;
    }

    left++;
    right--;
  }
  return true;
}


int main() {

  Node* head = new Node(1);
  head->next = new Node(2);
  head->next->next = new Node(2);
  head->next->next->next = new Node(1);

  cout << is_palindrome(head);

  return 0;
}