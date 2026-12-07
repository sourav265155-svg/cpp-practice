# include <iostream>
#include <vector>
# include <cstddef>
int main (){
    int n,find, value,sum=0,count=0;
std::vector<int> numbers;
std::cout<<"no of entries: ";
std::cin >> n;
if (n<=0){
    std::cout<<"please enter atleast one entry";
    return 0;}

std::cout <<"enter numbers: ";
for(std::size_t i=0;i<n;i++){
std::cin>>value;
numbers.push_back(value);
}

int max=numbers[0];

for(std::size_t i=0;i<numbers.size();i++){
// std::cout<<numbers[i]<<" ";
sum+=numbers[i];
if (max<numbers[i]){
    max=numbers[i];
}
}
std::cout<<"what do you want to find: \n";
std::cin>>find;
for(std::size_t i=0;i<numbers.size();i++){
if(find==numbers[i]){
    count++;
}
}
std::cout<<"the sum is : "<<sum<<"\n";
std::cout<<"the maximum is : "<<max<<"\n";
std::cout<<"there are "<<count<<" no of "<<find<<" present\n";
std::cout<<"the reverse order of vector is: ";
for(std::size_t i=0;i<numbers.size();i++){
    std::cout<<numbers[numbers.size()-i-1]<<" ";
}
}
