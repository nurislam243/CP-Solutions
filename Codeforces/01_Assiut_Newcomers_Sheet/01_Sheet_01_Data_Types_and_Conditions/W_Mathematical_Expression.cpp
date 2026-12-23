#include <iostream>
using namespace std;
 
int main(){
  int A, B;
  long long int C, countC;
  char Q, S;
 
  cin >> A >> S >> B >> Q >> C;
 
  if(S == '+'){
    countC = A + B;
  }
  if(S == '-'){
    countC = A - B;
  }
  if(S == '*'){
    countC = A * B;
  }
 
  if(C == countC){
    cout << "Yes" << endl;
  }else{
    cout << countC << endl;
  }
 
  return 0;
}