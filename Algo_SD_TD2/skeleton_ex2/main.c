#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "sort.h"
#include "utils.h"



int main(void)
{   
    int* arr=malloc(100000*4);
    
    for(int i=0;i<100000;i++)arr[i]=rand();
    float start=clock();
    selection_sort(arr,100000);
    float end=clock();
    printf("selection sort time:%f\n",(end-start)/CLOCKS_PER_SEC);

    for(int i=0;i<100000;i++)arr[i]=rand();
    start=clock();
    insertion_sort(arr,100000);
    end=clock();
    printf("insertion sort time:%f\n",(end-start)/CLOCKS_PER_SEC);

    for(int i=0;i<100000;i++)arr[i]=rand();
    start=clock();
    bubble_sort(arr,100000);
    end=clock();
    printf("bubble sort time:%f\n",(end-start)/CLOCKS_PER_SEC);

    for(int i=0;i<100000;i++)arr[i]=rand();
    start=clock();
    merge_sort(arr,100000);
    end=clock();
    printf("merge sort time:%f\n",(end-start)/CLOCKS_PER_SEC);

    for(int i=0;i<100000;i++)arr[i]=rand();
    start=clock();
    quick_sort(arr,100000);
    end=clock();
    printf("quick sort time:%f\n",(end-start)/CLOCKS_PER_SEC);
    // implement main here
    // create array example using malloc
    // use sorting algorithms and compare runtime
    return 0;
}
