// #include <iostream>
// using namespace std;


// int main(){
//    long long y = 1000000LL * 1000000;
//    cout <<  y;

//     return 0;
// }

// Helper function
 /*bool isPrime(int n){
    if(n <= 1) return false;

    for(int i=2; i*i <= n; i++){
        if(n % 2 == 0){
            return false;
        }
    }

    return true;
}


int main(){
    int number;
    cin >> number;

    if(isPrime(number)){
        cout << "Yes the no. is prime \n";
    }
    else {
        cout << "NO. the no is not prime \n";
    }

    return 0;
}
*/

/***************************
P1. Read two numbers and print their sum, difference, product, and integer quotient.
***************************/
/*
#include <iostream>
using namespace std;


int main(){
    long long a,b;
    cin >> a >> b;
    cout << a + b << '\n';
    cout << a - b << '\n';
    cout <<  a * b << '\n';
    if (b==0){
        cout << "can't divide by zero \n";
    }
    else{
        cout << a / b << '\n';
    }
    
    return 0;
} 
*/



/***************************
P2. Read a number and print whether it is positive, negative, or zero.
***************************/
// #include <iostream>
// using namespace std;

// int main(){
// long long number;
// cin >> number;

// if(number > 0){
//     cout << "Positive\n";
// }
// else if(number < 0){
//     cout << "Negative\n";
// }
// else{
//     cout << "Zero\n";
// }


//     return 0;
// }


//P3 Read a 3-digit number and print the sum of its digits. (Hint: think about what / 10 and % 10 do.)

// #include <iostream>
// #include <cstdlib>
// using namespace std;

// int main(){
//      long long n;
//      long long sum = 0; 
//       cin >> n ;
//       n = abs(n);
     
//         while(n > 0){
//             long long digit = n%10;
//             sum = sum +  digit;
//             n = n/10;
//         }
      
     
//       cout << sum << '\n';


//     return 0;
// }



// P4. Read a number of days and print how many weeks and leftover days it makes.


// #include <iostream>
// using namespace std;

// int main(){

//     long long days;
//     cin >> days;

//     cout <<  days / 7 << '\n';
//     cout <<  days % 7 << '\n';

//     return 0;
// }









// P5. Read three numbers and print the largest, using only if/else and no arrays. (This is your running-max idea with three values.)
//  #include <iostream>
//  using namespace std;

//  int main(){
//     long long a , b , c;
//     cin >> a >> b >> c;

//     // long long largest = (a>=b && a>=c) ? a : ((b>=a && b>=c) ? b : c);
//     long long largest = a;
//     if(b>=a){
//         largest = b;
//     }
//     if(c>=a && c >= b){
//         largest = c;
//     }
    
//     cout << largest;

//     return 0;
//  }