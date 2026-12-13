#include <iostream>
#include <vector>
using namespace std;

class MergeSort{
private:
    private: void merge(vector<int>& arr, int low ,int mid, int high){
    int i = low;
    int j = mid + 1;
    int k = low;

    vector<int> temp(arr.size());

    while(i<=mid && j<=high){

        if(arr[i] <= arr[j]){

            temp[k] = arr[i];
            i++;
        }
        else{

            temp[k] = arr[j];
            j++;
        }
        k++;
    }

    while(i<=mid){
        temp[k] = arr[i];
        i++;
        k++;
    }

    while(j<=high){
        temp[k] = arr[j];
        j++;
        k++;
    }
    for(i=low; i<=high; i++){

        arr[i] = temp[i];
    }
}

public:
void mergeSort(vector<int>& arr, int low, int high){
    if(low < high){
        int mid = (low + high)/2;
        mergeSort(arr, low, mid);
        mergeSort(arr, mid+1, high);
        merge(arr, low, mid, high);
    }
}
};

int main(){
    vector<int> arr = {38, 24, 99, 44, 9, 22, 13, 54, 80};

    MergeSort m1;
    
    m1.mergeSort(arr, 0, arr.size()-1);
    for(int i = 0; i<arr.size(); i++){
        cout<<arr[i]<<" ";
    }
    return 0;
}