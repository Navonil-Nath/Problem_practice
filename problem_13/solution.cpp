//printing noumber 1 to n backwards
#include<iostream>
#include<vector>
#include<algorithm>


std::vector<int> PrintBackwards(int n){
    std::vector<int> output;
    for(int i=0;i<n;++i){
        output.push_back(n-i);
    }
    return output;
}



int main(){
    int n;
    std::cout<<"enter an noumber";
    std::cin >> n;
    std::vector<int> result=PrintBackwards(n);
    for(const auto& x:result){
        std::cout<<x<<",";
    }
}