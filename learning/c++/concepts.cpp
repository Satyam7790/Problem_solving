#include <iostream> 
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

int add(int a , int b){
    return a + b ;
}

int main(){
    int x , y ;
    cin >> x >> y ;
    cout << add(x,y) ;
}

// if ur using a function which returns nothing , in place of datatype write void 
// if u have two parameter but passs only one argument then it wil be an err


// INT_MAX is ax int value in c++ , if we do int_max + 1 then the valeu which would come will be INT_MIN
// this is called overflow , its like a circle loop ;

