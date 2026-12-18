/*

B. Almost Rectangle
time limit per test2 seconds
memory limit per test256 megabytes
There is a square field of size n×n
 in which two cells are marked. These cells can be in the same row or column.

You are to mark two more cells so that they are the corners of a rectangle with sides parallel to the coordinate axes.

For example, if n=4
 and a rectangular field looks like this (there are asterisks in the marked cells):

..∗.....∗.......

Then you can mark two more cells as follows

∗.∗.....∗.∗.....

If there are several possible solutions, then print any of them.

Input
The first line contains a single integer t
 (1≤t≤400
). Then t
 test cases follow.

The first row of each test case contains a single integer n
 (2≤n≤400
) — the number of rows and columns in the table.

The following n
 lines each contain n
 characters '.' or '*' denoting empty and marked cells, respectively.

It is guaranteed that the sums of n
 for all test cases do not exceed 400
.

It is guaranteed that there are exactly two asterisks on the field. They can be in the same row/column.

It is guaranteed that the solution exists.

Output
For each test case, output n
 rows of n
 characters — a field with four asterisks marked corresponding to the statements. If there multiple correct answers, print any of them.
*/

#include <iostream>
#include <vector>
using namespace std;

int main(){
    int t;
    cin >> t;
    
    while (t--){
        int n, row1=-1, row2=-1, col1=-1, col2=-1, newrow1=-1, newrow2=-1, newcol1=-1, newcol2=-1;
        cin >> n;
        vector<string> grid(n);

        for (int i=0;i<n;i++){
            cin >> grid[i];
            for (int j=0;j<n;j++){
                if (grid[i][j] == '*'){
                    if (row1 == -1){
                        row1 = i;
                        col1 = j;
                    } else {
                        row2 = i;
                        col2 = j;
                    }
                }
            }
        }
        newrow1 = row1; newrow2 = row2;
        newcol1 = col2; newcol2 = col1;

        if (row1 == row2){
            newrow1 = (row1 + 1) < n ? (row1 + 1) : (row1 - 1);
            newrow2 = (row2 + 1) < n ? (row2 + 1) : (row2 - 1);
        } else if (col1 == col2){
            newcol1 = (col1 + 1) < n ? (col1 + 1) : (col1 - 1);
            newcol2 = (col2 + 1) < n ? (col2 + 1) : (col2 - 1);
        }
        grid[newrow1][newcol1] = '*';
        grid[newrow2][newcol2] = '*';
        for (int i=0;i<n;i++){
            cout << grid[i] << endl;
        }
    }
    return 0;
}


