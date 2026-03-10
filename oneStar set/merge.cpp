#include<bits/stdc++.h>
using namespace std;

void merge(int arr[], const int begin, const int mid, const int end){

    const int leftsize = mid - begin + 1;
    const int rightsize = end - mid;

    int *leftarray = new int[leftsize];
    int *rightarray = new int[rightsize];

    for(int i = 0; i < leftsize; i++) leftarray[i] = arr[begin + i];
    for(int i = 0; i < rightsize; i++) rightarray[i] = arr[mid + 1 + i];

    int leftIndex = 0, rightIndex = 0;
    int cIndex = begin;
    while(leftIndex < leftsize && rightIndex < rightsize){
        if(leftarray[leftIndex] <= rightarray[rightIndex]){
            arr[cIndex] = leftarray[leftIndex];
            leftIndex++;
        }
        else{
            arr[cIndex] = rightarray[rightIndex];
            rightIndex++;
        }
        cIndex++;
    }

    while(rightIndex < rightsize){
        arr[cIndex] = rightarray[rightIndex];
        cIndex++;
        rightIndex++;
    }
    while(leftIndex < leftsize){
        arr[cIndex] = leftarray[leftIndex];
        cIndex++;
        leftIndex++;
    }

    delete[] leftarray;
    delete[] rightarray;
}

void mergeSort(int arr[], const int begin, const int end){
    if(begin == end) return;

    int mid = (begin + end) / 2;
    mergeSort(arr, begin, mid);
    mergeSort(arr, mid + 1, end);
    merge(arr, begin, mid, end);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int arr[30] = {17, 4, 29, 1, 23, 12, 7, 30, 15, 2,
               26, 9, 20, 5, 13, 28, 10, 24, 6, 19,
               3, 27, 14, 21, 8, 25, 11, 18, 22, 16};


    mergeSort(arr, 0, 29);

    for(auto &p : arr){
        cout << p << " ";
    }
}