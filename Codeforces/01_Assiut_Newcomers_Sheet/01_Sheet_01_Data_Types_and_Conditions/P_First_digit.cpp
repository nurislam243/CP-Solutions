#include <iostream>
#include <string>
using namespace std;
 
int main(){
  string X;
  int firstD;
 
  cin >> X;
  firstD = int(X[0]);
  if(firstD%2 == 0){
    cout << "EVEN" << endl;
  }else{
    cout << "ODD" << endl;
  }
 
  return 0;
}