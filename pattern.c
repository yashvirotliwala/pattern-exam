// Q.1

// #include<stdio.h>
// int main (){

//     int i,j,n;
//     printf("enter the strating number : ");
//     scanf("%d",&n);
//     for(i=1 ; i<=5 ; i++){
//         for (j=1 ; j<=i ; j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// Q.2

// #include<stdio.h>
// int main (){

//     int i,j,n,k=1;
//     printf("enter the strating number : ");
//     scanf("%d",&n);
//     for(i=1 ; i<=4 ; i++){
//         for (j=1 ; j<=i ; j++){
//             printf("%d ",k);
//             k++;
//         }
//         printf("\n");
//     }
//     return 0;
// }

// Q.3

// #include<stdio.h>
// int main (){

//     int i,j,s;
    
//     for(i=5 ; i>=1 ; i--){
//         for(s=i ; s>1 ; s--){
//             printf("  ");
//         }
//         for (j=i ; j<=5 ; j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// Q.4

// #include<stdio.h>
// int main (){

//     int i,j;
    
//     for(i=5 ; i>=1 ; i--){
//         for (j=1 ; j<=i ; j++){
//             if(j % 2 == 0){
//                 printf("0 ");
//             }else{
//                 printf("1 ");
//             }
            
//         }
//         printf("\n");
//     }
//     return 0;
// }

// Q.5

// #include<stdio.h>
// int main (){

//     int i,j,s;
    
//     for(i=5 ; i>=1 ; i--){
//         for(s=i ; s>1 ; s--){
//             printf("  ");
//         }
//         for (j=i ; j<=5 ; j++){
//             printf("%d ",j);
//         }
//         for (j=i ; j<=4 ; j++){
//             printf("%d ",j);
//         }
//         printf("\n");
//     }
//     return 0;
// }

// Q.6

#include<stdio.h>
int main (){

    int i,j,s;
    
    for(i=1 ; i<=5 ; i++){
        
        for (j=1 ; j<=i ; j++){
            printf("%d ",j);
        }
        printf("\n");
    }
    return 0;
}