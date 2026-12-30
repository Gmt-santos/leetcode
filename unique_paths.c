//62. Unique Paths
/*
Esse aqui é o jeito mais força-bruta
*/
// int go_down_and_right(int m,int n,int actual_m,int actual_n){
//     if(actual_m==m || actual_n == n){
//         return 1;
//     }
//     return go_down_and_right(m,n,actual_m+1,actual_n)+go_down_and_right(m,n,actual_m,actual_n+1);
// }
// int uniquePaths(int m, int n) {
//     m--;
//     n--;
//     return go_down_and_right(m,n,0,0);
// }

