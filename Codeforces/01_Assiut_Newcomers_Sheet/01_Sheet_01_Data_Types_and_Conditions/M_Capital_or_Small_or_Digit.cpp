#include <iostream>
using namespace std;
 
int main(){
  char X;
  int intX;
 
  cin >> X;
  intX = int(X);
 
  if(48 <= intX && intX <= 57){
    cout << "IS DIGIT" << endl;
  }else{
    cout << "ALPHA" << endl;
    if(65 <= intX && intX <= 96){
      cout << "IS CAPITAL" << endl;
    }else{
      cout << "IS SMALL" << endl;
    }
  }
 
  return 0;
}
