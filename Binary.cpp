#include<iostream>
using namespace std;
int main(){
int n;
cin>>n;
int arr[n];
for(int i=0;i<n;i++){
    cin>> arr[i];
}
int h,l,m;
int s=10;
h=n-1;
l=0;

while (1){
        m=(l+h)/2;

if (arr[m]==s)
{
  cout<<"found"<<endl;
break;
}
if(arr[m]>s)
{
    h=m-1;
}
if(arr[m]<s)
{
    l=m+1;
}
if(l>h){
    cout<<"not found";
    break;
}
}
}
