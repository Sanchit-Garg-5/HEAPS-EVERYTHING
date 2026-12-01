#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
class maxheap{
    private:
    vector<ll>arr; int curr_size,n;
    public:
    maxheap(int totalsize):n(totalsize),curr_size(0){arr.resize(n);}
    void insert(ll num){
        if(curr_size>=n){return;}
        arr[curr_size]=num; 
        heapifyup(curr_size);
        curr_size++;
    }
    void heapifyup(int i){
        if(i<=0){return;}
        ll parent=arr[(i-1)/2];
        ll me=arr[i];
        if(parent<me){swap(arr[(i-1)/2],arr[i]); heapifyup((i-1)/2);}
        else{return;}
    }
    void heapifydown(int i){
        if(i>=curr_size){return;}
        ll leftidx=2*i+1,rightidx=2*i+2;
        ll maxi=arr[i],maxidx=i;
        if(leftidx<curr_size){
            maxi=max(maxi,arr[leftidx]);
            if(arr[leftidx]>arr[maxidx]){maxidx=leftidx;}
        }
        if(rightidx<curr_size){
            maxi=max(maxi,arr[rightidx]);
            if(arr[rightidx]>arr[maxidx]){maxidx=rightidx;}
        }
        if(maxidx!=i){
            swap(arr[i],arr[maxidx]); heapifydown(maxidx);
        }
    }
    void build_heap_down(vector<ll>&unsorted){
        arr=unsorted; curr_size=unsorted.size();
        n=unsorted.size();
        for(int i=n/2;i>-1;i--){
            heapifydown(i);
        }
    }
    void build_heap_up(vector<ll>&unsorted){
        arr=unsorted;  curr_size=unsorted.size();
        n=unsorted.size();
        for(int i=0;i<n;i++){
            heapifyup(i);
        }
    }
    void heapsort(){
        int activesize=curr_size;
        for(int i=0;i<activesize;i++){
            swap(arr[0],arr[curr_size-1]);
            curr_size--; heapifydown(0);
        }
        curr_size=activesize;
    }
};
int main(){
    vector<ll>unsorted; 
    maxheap newvector(unsorted.size());
    newvector.build_heap_down(unsorted); 
    newvector.heapsort();
}
