void brute(vector<int>&arr,int n){
    sort(arr.begin(),arr.end());
    int largest = arr[n-1];
    int secLarge = INT_MIN;
    for(int i = n-2; i>=0; i--){
        if(arr[i]!=largest){
            secLarge = arr[i];
        }
    }
    cout<<secLarge;
}


void better(vector<int>&arr,int n){
    // first pass
    int largest = arr[0];
    for(int i = 1; i<n; i++){
        if(arr[i]>largest){
            largest = arr[i];
        }
    }

    // second pass
    int secLarge = INT_MIN;
    for(int i = 0; i<n; i++){
        if(arr[i]>secLarge && arr[i]!= largest){
            secLarge = arr[i];
        }
    }
    cout<<secLarge;
}


void optimal(vector<int>&arr, int n){
    int largest = arr[0];
    int secLarge = INT_MIN;
    for(int i = 0; i<n; i++){
        if(arr[i]>largest){
            secLarge = largest;
            largest = arr[i];
        }
        else if(arr[i]<largest && arr[i]>secLarge){
            secLarge = arr[i];
        }
    }

    cout<<secLarge;
}