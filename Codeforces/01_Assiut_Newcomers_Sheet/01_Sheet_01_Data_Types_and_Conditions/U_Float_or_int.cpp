#include <iostream>
using namespace std;
 
int main(){
  double N;
  cin >> N ;
  int intN = int(N);
 
  if(N-intN > 0){
    cout << "float " << intN  << " " << N - intN << endl;
  }else{
    cout << "int " << intN  << endl;
  }
 
  return 0;
}