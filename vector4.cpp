# include <iostream>
# include <vector>
# include <cstddef>
int main (){
    std::vector<int> numbers,unique;
    int n,target,count=0,value;
    bool found=false;
    std::size_t index=0;
    std::cout<<"enter no of entries: ";
    std::cin>>n;
    if(n<=0){
        std::cout<<"please enter atleast one entry!";
        return 0;
    }
    std::cout<<"enter numbers: ";
    for(int i=0;i<n;i++){
        std::cin>>value;
        numbers.push_back(value);
    }
    std::cout<<"enter target: ";
    std::cin>>target;
    for(std::size_t i=0;i<numbers.size();i++){
        if(target==numbers[i]){
            count++;
            if(!found){
                index=i;
                found=true;
            }
        }

    }
    //     for(std::size_t i=0;i<numbers.size();i++){
    //     if(target==numbers[i]){
    //         index=i;
    //         break;
    //     }
    // }
 for(std::size_t i=0;i<numbers.size();i++){
    bool is_present=false;

    for(std::size_t j=0;j<unique.size();j++){
        if(unique[j]==numbers[i]){
            is_present=true;
            break;
        }
    }
    if(is_present==false){
        unique.push_back(numbers[i]);
    }
 }
 if(found){
    std::cout<<"the target value appears "<<count<<" times\n";
     std::cout<<"the index of the target is "<<index<<"\n";
 }
 else{
    std::cout<<"target not found\n";
 }
 std::cout<<"the unique numbers are: ";
 for(std::size_t j=0;j<unique.size();j++){
    std::cout<<unique[j]<<" ";
 }
}
