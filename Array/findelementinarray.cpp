#include<bits/stdc++.h>
using namespace std;
//to find largest number in array 
int largestnumber(vector<int> &arr ,int n){
    int largest = arr[0];
    for(int i=0;i<n;i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    return largest;
}

//to find second largest and second smallest number
int secondlargest(vector<int> &arr ,int n){
    int largest =arr[0];
    int slargest = INT_MIN;
    for(int i=1;i<n;i++){
        //1,2,3,4,5;
        if(arr[i]> largest){
            slargest = largest;
            largest = arr[i];
        }
        else if(arr[i] < largest && arr[i]> slargest){
            slargest = arr[i];
        }
    }
    return slargest;
    
}
int secondsmallest(vector<int> &arr ,int n){
    int smallest =arr[0];
    int ssmallest = INT_MAX;
    //8,9,7,6,5;
    for(int i=1; i<n;i++){
        if(arr[i]<smallest){
            ssmallest= smallest;
            smallest =arr[i];
        }
        else if(arr[i]!=smallest &&arr[i]< ssmallest ){
            ssmallest =arr[i];
        }
    }
    return ssmallest;
}
vector<int> getsecondorderelement(int n,vector<int> arr){
    int slargest =secondlargest(arr,n);
    int ssmallest =secondsmallest(arr,n);
    return {slargest , ssmallest};
}


//to check array is sorted or not
int issorted(int n, vector<int> a){
    for(int i=1;i<n; i++){
        if(a[i]>=a[i-1]){
            continue;
        }
        else return false ;
    }
    return true; // Array is sorted
}
int removeduplicate(vector<int> &arr ,int n){
    int i=0;
    for(int j=1;j<n;j++){
        if(arr[i]!= arr[j]){
            arr[i+1]= arr[j];
            i++;
        }
    }
    return i+1;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<largestnumber(arr,n)<<endl;
    cout<<getsecondorderelement(n,arr)[0]<<" "<<getsecondorderelement(n,arr)[1]<<endl;
    cout<<issorted(n,arr)<<endl;
    cout<<removeduplicate(arr,n)<<endl;
}
