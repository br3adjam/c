#include <stdio.h>
int main(){

    int arr[3] = { 6, 0, -1 };
    int *p = &arr[1];
    int *q = arr + 2;
    int **c = &q;
    
    (*p)++;// {6,1,-1}
    (p)--;// p now points to &arr[0]
    (*p)++;// {7, 1, -1}
    p = q;// p = arr +2 = &arr[2]
    p--;// p=&arr[1]
    (*q)--;//{7,1,-2}
    (*c)--;//q--, q now points to &arr[1]
    (*q)++;//{7,2,-2}
    (*p)--;//{7,1,-2}
    
    printf("arr contains { %d, %d, %d } lolz\n", arr[0], arr[1], arr[2]);
}


// int main(){
// int arr[3] = { 6, 0, -1 }; // inorder to be changed must be fully dereferenced
// int *p = &arr[1]; // points to the `0` value??
// int *q = arr + 2; // out of bounds but only holds `-1` value (still an array of 3)
// int **c = &q; // ok
// 
// (*p)++; // {6,1,-1}
// (p)--; // now points to arr[0]??? or fully breaks but prrolly the former
// (*p)++; // {7,1,-1} if im correct
// p = q; // now both point to the `-1` value? but liuke 
// p--; // now points to both {1, -1} / arr +1
// (*q)--; // not sure what happens when yo usubtract from an array itself,,, does nothing or subtracts from all??
// // wait no just shifts selected values to the left?? but that's out of bounds, again...
// // {?, 7, 1}
// (*c)--; // *c = q, q = p, or points to the {1, -1} of the array (but -1 is not technically in array anymore??)
// (*q)++; 
// (*p)--;
// 
// printf("arr contains { %d, %d, %d } lolz\n", arr[0], arr[1], arr[2]);
// }