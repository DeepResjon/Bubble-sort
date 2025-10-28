#include <stdio.h>
#include <stdbool.h>
#include "../include/swap.h"



int letters_is_in_order(char a, char b){  // Checks is there should be swapped letters
        if (a<b){
            return 0;
                }
        else {
            return 1;
        }
}



void bubble_sort(char arr[],int size, int letters_is_in_order(char a, char b)){ //the bubble sort, which swaps letters, if they are aligned wrong.
    for (int i=0;i<size -1;i++){
        for(int j= 0;j<size - i - 1; j++){
         if (letters_is_in_order(arr[j],arr[j+1])){
            swap(&arr[j],&arr[j+1]);
        }
        }
    }
}


int main(){
    char arr[5]={'c','b','a','p','f'}; // letters to play with
    int n = 5;

    printf ("Pre bubble sort: "); // printfs letters before bubblesort
    for (int i = 0; i < n; i++) {
        printf("%c ", arr[i]);
    }
    printf ("\n");
    bubble_sort(arr,n,letters_is_in_order); // applies the sorting
    printf ("Post bubble sort: ");
    for (int j = 0; j < n; j++) {
        printf("%c ", arr[j]); // printfs letters after bubblesort.
    }
     printf ("\n");
    return 0;
}