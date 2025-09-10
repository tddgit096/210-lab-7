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
    arr = reverseArray(arr,SIZE);
    cout<<"Reversed Array: ";
    displayArray(arr,SIZE);
    return 0;
}
//takes string array and reverses it, returning pointer to new dynamic string
string* reverseArray(string* a, int aSize){
    string* b = new string[aSize];
    for(int i = 0; i<aSize;i++){
        *(b+i)=*(a+aSize-i-1); //reverses index from last valid value to first [0 to size-1]
    }
    return b;
}
//displays a string array
void displayArray(string* a,int aSize){
    for(int i = 0; i<aSize;i++){
        cout<<*(a+i)<<"  ";
    }
}