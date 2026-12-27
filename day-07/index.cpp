/**********************/
// Pattern
/**********************/

/* Given an integer n, print a square pattern of stars (*) with:

Exactly n rows.

Exactly n stars in every row.

Print the stars without spaces between them, and place each row on a new line.
*/

// #include<iostream>
// using namespace std;

// int main(){

//   int n;
//   cin >> n;

//   for(int i=0; i<n; i++){
//     for(int j=0; j<n; j++){
//       cout << "*";
//     }
//     cout << "\n";
//   }

//   return 0;
// }
/*
Time Complexity: O(N²) , the outer loop runs N times, and the inner loop prints N stars for each row, giving N² stars in total.

Space Complexity: O(1), because only the loop counters use extra memory while the pattern is printed.
*/

/************************************************************************************************************ */
/************************************************************************************************************ */
/* Given an integer n, print a triangle of stars containing n rows.

The first row contains 1 star, the second row contains 2 stars, and each following row contains one more star than the previous row. The last row contains n stars.

All rows should start at the same position on the left.*/
/*
#include<iostream>
using namespace std;


class Solution2{
  public:
  
  void pattern(int n){
    
  for(int i=0; i<n; i++){
    for(int j=0; j<=i; j++){
      cout << "*";
      }
      cout << "\n";
    }
  }
};

int main (){
  int N = 4;
  
  Solution2 sol; // Create object
  sol.pattern(N); // call function
  
  return 0;
}
*/

/* 

Time Complexity: O(N²), as the rows contain 1, 2, 3, ..., N stars. The total number of stars printed is: 1 + 2 + 3 + ... + N = N x (N + 1) / 2. Therefore, the total work grows quadratically.

Space Complexity: O(1), because only the loop counters are needed. The stars are printed directly without storing the pattern.
*/