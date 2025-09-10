//COMSC-210 | Lab 7: Dynamic Array & Functions II | Toma Dimov
//IDE used: VSC w/gbd compiler
#include <iostream>
using namespace std;

const int SIZE = 5;

string* reverseArray(string*,int);
void displayArray(string*,int);

int main(){
    string* arr = new string[SIZE]{"Jack","Steve","Eric","Wilson","Jupiter"};
    cout<<"Original Array: ";
    displayArray(arr,SIZE);
    cout<<endl;
    //flip
    reverseArray(arr,SIZE);
    displayArray(arr,SIZE);
    return 0;
}

string* reverseArray(string* a, int aSize){

}
void displayArray(string* a,int aSize){
    for(int i = 0; i<SIZE;i++){
        cout<<*(a+i)<<"  ";
    }
}