# include <iostream>
#include<vector>
#include<cstddef>
int main (){
    std::vector<int> numbers,refined;
    int n,value,sum=0;
    double avg;
    std::cout<<"how many entries: ";
    std::cin>>n;
    if(n<=0){
        std::cout<<"please enter atleast one entry";
        return 0;
    }
    std::cout<<"enter numbers: ";
    for(int i=0;i<n;i++){
        std::cin>>value;
        numbers.push_back(value);
    }
for(std::size_t i=0;i<numbers.size();i++){
    bool is_present=false;

    for(std::size_t j=0;j<refined.size();j++){
        if(refined[j]==numbers[i])
        {
            is_present=true;
            break;
        }
    }
    if(is_present!=true){
    refined.push_back(numbers[i]);
    }
}
std::cout<<"the new refined vector is: ";
for(std::size_t i=0;i<refined.size();i++){
    std::cout<<refined[i]<<" ";
    sum+=refined[i];
}
avg=static_cast<double>(sum)/refined.size();
std::cout<<std::endl;
std::cout<<"the sum is "<<sum<<"\n";
std::cout<<"the average is "<<avg<<"\n";
}