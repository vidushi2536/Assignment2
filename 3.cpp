#include<iostream>
using namespace std;
int findMissingNumberLinear(int sortedNumbers[],int length){
    for(int index=0;index<length;index++){
        if(sortedNumbers[index] != index+1)
            return index+1;
    }
    return length+1;
}
int findMissingNumberBinary(int sortedNumbers[], int length){
    int start=0;
    int end=length-1;
    while(start<=end){
        int middle=start + (end-start)/2;
        if(sortedNumbers[middle]==middle+1){
            start=middle+1;
        }else{
            end=middle-1;
        }
    }
    return start+1;

}
int main(){
    int sortedNumbers[]={1,2,3,4,5,6,7,8};
    int length=sizeof(sortedNumbers)/sizeof(sortedNumbers[1]);
    int missingLinear=findMissingNumberLinear(sortedNumbers, length);
    int missingBinary=findMissingNumberBinary(sortedNumbers, length);
    cout << "By checking one by one, the missing number is: " << missingLinear << endl;
    cout << "Using a faster search, the missing number is: " << missingBinary << endl;
    return 0;
}