#include <iostream> 
#include <cmath> 
#include <set>
#include <string>
#include <algorithm>
using namespace std ;



// int main(){
//     int i = 0 ; 
//     while(i<5){
//         cout << i ; 
//         i++ ;
//     }
// //     for(int i = 1 ; i < 5;i++){
// //         cout << i << endl;
// //     }
// }

// int main(){
//     int arr[10] = {1,2,3,4,5,6,7,8,9,10};
//     for(int i = 0 ; i < 10 ; i++){
//         cin >> arr[i] ;
//     }
//     for(int i = 0 ; i < 10 ; i++){
//         cout << arr[i];
//     }
//     // cin >>  ;
//     // cout << arr ;
//     // cout << arr[0] << " " << arr[1] << " " << arr[2] ;
// }

// int main(){
//     int n ;
//     cin >> n ;
//     int arr[n] ;
    
//     for(int i = 0; i< n ; i++){
//         cin >> arr[i] ;
//     }

//     for(auto j:arr){
//         cout << j ;
//     }

// }

// for(auto j:arr){
//         cout << j ;
// }
// and 
// for(int or string or double j:arr){
//         cout << j ;
// } all of these are same here , with auto u dont ahve to worry abt
//  datatype while traversing the list , it automatically considers that 
// but with auto u should alreasy kniw the datatypre of the variable then u csn use it 

// int add(int a , int b){
//     return a + b ;
// }

// int main(){
//     int x , y ;
//     cin >> x >> y ;
//     cout << add(x,y) ;
// }

// if ur using a function which returns nothing , in place of datatype write void 
// if u have two parameter but passs only one argument then it wil be an err


// INT_MAX is ax int value in c++ , if we do int_max + 1 then the valeu which would come will be INT_MIN
// this is called overflow , its like a circle loop ;

// int main(){
//     ios::sync_with_stdio(false); cin.tie(NULL) ;
// }
// this is fastio , it decreases the runtime
// when using fastio use /n not endl

// int main(){
//     int k , s ;
//     cin >> k >> s ;
//     int cnt = 0 ;

//     for(int i = 0 ; i <= k ; i++){
//         for(int j = 0; j <= k ; j++){
//             for(int z = 0; z<=k ; z++){
//                 if(i+j+z ==s){
//                     cnt += 1 ;

//                 }
//             }
//         }
//     }
//     cout << cnt ;
// }

// int main(){
//     int k , s ;
//     cin >> k >> s ;
//     int z = 0 ;
//     int ans = 0 ;

//     for (int i = 0 ; i <= k ; i++){
//         for (int j = 0 ; j <= k ; j++){
//             z = s-i-j ;
//             if (z >= 0 && z <=k){
//                 ans ++ ;
//             }
            
//         }
//     }
//     cout << ans ;
// }


// int main(){
//     int n ;
//     int arr[1000] ;
//     cin >> n ;
//     for(int j ; j < n ; j++){
//         cin >> arr[j] ;
//     }
//     int even_cnt = 0 ;
//     int odd_cnt = 0;
//     int positive_cnt = 0 ;
//     int negative_cnt = 0 ;

//     for(int i = 0;i<n;i++){
//         if (arr[i] == 0){
//             even_cnt += 1 ;
//             continue ;
//         }
//         if(arr[i]%2 ==0){
//             if (arr[i] > 0){
//                 even_cnt += 1 ;
//                 positive_cnt += 1 ;
//             }
//             else{
//                 even_cnt += 1 ;
//                 negative_cnt += 1 ;
//             }
//         }
//         if (arr[i] %2 != 0){
//             if (arr[i]>0){
//                 odd_cnt += 1 ;
//                 positive_cnt += 1;

//             }
//             else{
//                 odd_cnt ++ ;
//                 negative_cnt ++ ;
//             }
//         }
//     }
//     cout << "Even:" << even_cnt << endl ;
//     cout << "Odd :" << odd_cnt << endl ;
//     cout << "Positive :" << positive_cnt << endl ;
//     cout << "Negative :" << negative_cnt << endl ;
// }

// int fib(int n){
//     if(n <= 1){
//         return 0 ;
//     }
//     if(n==2){
//         return 1 ;
//     }
//     return fib(n-1)+fib(n-2) ;
   
// }

// int main(){
//     int n ;
//     cin >> n ;
//     cout << fib(n) ;
// }

// int main(){
//     int n ;
//     cin >> n ;

//     int first = 0;
//     int second = 1;
//     int third = 0 ;
//     if (n<=1){
//         cout << first ;
//     } 
//     if (n ==2){
//         cout << second ;
//     }
//     if(n>2){
//         while (n > 2){
//             third = first + second ;
//             first = second ;
//             second = third ;
//             n-- ;
//         } 
//         cout << third ;
//     }

// }

// int main(){
//     long long n ;
//     cin >> n ;
//     int arr[n] ;
//     arr[0] = 0 ;
//     arr[1] = 1 ;
//     int i = 2 ;
//     while (i<n){
//         arr[i] = arr[i-1]+arr[i-2] ;
//         i++ ;
//     }
//     cout <<arr[i-1] ;

// }
// int main(){
//     double n , m , a ;
//     cin >> n >> m >> a;
//     if(a >= m && a >= n){
//         cout << 1 << endl;
//     }
//     else if(a <= max(n,m)&& a >= min(n,m)){
//         cout << fixed << setprecsion(0) << ceil(max(n,m)/a) ;
//     }
//     else{
//         cout << fixed << setprecision(0) << ceil(n/a)*ceil(m/a) ;
//     }

// }


// int even_cnt(int arr[], int n ){
//     int cnt = 0 ;
//     for(int i = 0 ; i < n ; i++){
//         if (arr[i]%2 ==0){
//             cnt += 1 ;
//         }
//     }
//     return cnt ;
    
// }
// int odd_cnt(int arr[] , int n ){
//     int cnt1 = 0 ;
//     for(int z = 0 ; z < n ; z++){
//         if (arr[z]%2 !=0){
//             cnt1 += 1 ;
//         }
//     }
//     return cnt1 ;
    
// }

// int main(){
//     int t ;
//     cin >> t ; 
//     while(t){
//         int n ;
//         cin >> n ;
//         int arr[n] ;
//         for(int j = 0 ; j < n ; j++){
//             cin >> arr[j] ;
//         }
//         if(n % 2 != 0){
//             cout << -1 ;
//         }
//         else{
//             if(even_cnt(arr,n) == odd_cnt(arr,n)){
//                 cout << 0 ;
//             }
//             else{
//                 cout << abs(even_cnt(arr,n)-odd_cnt(arr,n))/2 ;
//             }

//         }
//         t-- ;

//     }
// }

// #include <iostream>
// using namespace std ;

// int main(){
//     int n ;
//     cin >> n ;
    
//     int a = pow(5,n)  ;
//     cout << a%100 ; 
// }
// int main(){
//     cout << 14/4 ;
// }


// bool check(string n){
//     int x = n.size() ;
//     set<char> st(n.begin(), n.end());

//     int y = st.size() ;
//     if (x == y){
//         return true ;
//     }
//     return false ;
// }
// int main(){
//     int n ;
//     cin >> n ;
//     bool flag = false;
//     n += 1 ;
//     while (!flag){
//         if (check(to_string(n))){
//             flag = true ;
//             break ;
//         }
//         n++ ;

//     }
//     cout << n ;
// }

// int main(){
//     int t ;
//     cin >> t ;

//     while (t > 0){
//         int s1 , s2, s3, s4 ;
//         cin >> s1 >> s2 >> s3>> s4 ;
//         if ((min(s1,s2) > max(s3,s4))||(min(s3,s4)>max(s1,s2))){
//         cout << "NO" << endl ;
//     }
//     else{
//         cout << "YES" << endl ;
//     }
//     t-- ;

//     }


// }


// int main(){
//     int n , m  ;
//     cin >> n >> m;
//     int cnt = 0 ;

//     for(int i = 0 ; i <= n ; i++){
//         for(int j = 0 ;j<= m ;j ++){
//             if((i*i + j == n)&&(j*j+i == m)){
//                 cnt ++ ;

//             }
//         }
//     }
//     cout << cnt ;
// }
// int main(){
//     string n ;
//     cin >> n ;
//     int i = 0 ;
//     bool check = true ;
//     while (i < sizeof(n)){
//         if(((i+2)<sizeof(n)) && (n.substr(i,3)=="144")){
//             i += 3 ;
//         }
//         else if(((i+1)<sizeof(n))&&(n.substr(i,2)=="14")){
//             i += 2 ;
//         }
//         else if(n[i] == '1'){
//             check = true ;
//         }
//         else {
//             check = false ;
//             break ;
//         }

//     }
    
// }

// int main(){
//     int k ;
//     cin >> k ;
//     int cnt = 0 ;
//     while (cnt < k){
        

// //     }
// //     // for (int i = 1 ; i <)

// // }

// // int main(){
// //     int n;
// //     cin >> n ;
// //     int ans ;
// //     ans = ((n-1)*(n))/2 ;
// //     int last_no = 2*ans -1 ;
// //     int sums = 0 ;
// //     int i = 0 ;
// //     int no = 0 ;
// //     while(i<n){
// //         no = last_no + 2 ;
// //         cout << no << endl ;
// //         sums += no ;
// //         last_no = no ;
// //         i++ ;
// //     }
// //     cout << sums ;

// // }

// int main(){
//     int t ;
//     cin >> t ;
//     while(t ){
//         int n ;
//         cin >> n ;
//         int arr[n] ;
//         int ans = 0 ;
//         for(int j = 0 ; j <n;j++){
//             cin >> arr[j] ;
//         }
//         for (int i = 0 ; i < n-1 ; i++){
//             if (arr[i] != arr[i+1]){
//                 if(i+2<n){
//                     if(arr[i+1] ==arr[i+2]){
//                         ans = i ;
//                         break ;
//                     }else{
//                         ans = i+1 ;
//                         break ;
//                     }
//                 }
//                 else{
//                     ans = i+1 ;
//                     break ;
//                 }
//             }
//             t-- ;
//         }
//         cout << ans+1 ;
//     }

// }

// int main(){
//     int n ;
//     cin >> n ;
//     int arr[n] ;
//     int ans = 0 ;
//     for(int j = 0 ; j<n;j++){
//         cin >> arr[j] ;
//     }
//     int mx = *max_element(arr, arr + n);
//     for(int i = 0 ; i < n ;i++){
//         ans += mx-arr[i] ;

//     }
//     cout << ans ;
// }



// int main(){
//     int n ;
//     cin >> n ;
//     int first = 0 ;
//     int second = 1 ;
//     int third = 1 ;
//     int i = n ;
//     if (n == 2){
//         first = 1 ;
//         second = 1 ;
//     }
//     if (n ==3){
//         cout << "1 " << "1 " <<"1" ;
         
//     }
//     else{
//         while (i > 2){
//             third = first + second ;
//             if (third >= n){
//                 break ; 
//             }
//             first = second ;
//             second = third ;

//             i-- ;
//         }
//         cout << first <<" "<< second <<" "<< abs(first +second -n ) ;
//     }
// }




// bool check(int n){
//     int ans = 0 ;
//     for(int i = 1 ; i <=n ;i++){
//         if(n%i==0){
//             ans += 1 ;
//         }
//     }
//     if (ans >=3){
//         return true ;
//     }
//     return false ;
// }

// int main(){
//     int n ;
//     cin >> n ;
//     bool flag = false ;
//     int i = 1 ;
//     while (flag == false){
//         if(check(i) == true){
//             if(check(i+n)== true){
//                 cout << i+n << " " << i  ;
//                 break ;
//             }

//         }
//         i++ ;

//     }
// }