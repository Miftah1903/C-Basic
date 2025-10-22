#include<bits/stdc++.h>
using namespace std;
int main(){
vector <int> v={2,10,5,4,1};
for (int i=1;i<v.size();i++){
        int a=v[i];
    int p=i-1;
    while(v[p]>a&&p>=0)
    {
        swap(v[p+1],v[p]);
        p--;
    }
}
for(int i=0;i<v.size();i++){
    cout<<v[i]<<" ";
}
}
