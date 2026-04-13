#include <iostream>
using namespace std;


//This is coded totally by me. I didn't take any help from anyone or any ai

int main() {
  int div =1;
  int counter = 0;
  int num;
  cout << "The Number You want to know about-" ;
  cin >> num;
  while (div <= num)
  {
   if (num % div == 0)
   {
    counter+= 1;
    div += 1;/* code */
   }
   else{
    div += 1;
   }
 }
   if (counter == 2)
   {
    cout << "7Prime";
   }
    else{
        cout << "Not Prime";
    }
 
  

  return 0;
}