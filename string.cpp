# include <iostream>
# include <string>
// int main (){
//     std::string name ;
//     std::cout<< "enter your full name";
//     // std::cin>> name;
//     std::getline(std::cin,name);
//     std::cout <<"hello "<<name;
// }
std::string greet(const std::string& name){
return "hello "+name+"!" ;
}
int main (){
    std::string name1,name2;
std::cout << "enter your and your's friend names,separated by a comma:";
std::getline(std::cin,name1,',');
std::getline(std::cin,name2);
while(!name2.empty() && name2[0]==' ')
{
    name2.erase(0,1);
}
std::cout <<greet(name1)<<std::endl;
std::cout <<greet(name2)<<std::endl;
} 