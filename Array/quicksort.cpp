#include<bits/stdc++.h>
using namespace std;
//Quicksort is an efficient, in-place, divide-and-conquer sorting algorithm that works by selecting a pivot element and partitioning the array around it so that smaller elements are placed to its left and larger elements to its right


//Quicksort has an average time complexity of \(O(n \log n)\) and a worst-case time complexity of O(n²), with an auxiliary space complexity of \(O(\log n)\) on average
void qs(vector<int> &arr ,int low,int high){
    if(low<high){
        int pindex =partion(arr,low,high);
        qs(arr,low,pindex-1);
        qs(arr, pindex+1,high);
    }
}
int partion(vector<int> &arr,int low ,int high){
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
