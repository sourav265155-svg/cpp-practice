#include <iostream>
bool is_even(int n){
   return n%2==0;
}


int main (){
    int n;
    std::cout << "enter the number"<<std::endl;
   std:: cin>>n;
    if (n>0)
    std::cout<<"the number is positive"<<std::endl;
    else if (n<0)
   std:: cout <<"the number is negative"<<std::endl;
    else
   std:: cout <<"the number is zero"<<std::endl;
//     if (n%2==0)
//    std:: cout <<"the number is even";
//     else
//    std:: cout <<"the number is odd";
if (is_even(n))
 std:: cout <<"the number is even";
 else
 std:: cout <<"the number is odd";
return 0;
}