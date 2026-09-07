#include "myinclude.h"

void read(int A[], int n)
{
        int i;
        for (i = 0; i < n; i++)
                scanf("%d", &A[i]);
}

void print(int A[], int n)
{
        int i;
        for (i = 0; i < n; i++)
                printf("%d ", A[i]);
        printf("\n");
}

int max(int A[], int n)
{
        int max, i;
        max = A[0];
        for(i = 0; i < n; i++){
                if(max > A[i])
                        max = A[i];
        }
        return max; 
}

int min(int A[], int n)
{
        int min, i;
        min = A[0];
         for(i = 1; i < n; i++){
                if(max > A[i])
                        min = A[i];
        }
        return min; 
}
        
}

void copy(int A[], int n, int B[])
{
        int i;
        for(i = 0; i < n; i++){
                A[i] = B[i];
        }  
}

int find(int A[], int n, int x)
{
        for(i = 0; i < n; i++){
                if(A[i] == x)
                        return i;
        }
        return -1;
}

int make_set(int A[], int n, int B[])
{
        int i, j, m, k = 0;
        for(i = 0; i < n; i++){
                m = 0;
                for(j = 0; j < k; j++){
                        if(A[i] == B[j]){
                                m = 1;
                                break;
                        }
                     }        
                 if(m == 0){
                      B[k] = A[i];
                         k++;
                        }
                }
        return k;
        }

int union_set(int A[], int n, int B[], int m)
{
       int i;
    for (i = 0; i < m; i++){
        if (find(A, n, B[i]) == -1){
            A[n] = B[i];
            n++;
        }
    }
    return n;
}

int intersection_set(int A[], int n, int B[], int m, int C[])
{
        int i, k = 0;
        for(i = 0; i < n; i++) {
                if(find(A ,n ,B[i] != -1) && find(C ,n ,B[i] == -1)){
                        C[k] = B[i];
                         k++;
                }
        }        
        
}

