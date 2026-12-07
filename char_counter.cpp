# include <iostream>
# include <string>
# include <cstddef>
int main (){
    std::string word;
    char find;
    int count=0;
    std::cout <<"enter the word: ";
    std::cin >>word;
    std::cout<<"enter the char which you want to find: ";
    std::cin>> find;
    for(std::size_t i=0;i<word.size();i++){
        if (word[i]==find)
        {
            count++;
        }
    }
std::cout<<"there are "<<count<<" no of "<<find<<std::endl;
}