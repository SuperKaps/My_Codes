#include <iostream>

using namespace std;

int main (){

    int num = 5;
    int sum = 1;
    //Factorial
    for (int i = 0; i < num; i++)
    {
        sum *= num - i;
    }
    
    cout<<"Sum : "<<sum<<endl;

    return 0;
}