#include <iostream>
using namespace std;
 
int main(){
  char X;
  int intX;
 
  cin >> X;
  intX = int(X);
 
  if(97 <= intX && intX <= 122){
    cout << char(intX-32) << endl;
  }else{
    cout << char(intX+32) << endl;
  }
 
  return 0;
}