#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>unsorted={2,3,1,-4,7,5};
    vector <int>sorted;
    int it;
    sorted.push_back(unsorted[0]);
for(int i=1;i<unsorted.size();i++){
 if(i==3)//4th element ke sort korbona
 {
     continue;
 }
 else{
    it=sorted.size()-1;
    while(1){
        if(it<0)
      {
         sorted.insert(sorted.begin()+0,unsorted[i]) ;
         break;
      }

        if(sorted[it]<unsorted[i])
        {
            sorted.insert(sorted.begin()+it+1,unsorted[i]);
            break;
        }

        else
        {
            it--;
        }

    }
}
}
sorted.insert(sorted.begin()+3,unsorted[3]);//4th element ke as it is boshai dibo
for (int i=0;i<sorted.size();i++)
   {
       cout<<sorted[i]<<" ";
   }






}
