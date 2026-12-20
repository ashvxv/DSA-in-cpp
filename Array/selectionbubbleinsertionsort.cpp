#include<bits/stdc++.h>
using namespace std;
//selection sort 
//time complexity of selection sort is O(n^2) 
/*int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }

    for (int i=0;i<n-1;i++){
        int mini =i;
        for(int j=i;j<n;j++){
            if(arr[j]<arr[mini]){
                mini=j;
            }
        }
        swap(arr[i], arr[mini]);
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}*/
//bubble sort 
//time complexity (wrost case and average case) of bubble sort is O(n^2)
//best case time complexity of bubble sort is O(n) when the array is already sorted
/*int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }

    for (int i=n-1;i>0;i--){
        int didswap=0;
        for(int j=0;j<i;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j], arr[j+1]);
                didswap=1;    

            }
        }
        if(didswap==0){
            break;
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}*/

//insertion sort
//time complexity of insertion sort is O(n^2) 
//best case time complexity of insertion sort is O(n) when the array is already sorted
//take an element and place it in its correct ordered position in the sorted part of the array
int main(){
    int n;
    cin>>n;
    int arr[n];
    for (int i=0;i<n;i++){
        cin>>arr[i];
    }

    for(int i=0;i<n;i++){
        int j=i;
        while(j>0 && arr[j-1]>arr[j]){
            swap(arr[j-1], arr[j]);
            j--;
        }
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
