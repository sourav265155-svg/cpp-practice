# include <iostream>
# include <string>
# include <cstddef>
int main (){
    std::string word;
    std::cout <<"enter word: ";
    std::cin >> word;
    std::cout<<"letters of word in forward order";
    for(std::size_t i=0;i<word.size();i++){
        std::cout<<word[i]<<std::endl;
    }
        std::cout<<"letters of word in reverse order";
      for(std::size_t i=word.size();i>0;i--){
        std::cout<<word[i-1]<<std::endl;
    }
}