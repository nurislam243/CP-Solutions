#include <iostream>
using namespace std;
 
int main(){
  int A, B, C;
 
  cin >> A >> B >> C ;
 
  if(A<=B && A<=C && B<=C){
    cout << A << endl << B << endl << C << endl << "" <<  endl;
  }else if(A<=B && A<=C && C<=B){
    cout << A << endl << C << endl << B << endl<< "" << endl;
  }else if(B<=A && B<=C && A<=C){
    cout << B << endl << A << endl << C << endl<< "" << endl;
  }else if(B<=A && B<=C && C<=A){
    cout << B << endl << C << endl << A << endl<< "" << endl;
  }else if(C<=A && C<=B && A<=B){
    cout << C << endl << A << endl << B << endl<< "" << endl;
  }else{
    cout << C << endl << B << endl << A << endl<< "" << endl;
  }
 
  cout << A << endl << B << endl << C << endl;
 
  return 0;
}