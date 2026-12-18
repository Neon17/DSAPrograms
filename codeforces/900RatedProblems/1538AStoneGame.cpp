/*
Polycarp is playing a new computer game. This game has n
 stones in a row. The stone on the position i
 has integer power ai
. The powers of all stones are distinct.

Each turn Polycarp can destroy either stone on the first position or stone on the last position (in other words, either the leftmost or the rightmost stone). When Polycarp destroys the stone it does not exist any more.

Now, Polycarp wants two achievements. He gets them if he destroys the stone with the least power and the stone with the greatest power. Help Polycarp find out what is the minimum number of moves he should make in order to achieve his goal.

For example, if n=5
 and a=[1,5,4,3,2]
, then Polycarp could make the following moves:

Destroy the leftmost stone. After this move a=[5,4,3,2]
;
Destroy the rightmost stone. After this move a=[5,4,3]
;
Destroy the leftmost stone. After this move a=[4,3]
. Polycarp destroyed the stones with the greatest and least power, so he can end the game.
Please note that in the example above, you can complete the game in two steps. For example:

Destroy the leftmost stone. After this move a=[5,4,3,2]
;
Destroy the leftmost stone. After this move a=[4,3,2]
. Polycarp destroyed the stones with the greatest and least power, so he can end the game.
Input
The first line contains an integer t
 (1≤t≤100
). Then t
 test cases follow.

The first line of each test case contains one integer n
 (2≤n≤100
) — the number of stones.

The second line contains n
 distinct integers a1,a2,…,an
 (1≤ai≤n
) — the power of the stones.

Output
For each test case, output the minimum number of moves required to destroy the stones with the greatest and the lowest power.

Example
Input
5
5
1 5 4 3 2
8
2 1 3 4 5 6 8 7
8
4 2 3 1 8 6 7 5
4
3 4 2 1
4
2 3 1 4
Output
2
4
5
3
2
*/
#include <iostream>
#include <vector>
#include <climits>
#include <algorithm>
using namespace std;

int main(){
    int t;
    cin >> t;

    while (t--){
        int n;
        cin >> n;
        vector<int> a(n, 0);
        for (int i=0;i<n;i++){
            cin >> a[i];
        }
        int mini = INT_MAX, maxi = INT_MIN;
        int leftMiniIndex = -1, leftMaxiIndex = -1, rightMiniIndex = -1, rightMaxiIndex = -1;

        for (int i=0;i<n;i++){
            if (a[i] < mini) mini = a[i], leftMiniIndex = i; 
            if (a[i] > maxi) maxi = a[i], leftMaxiIndex = i;  
        }
        
        for (int i=n-1;i>=0;i--){
            if (a[i] == mini && rightMiniIndex == -1) rightMiniIndex = i;
            if (a[i] == maxi && rightMaxiIndex == -1) rightMaxiIndex = i;
        }

        int leftMoves = max(leftMiniIndex, leftMaxiIndex) + 1;
        int rightMoves = max(n - rightMiniIndex, n - rightMaxiIndex);
        int crossMoves = min(leftMiniIndex + 1 + n - rightMaxiIndex, leftMaxiIndex + 1 + n - rightMiniIndex);
        cout << min({leftMoves, rightMoves, crossMoves}) << endl;
    }
    return 0;
}

