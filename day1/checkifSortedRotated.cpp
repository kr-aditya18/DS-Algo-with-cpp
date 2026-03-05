bool check_if_sorted_and_rotated(vector<int>&arr, int n){
    int count = 0;
    for(int i = 1; i<n; i++){
        if(arr[i]<arr[i-1]){
            count += 1;
        }
    }
    else if(arr[0]<arr[n-1]){
        count+=1;
    }

    if (count<=1) return true;
    else return false;
}