#include <iostream>
using namespace std;
 
int main(){
  int L1, R1, L2, R2, largeL, smallR;
 
  cin >> L1 >> R1 >> L2 >> R2;
  
  largeL = max(L1, L2);
  smallR = min(R1, R2);
 
  if(smallR - largeL >= 0){
    cout << largeL << " " << smallR << endl;
  }else{
    cout << -1 << endl;
  }
 
  return 0;
}