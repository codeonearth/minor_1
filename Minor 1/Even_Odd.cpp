#include<iostream>
using namespace std;

int main(){
    int number;
    cout << "Enter the Number" << endl;
    cin >> number;
    if(number %2 == 0){
        cout << "its a even number" << endl;
    }else{
        cout << "its a odd number" << endl;
    }

    return 0;
}


