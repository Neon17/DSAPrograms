/*
    Problem: 115A - Party
    URL: https://codeforces.com/problemset/problem/115/A

    Today the company is going to arrange a party. 
    This involves dividing all n employees into several groups: 
        every employee must belong to exactly one group. Furthermore, 
            within any single group, there must not be two employees A and B such that 
                A is the superior of B.

    What is the minimum number of groups that must be formed?

    Input
    The first line contains integer n (1 ≤ n ≤ 2000) — the number of employees.

    The next n lines contain the integers pi (1 ≤ pi ≤ n or pi = -1). Every pi denotes the immediate manager for the i-th employee. If pi is -1, that means that the i-th employee does not have an immediate manager.

    It is guaranteed, that no employee will be the immediate manager of him/herself (pi ≠ i). Also, there will be no managerial cycles.

    Output
    Print a single integer denoting the minimum number of groups that will be formed in the party.
    Examples
    Input
        5
        -1
        1
        2
        1
        -1
    Output
        3

    Note
    For the first example, three groups are sufficient, for example:

    Employee 1
    Employees 2 and 4
    Employees 3 and 5
*/

#include <iostream>
#include <vector>
using namespace std;

int dfs(int node, vector<int>& manager) {
    if (node == -1) return 0;
    return 1 + dfs(manager[node-1], manager);
}

int main(){
    int n, size =0;
    cin >> n;
    vector<int> manager(n);

    for (int i = 0; i < n; ++i) cin >> manager[i];

    int maxDepth = 0;
    for (int i = 1; i <= n; ++i) {
        int depth = dfs(i, manager);
        maxDepth = max(maxDepth, depth);
    }
    cout << maxDepth << endl;
    return 0;
}

