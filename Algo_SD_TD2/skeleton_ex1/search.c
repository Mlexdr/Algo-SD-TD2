#include <math.h>
#include <stdio.h>
#include "search.h"
#include "utils.h"

int linear_search(int *arr, int n, int target)
{
    for(int i=0;i<n;i++){
        if(arr[i]==target){
            return(i);
        };
    }
    // linear search, return index of target
    // return -1 if not found
    return -1;
}

int jump_search(int *arr, int n, int target)
{   
    int jump=round(sqrt(n));
    int position=0;
    for(int i=0;i<n;i++){
        if(arr[position]==target) return (position);
        else{
            if(arr[position]>target){
                jump=round(sqrt(jump));
                position-=jump;}
            else{
                position+=jump;
            };
        };
    };
    // jump search on sorted array, return index
    // of target, return -1 if not found
    return -1;
}

int binary_search(int *arr, int n, int target)
{   
    int slice = n/2;
    int bjump=n/2;
    for(int i=0;i<log2(n);i++){
        if(slice>=n || slice<0)return(-1);
        if(bjump>1) bjump-=bjump/2;
        else{bjump=1;};
        if(arr[slice]==target) return(slice);
        else{
            if(arr[slice]<target) slice+=bjump;
            else{slice-=bjump;};
        };
    };
    
    // binary search on sorted array, return index
    // of target, return -1 if not found
    return -1;
}