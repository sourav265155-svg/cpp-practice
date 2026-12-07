# include <iostream>
# include <string>
int main (){
    std::string name,find;
    // std::size_t() position = name.find(find);
    std::cout<<"enter your full name: " ;
    std::getline(std::cin,name);
    std::cout<< "the size of name is " <<name.size()<<std::endl;
    std::cout <<"what do you want to find: ";
    std::cin>> find;
    // std::cout<<"the location of given sub string is "<<name.find(find);
    //  std::size_t position = name.find(find);
     if (name.find(find)==std::string::npos)
     {
        std::cout<<"not found";
     }
     else{
        std::cout<<"found at position"<< name.find(find);
     }
}
