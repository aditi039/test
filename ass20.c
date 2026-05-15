#include<stdio.h>
#include<stdlib.h>

void PrintArr(int *A, int n){
    for(int i = 0; i<n; i++){
        printf("%d\n",A[i]);
    }
}

void SelectionSort(int *A, int n){
    int IndexofMin, temp;
    //loop for passes
    for(int i = 0; i<n-1; i++){
        IndexofMin = i;
        //loop for each pass
        for(int j = i+1; j<n; j++){
            if(A[j]<A[IndexofMin]){
                IndexofMin = j;
            }
        }
        //swapping A[i] and A[IndexofMin]
        temp = A[i];
        A[i] = A[IndexofMin];
        A[IndexofMin] = temp;
    }
}

int main(){
    int n;
    printf("enter the size of the array: ");
    scanf("%d",&n);

    int *A = (int*)malloc(n*sizeof(int));

    for(int i = 0; i<n; i++){
        printf("enter element %d: ",i+1);
        scanf("%d",&A[i]);
    }

    printf("array before sorting: \n");
    PrintArr(A,n);

    printf("array after selection sorting: \n");
    SelectionSort(A,n);
    PrintArr(A,n);

    free(A);
    return 0;
}