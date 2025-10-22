#include<bits/stdc++.h>
using namespace std;
int main(){
vector<int>unsorted={2,4,1,3,5};
vector<int> sorted;
int l,h,mid;
sorted.push_back(unsorted[0]);
for(int i=1;i<unsorted.size();i++)
{
   l=0;
   h=sorted.size()-1;
  while(1)
   {
       mid=(l+h)/2;
      if(l>h)
       {
           if(unsorted[i]>sorted[mid])
           {
               sorted.insert(sorted.begin()+mid+1,unsorted[i]);
               break;
           }
           else
           {
               sorted.insert(sorted.begin()+mid,unsorted[i]);
               break;
           }

       }

    if(sorted[mid]>unsorted[i])
      {
          h=mid-1;
      }
     else
     {
         l=mid+1;
     }


   }

}
for(int i=0;i<sorted.size();i++){
    cout<<sorted[i];
}
}
