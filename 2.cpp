#include<iostream>
using namespace std;
void bubbleSort(int numbers[],int length){
    for(int pass=0;pass<length-1;pass++){
        for(int i=0;i<length-pass-1;i++){
            if(numbers[i]> numbers[i+1]){
                int temp=numbers[i];
                numbers[i]=numbers[i+1];
                numbers[i+1]=temp;
            }
        }
    }
}
int main(){
    int numbers[]={64,34,25,12,22,11,90};
    int length=sizeof(numbers)/sizeof(numbers[1]);
    bubbleSort(numbers,length);
    cout<<"Here is the sorted list of numbers: ";
    for(int i=0;i<length;i++){
        cout<<numbers[i] <<" ";
    }
    cout<<endl;
    return 0;
}