# include<iostream>
# include <vector>
# include<cstddef>

int main (){
std::vector<int> numbers,even;
int n,value;
std::cout<<"how much numbers: ";
std::cin>>n;
if(n<=0){
    std::cout<<"please enter atleast one entry";
    return 0;
}
std::cout<<"enter numbers: ";
for(int i=0;i<n;i++){
std ::cin>>value;
numbers.push_back(value);
}
for(std::size_t i=0;i<numbers.size();i++){
    if(numbers[i]%2==0){
       bool alreadyPresent =false;

       for(std::size_t j=0;j<even.size();j++){
       if(even[j]==numbers[i])
       {
        alreadyPresent=true;
        break;
       }
    }
      if (!alreadyPresent)
      {
        even.push_back(numbers[i]);
      }
    }

}
std::cout<<"the reverse order of the new even vector is: ";
for(std::size_t i=0;i<even.size();i++){
std::cout<<even[even.size()-i-1]<<" ";
}
}