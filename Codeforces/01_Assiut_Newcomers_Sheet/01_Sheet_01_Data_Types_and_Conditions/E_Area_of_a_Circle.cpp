#include <iostream>
#include <iomanip>
using namespace std;
 
int main(){
  const double PI = 3.141592653;
  double R, area;
 
  cout << fixed << setprecision(9);
  cin >> R ;
  area = PI * R * R;
  
  cout << area << endl;
  
  return 0;
 
}