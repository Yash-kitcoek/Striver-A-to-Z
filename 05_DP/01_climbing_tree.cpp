#include<iostream>
using namespace std;

int climbing_tree(int n) {
  if(n <= 2) return n;

  int curr = 0;;
  int prev2 = 1;
  int prev1 = 2;

  for(int i=3; i<=n; i++) {
    curr = prev1 + prev2;
    
    prev2 = prev1;
    prev1 = curr;
  }

  return prev1;
};

int main() {
  int n;

  cout << "Enter n : ";
  cin >> n;

  cout << climbing_tree(n);


  return 0;
}