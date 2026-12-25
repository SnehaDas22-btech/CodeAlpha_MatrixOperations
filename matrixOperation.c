#include<stdio.h>
#define MAX 10

//Function to input a matrix

void readMatrix(int a[MAX][MAX],int r,int c){

    int i,j;

    for(i = 0; i < r; i++){

        for(j = 0; j < c; j++){

            scanf("%d",&a[i][j]);

        }
    }
}


//Function to display the matrix

void displayMatrix(int a[MAX][MAX],int r, int c){

    int i,j;

    for(i = 0; i < r; i++){

        for(j = 0; j < c; j++){

            printf("%5d", a[i][j]);

        }

        printf("\n");
    }
}


//Function to matrix addition

void addMatrices(int a[MAX][MAX],int b[MAX][MAX],int r, int c){

    int i,j,sum[MAX][MAX];

    for(i = 0; i < r; i++){

        for(j = 0; j < c; j++){

            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nMatrix Addition:\n");
    displayMatrix(sum,r,c);
}


//Function for matrix multiplication

void multiplyMatrices(int a[MAX][MAX],int b[MAX][MAX],int r1,int c1,int c2){

    int i,j,k;
    int product[MAX][MAX];

    for(i = 0; i < r1; i++){

        for(j = 0; j < c2; j++){

            product[i][j] = 0;


            for(k = 0; k < c1; k++){

                product[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMatrix Multiplication:\n");
    displayMatrix(product,r1,c2);

}



//Function for Matrix Transpose

void transposeMatrix(int a[MAX][MAX],int r, int c){

    int i,j;
    int transpose[MAX][MAX];

    for(i = 0; i < r; i++){

        for(j = 0; j < c; j++){

            transpose[j][i] = a[i][j];
        }
    }

    printf("\nTranspose of Matrix A:\n");
    displayMatrix(transpose,c,r);
}

int main(){

  int a[MAX][MAX],b[MAX][MAX];
  int r1,c1,r2,c2;

  printf("Enter rows and columns of matrix A:");
  
  if(scanf("%d%d",&r1,&c1)!=2)
    return 1;

    printf("Enter rows and columns of matrix B:");
  
  if(scanf("%d%d",&r2,&c2)!=2)
    return 1;

    if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX || r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX ){

        printf("Invalid matrix dimensions. Use 1 to 10.\n");

        return 1;
    }

    printf("\nEnter elements of matrix A:\n");
    readMatrix(a,r1,c1);

    printf("\nEnter elements of matrix B:\n");
    readMatrix(b,r2,c2);

    //Matrix Addition

    if(r1 == r2 && c1 == c2){

        addMatrices(a,b,r1,c1);
    }
    else{

        printf("\nAddition is not possible.\n");
    }

    //Matrix Multiplication

    if(c1 == r2){

        multiplyMatrices(a,b,r1,c1,c2);
    }
    else{

        printf("\nMultiplication is not possible.\n");

    }

    //Matrix Transpose

    transposeMatrix(a,r1,c1);


    return 0;
}

