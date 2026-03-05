void brute(vector<int>&arr,int n){
    sort(arr.begin(),arr.end());
    cout<<arr[n-1];
}

void optimal(vector<int>&arr,int n){
    int largest = arr[0];
    for(int i = 0; i<n; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }
    cout<<largest;
}