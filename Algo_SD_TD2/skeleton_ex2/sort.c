#include <stdio.h>
#include <stdlib.h>
#include "sort.h"
#include "utils.h"
//free est pour liberer la place occupée par un pointeur après utilisation
//change pas complexite si ou plus tab créé puis suppr sans jamais 2 en mm tps
//  complexité est tjrs O(n)
//evite de surcharger ram 
//se renseigner sur les usages
void selection_sort(int *arr, int n)
{   
    
    for(int i=0;i<n;i++){
        int min=i;
        for(int j=i;j<n;j++){
            if(arr[min]>arr[j]){
                min=j;
            };
        };
        swap_int((arr+i),(arr+min));
    };
    // selection sort iterative
}

void insertion_sort(int *arr, int n)
{
    int val;
    for(int i=1;i<n;i++){
        val=arr[i];
        
        for(int j=i-1;(j>=0) && (arr[j]>val);j--){
            swap_int((arr+j+1),(arr+j));
        };
    };
    // insertion sort iterative
}

void bubble_sort(int *arr, int n)
{
    for(int j=0;j<n;j++)
        for(int i=0;i<n-1;i++){
            if(arr[i]>arr[i+1])swap_int((arr+i),(arr+i+1));
        };
    // bubble sort iterative
}

void merge(int *arr, int *tmp, int l, int m, int r)
{   
    int i,j,k;
    int left=m-l+1;
    int right=r-m;
    int larr[left], rarr[right];
    for (i=0;i<left;i++)larr[i]=arr[l+i];
    for (j=0;j<right;j++)rarr[j]=arr[m+1+j];
    i=0;
    j=0;
    k=l;
    for(;(i<left)&&(j<right);){
        if (larr[i]<=rarr[j]){
            arr[k]=larr[i];
            i++;
        }
        else{
            arr[k] = rarr[j];
            j++;
        };
        k++;
    };
    for(;i<left;){
        arr[k]=larr[i];
        i++;
        k++;
    };
    for(;j<right;){
        arr[k] = rarr[j];
        j++;
        k++;
    };
    // merge function
}


void mergesort_rec(int *arr, int *tmp, int l, int r)
{
    if (l<r){
        int m=l+(r-l)/2;
        mergesort_rec(arr,tmp,l,m);
        mergesort_rec(arr,tmp,m+1,r);
        merge(arr,tmp,l,m,r);
    };
}

void merge_sort(int *arr, int n)
{
    if (!arr || n <= 1)
        return;
    int *tmp = (int *)malloc((size_t)n * sizeof(int));
    if (!tmp)
        return;
    mergesort_rec(arr, tmp, 0, n - 1);
    free(tmp);
}
int partition(int *arr, int l, int r)
{
    int pivot=arr[r]; 
    int i=l-1;
    for(int j=l;j<=r-1;j++){
        if(arr[j]<pivot){
            i++;
            swap_int(arr+i,arr+j);
        }
    };
    swap_int(arr+i+1, arr+r);  
    return(i+1);

    // partition function
}

void quick_sort_rec(int *arr, int l, int r)
{   
    if (l<r){
        int pivot=partition(arr,l,r);
        quick_sort_rec(arr,l,pivot-1);
        quick_sort_rec(arr,pivot+1,r);
    };
    // recursive steps of quick sort
}

void quick_sort(int *arr, int n)
{
    if (!arr || n <= 1)
        return;
    quick_sort_rec(arr, 0, n - 1);
}