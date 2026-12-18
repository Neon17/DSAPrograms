/*
A. Bmail Computer Network

Once upon a time there was only one router in the well-known company Bmail. 
Years went by and over time new routers were purchased. Every time they bought a new router, they connected it to one of the routers bought before it. You are given the values pi
 — the index of the router to which the i
-th router was connected after being purchased (pi<i
).

There are n routers in Boogle in total now. 
Print the sequence of routers on the path from the first to the n-th router.

Input
The first line contains integer number n
 (2≤n≤200000
) — the number of the routers. The following line contains n−1
 integers p2,p3,…,pn
 (1≤pi<i
), where pi
 is equal to index of the router to which the i
-th was connected after purchase.

Output
Print the path from the 1
-st to the n
-th router. It starts with 1
 and ends with n
. All the elements in the path should be distinct.

Examples
Input
8
1 1 2 2 3 2 5
Output
1 2 5 8 
Input
6
1 2 3 4 5
Output
1 2 3 4 5 6 
Input
7
1 1 2 3 4 3
Output
1 3 7 
*/

#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void dfs(int node, vector<int>& parent, vector<int>& path) {
    if (node == -1) return;
    dfs(parent[node]-1, parent, path);
    path.push_back(node + 1);
}

int main(){
    int n;
    cin >> n;
    vector<int> parent(n);
    parent[0] = 0;
    for (int i=1;i<n;i++) cin >> parent[i];
    vector<int> path;
    dfs(n-1, parent, path);
    for (int i=0;i<path.size();i++) {
        cout << path[i] << " ";
    }
    return 0;
}


