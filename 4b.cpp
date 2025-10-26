#include<iostream>
#include<string>
using namespace std;
int main(){
    string text;
    cout<<"Enter a string: ";
    getline(cin,text);
    int n=text.length();
    for (int i=0;i<n/2;i++){
        swap(text[i],text[n-i-1]);
    }
    cout<<"Reversed string: "<<text <<endl;
    return 0;
}