#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "search.h"
#include "utils.h"

int main(void)
{
    int* arr=malloc(1000000*4);
    for(int i=0;i<10000;i++)arr[i]=7*i;
    printf("dezoifbpojze");
    float start=clock();
    linear_search(arr,10000,102);
    float end=clock();
    printf("linear search time:%f s\n",(end-start)/CLOCKS_PER_SEC );
    //if()pour liste triée, add clock and test for big sorted tab done by ai
    if(is_sorted_nondecreasing(arr,10000)){
        start=clock();
        jump_search(arr,10000,102);
        end=clock();
        printf("jump search time:%f s\n",(end-start)/CLOCKS_PER_SEC );

        start=clock();
        binary_search(arr,10000,102);
        end=clock();
        printf("binary search time:%f s\n",(end-start)/CLOCKS_PER_SEC );
    }
    // implement main here
    // create array example using malloc
    // use searching algorithms and compare runtime
    return 0;
}
