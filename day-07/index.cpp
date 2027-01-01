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

// ***********************************************************************
// Calculate the Area of a Rectangle
// In this real-life example, we create a program to calculate the area of a rectangle (by multiplying the length and width):

/*

#include <iostream>
using namespace std;

int main(){
  int length = 4 ;
  int breadth = 6;

    int area = length * breadth;

    cout << "Length : " << length << "\n" ;
    cout << "Breadth : " << breadth << "\n" ;
    cout << "Area of the rectangle : " << area << "\n" ;
  }

  */

// ******************************************************************************
#include <iostream>
using namespace std;
void pattern1(int n)
{
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n; j++)
    {
      cout << "* ";
    }
    cout << "\n";
  }
}
void pattern2(int n)
{
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j <= i; j++)
    {
      cout << "* ";
    }
    cout << "\n";
  }
}
void pattern3(int n)
{
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j <= i; j++)
    {
      cout << j + 1 << " ";
    }
    cout << "\n";
  }
}
void pattern4(int n)
{
  for (int i = 1; i <= n; i++)
  {
    for (int j = 1; j <= i; j++)
    {
      cout << i << " ";
    }
    cout << "\n";
  }
}
void pattern5(int n)
{
  for (int i = 1; i <= n; i++)
  {
    for (int j = n; j >= i; j--)
    {
      cout << "* ";
    }
    cout << "\n";
  }
}
void pattern6(int n)
{
  for (int i = n; i >= 1; i--)
  {
    for (int j = 1; j <= i; j++)
    {
      cout << j << " ";
    }
    cout << "\n";
  }
}
void pattern7(int n)
{
  for (int i = 0; i < n; i++)
  {
    for (int j = 0; j < n - i - 1; j++)
    {
      cout << " ";
    }
    for (int h = 0; h < 2 * i + 1; h++)
    {
      cout << "*";
    }
    cout << "\n";
  }
}
void pattern8(int n)
{
  for (int i = 0; i < n; i++)
  {

    // space
    for (int j = 0; j < i; j++)
    {
      cout << "_";
    }
    // star
    for (int j = 0; j < 2 * (n - i) - 1; j++)
    {
      cout << "*";
    }
    // space
    for (int j = 0; j < i; j++)
    {
      cout << "_";
    }
    cout << "\n";
  }
}
void pattern9(int n)
{
  for (int i = 0; i < n; i++)
  {
    // space
    for (int j = 0; j < n - i - 1; j++)
    {
      cout << " ";
    }
    // star
    for (int j = 0; j < 2 * i + 1; j++)
    {
      cout << "*";
    }
    // space
    for (int j = 0; j < n - i - 1; j++)
    {
      cout << " ";
    }
    cout << "\n";
  }
  for (int i = 0; i < n; i++)
  {
    // space
    for (int j = 0; j < i; j++)
    {
      cout << " ";
    }
    // star
    for (int j = 0; j < 2 * n - (2 * i + 1); j++)
    {
      cout << "*";
    }
    // space
    for (int j = 0; j < i; j++)
    {
      cout << " ";
    }
    cout << "\n";
  }
}
void pattern10(int n)
{
  for (int i = 1; i <= 2 * n - 1; i++)
  {
    int stars = i;

    if (i > n)
    {
      stars = 2 * n - i;
    }
    for (int j = 1; j <= stars; j++)
    {
      cout << "*";
    }
    cout << "\n";
  }
}
void pattern11(int n)
{
  int start = 1;
  for (int i = 1; i <= n; i++)
  {
    if (i % 2 != 0)
    {
      start = 1;
    }
    else
    {
      start = 0;
    }
    for (int j = 1; j <= i; j++)
    {
      cout << start;
      start = 1 - start;
    }
    cout << "\n";
  }
}
void pattern12(int n)
{

  int spaces = 2 * (n - 1);
  for (int i = 1; i <= n; i++)
  {
    // print
    for (int j = 1; j <= i; j++)
    {
      cout << j;
    }
    // space
    for (int j = 1; j <= spaces; j++)
    {
      cout << " ";
    }
    // print

    for (int j = i; j >= 1; j--)
    {
      cout << j;
    }

    cout << "\n";
    spaces -= 2;
  }
}

int main()
{
  int t;
  cin >> t;

  for (int i = 0; i < t; i++)
  {
    int n;
    cin >> n;

    // pattern1(n);
    // pattern2(n);
    // pattern3(n);
    // pattern4(n);
    // pattern5(n);
    // pattern6(n);
    // pattern7(n);
    // pattern8(n);
    // pattern9(n);
    // pattern10(n);
    // pattern11(n);
    // pattern12(n);
  }

  return 0;
}

// ***************************************************************************
/*
Given four numbers A, B, C and D. Print the result of the following equation :

 X = (A * B) - (C * D).

Input
Only one line containing 4 separated numbers A, B, C and D ( - 105  ≤  A, B, C, D  ≤  105).

Output
Print "Difference  =  " without quotes followed by the equation result.
*/

/*

#include<iostream>
using namespace std;

int main(){

long long A,B,C,D;
cin >> A >> B >> C >> D;

cout << "Difference = " << (A * B) - (C * D) << "\n";

return 0;
}
*/
