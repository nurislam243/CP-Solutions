#include <iostream>
using namespace std;
 
int main(){
  int A, B, C, minN, maxN;
  cin >> A >> B >> C;
 
  if(B>=A && A<=C){
    minN = A;
  }else if (A>=B && B<=C){
    minN = B;
  }else{
    minN = C;
  }
 
  if(B<=A && A>=C){
    maxN = A;
  }else if (A<=B && B>=C){
    maxN = B;
  }else{
    maxN = C;
  }
 
  cout << minN << " "<< maxN;
  return 0;
 
}
