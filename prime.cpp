#include<iostream>
using namespace std;
int main() {

    int num = 11;
    bool f = true;
    for(int i=2; i*i<=num ; i++){
        if( num % i ==0 ){
            f = false;
        }
    }
    if( f ){
        cout << "The number is prime :/n";
    }else{
        cout << "The number is not prime :/n";
    }
    return 0;
}