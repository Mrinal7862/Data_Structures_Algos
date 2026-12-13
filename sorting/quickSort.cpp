#include <iostream>
#include <vector>
#include <chrono>
using namespace std;
using namespace chrono;

class QuickSort{
private: void swap(int &a, int &b){
        int temp = a;
        a = b; 
        b = temp;
    }

    int partition(vector <int>& a, int low, int high){

        int pivot = a[high];
        int i = low - 1; 

        for( int j = low; j<=high-1; j++){

            if(a[j] <= pivot){
                i++;
                swap(a[i], a[j]);
            }
        }

        swap(a[i+1], a[high]);
        return i+1;
};

public: 
    void quickSort(vector <int>& a, int low, int high){
        if(low < high){
            int pivot_index = partition(a, low, high);
            quickSort(a, low, pivot_index-1);
            quickSort(a, pivot_index, high);
        }
    }
    
};

int main(){
    vector<int> a = {38, 24, 99, 44, 9, 22, 13, 54, 80};

    QuickSort qs; 
    qs.quickSort(a, 0, a.size() - 1);
    for(int x: a){
        cout<< x<<" ";
    }
    cout<<endl<<endl;
     // QUICK SORT
    auto start2 = high_resolution_clock::now();


    auto end2 = high_resolution_clock::now();

    auto time2 = duration_cast<microseconds>(end2 - start2);

    cout << "QUICK SORT" << endl;
    cout << "Best Time: O(n log n)" << endl;
    cout << "Average Time: O(n log n)" << endl;
    cout << "Worst Time: O(n^2)" << endl;
    cout << "Average Space: O(log n)" << endl;
    cout << "Worst Space: O(n)" << endl;
    cout << "Execution Time: " << time2.count();
    cout<< " microseconds" << endl;

    return 0;
}