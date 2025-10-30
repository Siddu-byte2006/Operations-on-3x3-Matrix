#include <stdio.h>

void add(int a[3][3],int b[3][3],int c[3][3]) {
     printf("the sum is  \n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
         
            c[i][j]=a[i][j]+b[i][j];
           
        }
        printf("\n");
    }
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d",c[i][j]);
           
        }
        printf("\n");
    }
}
void sub(int a[3][3],int b[3][3],int c[3][3]) {
     printf("the diff is = \n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
           
            c[i][j]=a[i][j]-b[i][j];
           
        }
        printf("\n");
    }
   
   
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d",c[i][j]);
           
        }
        printf("\n");
    }
}
void transpose(int a[3][3]) {
     printf("the transpose is \n");

    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%d",a[j][i]);
           
        }
        printf("\n");
    }
}
int main() {
    int a[3][3],b[3][3],c[3][3];
    printf("enter the matrix a  \n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("enter the elements %d%d=",i,j);
            scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
   
     printf("enter the matrix b \n");
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("enter the elements %d%d=",i,j);
            scanf("%d",&b[i][j]);
        }
    }
   
   
///switch(n){
    //case 1:
        printf("\nsum =");
        add(a,b,c);
        //break;
       
    //case 2:
        printf("\ndiff =");
        sub(a,b,c);
        //break;
       
    //case 3:
        printf("\ntranspose =");
        transpose(a);
        //break;
       
   
       
   
       
   

   
   
   

    return 0;
} 