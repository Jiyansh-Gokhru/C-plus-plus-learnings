#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int mxlement(int arr[],int n){
    int mx=INT_MIN;
    for(int i=0;i<n;i++){
        mx=max(arr[i],mx);
    }
    return mx;
}
void insersion_sort(int arr[],int n){
    for(int i=0;i<n;i++){
        for(int j=i;j>0;j--){
            if(arr[j]<arr[j-1]){
                swap(arr[j],arr[j-1]);
            }
            else {
                break;
            }
        }
    }
}

void counting_sort(int arr[],int n,int k){
    int count[k+1]={0};
    int b[n];
    for (int i=0;i<n;i++){
        count[arr[i]]++;
    }
    for(int i=1;i<=k;i++){
        count[i]+=count[i-1];
    }
    for (int i=n-1;i>=0;i--){

        b[--count[arr[i]]]=arr[i];
    }
    for (int i=0;i<n;i++){
        arr[i]=b[i];
    }
}

void counting_sort_rx(int arr[],int n,int pos){
    int count[10]={0};
    int b[n];
    for (int i=0;i<n;i++){
        count[(arr[i]/pos)%10]++;
    }
    for(int i=1;i<10;i++){
        count[i]+=count[i-1];
    }
    for (int i=n-1;i>=0;i--){

        b[--count[(arr[i]/pos)%10]]=arr[i];
    }
    for (int i=0;i<n;i++){
        arr[i]=b[i];
    }
}


void radix_sort(int arr[],int n,int mx){
    int pos=1;
    while(mx/pos>0){
        counting_sort_rx(arr,n,pos);
        pos*=10;
    }
}

int position(int arr[],int st,int end){
    swap(arr[st + rand() % (end - st + 1)], arr[end]);

    int j=st;
    for (int i=st;i<=end;i++){
        if(arr[i]<=arr[end]){
            swap(arr[i],arr[j]);
            j++;
        }
    }
    return j-1;
}

void quick_sort(int arr[] ,int st,int end){ //tc: O(n^2) sc: O(1)
    if (st<end) {
    int pi=position(arr,st,end);
    quick_sort(arr,st,pi-1);
    quick_sort(arr,pi+1,end);
    }
}

void merge_step(int arr[],int st,int mid,int end){
    int x=0;
    int temp[end-st+1];
    int i=st;
    int j=mid+1;
    while (i <= mid && j <= end){
        if (arr[i]<arr[j]){
            temp[x]=arr[i];
            i++;
            x++;
            }
        else{
            temp[x]=arr[j];
            j++;
            x++;
            }
    }

    while (i <= mid) {
        temp[x] = arr[i];
        i++;
        x++;
    }
    while (j <= end) {
        temp[x] = arr[j];
        j++;
        x++;
    }
    for(int y=0;y<end-st+1;y++){
        arr[st+y]=temp[y];
    }    
        
    
}

void merge_sort(int arr[],int st, int end){ //tc: O(nlogn) sc: O(n)
    if(st<end){
    int mid=st+(end-st)/2;
    merge_sort(arr,st,mid);
    merge_sort(arr,mid+1,end);
    merge_step(arr,st,mid,end);
    }
}

int main(){
    srand(time(0));
    int arr[20] = {
    170, 45, 75, 90, 802, 24, 2, 66, 0, 1005,
    5, 999, 120, 45, 7, 304, 88, 10, 650, 3
    };
    int n= sizeof(arr)/sizeof(int);
    int mx=mxlement(arr,n);
    // counting_sort(arr,n,mx);
    // radix_sort(arr,n,mx);
    // quick_sort(arr,0,n-1);
    // merge_sort(arr,0,n-1);

    for (int i:arr){
        cout<<i<<" ";
    }
return 0;
}