#include<iostream>
#include<bits/stdc++.h>
using namespace std;
typedef struct {
int v,w;
float d;
}Item;
void input (Item items[],int sizeofItems){
for(int i=0;i<sizeofItems;i++)
{
   cout<<"enter v"<<i+1<<endl;
   cin>>items[i].v;
   cout<<"enter w"<<i+1<<endl;
   cin>>items[i].w;
}
}
void display(Item items[],int sizeofItems)
{
    cout<<"value";
    for(int i=0;i<sizeofItems;i++)
    {
        cout<<items[i].v<<"\t"<<endl;
    }
     cout<<"weight";
    for(int i=0;i<sizeofItems;i++)
    {
        cout<<items[i].w<<"\t"<<endl;
    }
    cout <<endl;
}
float knapsack(Item items[],int sizeofItems,int W)
{
    float totalvalue=0,totalweight=0;
    for (int i=0;i<sizeofItems;i++)
    {
        items[i].d=(float)items[i].v/items[i].w;
    }
    for(int i=0;i<sizeofItems-1;i++)
    {
        for(int j=0;j<sizeofItems-i-2;j++)
        {
            if(items[j].d<items[j+1].d)
            {
                swap(items[j],items[j+1]);
            }
        }
    }
    for(int i=0;i<sizeofItems;i++)
    {
        if (totalweight+items[i].w<W)
        {
            totalweight=totalweight+items[i].w;
            totalvalue=totalvalue+items[i].v;
        }
        else
        {
            int rem=W-totalweight;
            totalvalue=totalvalue+items[i].d*rem;
        }
    }
    return totalvalue;
}
int main(){
int W;
Item items[4];
input(items,4);
cout<<"ENTER DATA\n";
display(items,4);
cout<<"ENTER WEIGHT\n";
cin>>W;
float maxval=knapsack(items,4,W);
cout<<"max value for"<<W<<"weight is"<<maxval;

}
