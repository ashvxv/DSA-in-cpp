#include<bits/stdc++.h>
using namespace std;
//Quicksort is an efficient, in-place, divide-and-conquer sorting algorithm that works by selecting a pivot element and partitioning the array around it so that smaller elements are placed to its left and larger elements to its right


//Quicksort has an average time complexity of \(O(n \log n)\) and a worst-case time complexity of O(n²), with an auxiliary space complexity of \(O(\log n)\) on average
int partition(vector<int> &arr,int low ,int high){
    int pivot =arr[low];
    int i=low;
    int j= high;
    while(i<j){
        while(arr[i]<=pivot && i<= high-1){
            i++;
        }
        while(arr[j]> pivot && j>=low+1){
            j--;
        }
        if(i<j) swap(arr[i],arr[j]);
    }
    swap(arr[low],arr[j]);
    return j;
}

void qs(vector<int> &arr ,int low,int high){
    if(low<high){
        int pindex = partition(arr,low,high);
        qs(arr,low,pindex-1);
        qs(arr, pindex+1,high);
    }
}

int main(){
    vector<int> arr={5,4,3,2,1};
    qs(arr,0,arr.size()-1);
    for(size_t i=0;i<arr.size();i++){
        cout<<arr[i]<<" ";
    }
    cout<<'\n';
    return 0;
}
