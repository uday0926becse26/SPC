// #include <stdio.h>
// int main(){
//     int mynumbers[10];
//     for(int i=0;i<10;i++){
//     printf("Enter %d value",i+1);
//     scanf("%d",&mynumbers[i]);
//     }
// }
21
// #include <stdio.h>
// int main(){
//     int mynumbers[10];
//     for(int i=0;i<10;i++){
//     printf("Enter %d value",i+1);
//     scanf("%d",&mynumbers[i]);
//     }
//     for(int i=0;i<10;i++){
//         printf("Entered value %d  \n",mynumbers[i]);
//     }
// }


#include <stdio.h>
int main(){
    int x,sum,i;
    scanf("%d",&x);
    for(i=1;i<=x;i++){
        sum = sum+i;
    }
    printf("%d",sum);

    
}