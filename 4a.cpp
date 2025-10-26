#include<iostream>
#include<string>
using namespace std;
int main(){
    string firstText, secondText;
    cout<<"Enter the first text: ";
    getline(cin, firstText);
    cout<<"Enter the second text: ";
    getline(cin, secondText);
    string combinedText=firstText+ secondText;
    cout<<"After joining, your text looks like: " <<combinedText<< endl;
    return 0;
}