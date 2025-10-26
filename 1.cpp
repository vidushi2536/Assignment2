#include<iostream>
using namespace std;
int binarySearch(int numbers[],int size, int target){
    int left=0;
    int right=size-1;
    while(left<= right){
        int middle=left+ (right-left)/2;
        if(numbers[middle]==target)
           return middle;
        if(numbers[middle]<target)
           left=middle+1;
        else
           right=middle-1;      
    }
    return -1;
}
int main(){
    int numbers[]={1,3,5,7,9,11,13,15,17,19};
    int size=sizeof(numbers)/sizeof(numbers[1]);
    int target=7;
    int result=binarySearch(numbers,size,target);
    if(result!=-1)
       cout<<"Found " << target << " at index " <<result<<"." <<endl;
    else 
       cout<<"Sorry, " <<target<<" was not found in the list."<<endl;
    return 0;      
}    