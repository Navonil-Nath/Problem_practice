//printing backwards using recursion
#include<iostream>


void PrintFunction(int n){
    if(n==0){
        std::cout<<0;
    }
    else{
        std::cout<<n<<",";
        PrintFunction(n-1);
    }   
}

int main(){
    int n;
    std::cout<<"enter a noumber";
    std::cin >> n;
    PrintFunction(n);
    return 0;
}