#include <stdlib.h>
#include <stdio.h>
// #include<bits/stdc++.h>
#include <math.h>
#define MAX_SIZE 101
#define SWAP(x, y, t) ((t) = (x), (x) = (y), (y) = (t))
// void sort(int list[], int n);
// void sort(int list[], int n){  /*選擇排序*/
//     int i, j, min, temp;
//             for(i = 0; i < n ; i++) {
//                 min = i;
//             for(j = i+1 ; j < n ; j++) {
//                 if(list[j] < list[min]) {
//                 min = j;
//             }
//         }
//         SWAP(list[i], list[min], temp);
//     }
// } 


// int main(void){
// int i, n;
// int list[MAX_SIZE];
// printf("Enter the number of numbers to generate: ");
// scanf("%d", &n);
// if( n < 1 || n > MAX_SIZE){
// fprintf(stderr, "Improper value of n\n");
// exit(EXIT_FAILURE);
// }
// // 隨機產生數值
// for(i = 0; i < n ; i++) {
// list[i] = rand( ) % 1000;
// sort(list,n);
// printf("%d ",list[i]);
//     }

// }

//[16  25  10  6  45  9]
//[ 0  1   2   3   4  5]

int main(){
    int list[5]= {16,25,10,6,5};
    int i,j,temp;
    int n = 5;
    for( i=0;i < n ;i++){
        int min=list[i];
        for(j=i+1;j<n;j++){
            if(list[j]<list[i]){
            //    temp=list[j];
            //    list[j]=list[i];
            //    list[i]=temp;
            SWAP(list[i],list[j],temp); 
            }
        }
    }
    for(int i= 0;i<5;i++){

        printf("%d ",list[i]);
    }
}