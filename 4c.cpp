#include<iostream>
#include<string>
using namespace std;
bool isVowel(char c){
    c=tolower(c);
    return (c=='a' || c=='e' || c=='i' || c=='o' || c=='u');
}
int main(){
    string text,cleanedText;
    cout<<"Enter some text: ";
    getline(cin,text);
    for(char c : text){
        if(!isVowel(c)){
            cleanedText+=c;
        }
    }
    cout<<"Text without vowels: "<<cleanedText <<endl;
    return 0;
}