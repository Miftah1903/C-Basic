#include<bits/stdc++.h>
using namespace std;
int bin(int arr[],int l,int h,int s){
int mid=(l+h)/2;
if(l>h){
    return -1;
}
else if (arr[mid]==s){
    return mid;
}
else if(arr[mid]>s){
    return bin(arr,l,mid-1,s);
}
else if(arr[mid]<s){
    return bin(arr,mid+1,h,s);
}
}
int main(){
int arr[5]={1,2,3,4,5};
int l,h,s;
cin>>s;
h=4;
l=0;
int b= bin(arr,l,h,s);
if(b==-1)
{
    cout<<"not found";
}
else{
    cout<<"found";
}
}
