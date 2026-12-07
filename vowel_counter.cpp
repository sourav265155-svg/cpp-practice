# include<iostream>
# include<string>
# include<cstddef>
int main (){
    std::string word;
    int count=0;
    std::cout <<"enter word: ";
    std::cin>>word;
    for(std::size_t i=0;i<word.size();i++){
        if(word[i]=='a'||word[i]=='e'||word[i]=='i'||word[i]=='o'||word[i]=='u')
        {
            count++;
        }
    }
    std::cout<<"there are "<<count<<" no of vowels"<<std::endl;
}