# include <iostream>
double calculate(double num1,char operation,double num2){
    if (operation=='*')
    {return num1*num2;}
      else if (operation=='+')
    {return num1+num2;}
     else if (operation=='-')
    {return num1-num2;}

       else if (operation=='/')
    {return num1/num2;}
    // else 
    // {
    //     std::cout <<"error";
    //     return 0;
    // }
    
 return 0;
}
int main(){
    int a,b;
    char c,choice;
    // std::cout << "enter numbers";
    // std::cin >>a>>b;
    // std::cout <<"choose operator";
    // std::cin >>c;
    do{
    std::cout <<"what do you want to calculate";
    std::cin >>a>>c>>b;
    if (c!='+' && c!='-' && c!='*' &&c!='/')
    {
        std::cout<<"error"<<std::endl;
    }
   else if (c=='/' && b==0)
   { std::cout <<"error"<<std::endl; }
   else{
    std::cout<<calculate(a,c,b)<<std::endl;
   }
    std::cout<<"if you want to continue calculation enter 'y'";
    std::cin>>choice;
}
   while (choice=='y');
   return 0;
}
