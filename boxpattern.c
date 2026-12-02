// #include <stdio.h>
// int main (){
//     int i,j;
//     for(i=1;i<=5;i++){
//         for(j=1;j<=5;j++){
//             if(j==1||i==5||j==5){
//                 printf("*  ");
//             }else{
//                 printf("  ");
//             }

//         }printf("\n");
//     }
// }

// #include <stdio.h>

// int main() {
//     int n = 5; // Size of the grid (use an odd number for a balanced X)

//     // Outer loop for rows
//     for (int i = 0; i < n; i++) {
//         // Inner loop for columns
//         for (int j = 0; j < n; j++) {
//             // Print '*' if on the main diagonal (i == j) 
//             // or the anti-diagonal (i + j == n - 1)
//             if (i == j || (i + j) == n - 1) {
//                 printf("*");
//             } else {
//                 printf(" ");
//             }
//         }
//         // Move to the next line after each row
//         printf("\n");
//     }

// //     return 0;
// // }

// #include <stdio.h>

// int main() {
//     int n = 5; // Height of the upper V part of Y (total height will be 2 * n - 1 or custom)
//     int i, j, k;

//     // Upper part of letter 'Y'
//     for (i = 0; i < n; i++) {
//         for (j = 0; j < i; j++) {
//             printf(" ");
//         }
//         for (k = 0; k < (2 * (n - i) - 1); k++) {
//             if (k == 0 || k == (2 * (n - i) - 2)) {
//                 printf("*");
//             } else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }

//     // Lower stem part of letter 'Y'
//     for (i = 0; i < n; i++) {
//         for (j = 0; j < n - 1; j++) {
//             printf(" ");
//         }
//         printf("*\n");
//     }

//     return 0;
// }


// #include <stdio.h>

// int main() {
//     int n = 5; // Height of the letter V

//     for (int i = 0; i < n; i++) {
//         for (int j = 0; j < (2 * n - 1); j++) {
//             // Print stars at the left and right diagonal positions
//             if (j == i || j == (2 * n - 2 - i)) {
//                 printf("*");
//             } else {
//                 printf(" ");
//             }
//         }
//         printf("\n");
//     }

//     return 0;
// }
