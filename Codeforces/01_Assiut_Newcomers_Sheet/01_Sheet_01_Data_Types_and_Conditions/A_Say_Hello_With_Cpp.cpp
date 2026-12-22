#include <iostream>
using namespace std;
 
void greeting(string name){
  cout << "Hello, " << name;
}
 
int main(){
  string S;
  cin >> S;
  greeting(S);
 
  return 0;
}