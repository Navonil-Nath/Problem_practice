#include<iostream>

int Factorial(int n){
    if(n==1 || n==0){
        return 1;
    }
    else{
        return n*Factorial(n-1);
    }
}

int main(){
    //recursion factorial
    int n;
    std::cout<<"Enter an interger value";
    std::cin>>n;
    std::cout<<"The factorial is"<<Factorial(n);
    return 0;

}