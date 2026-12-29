
#include<iostream>
#include<vector>
using namespace std;

void subsets(vector<int>& arr, vector<int>& ans, int i,
             vector<vector<int>>& allSubsets) {

    if(i == arr.size()) {
        allSubsets.push_back(ans);
        return;
    }

    // Include
    ans.push_back(arr[i]);
    subsets(arr, ans, i+1, allSubsets);

    // Backtrack
    ans.pop_back();

    // Exclude
    subsets(arr, ans, i+1, allSubsets);
}

int main() {
    vector<int> arr = {1,2,3};
    vector<int> ans;
    vector<vector<int>> allSubsets;

    subsets(arr, ans, 0, allSubsets);

    for(auto subset : allSubsets) {
        cout << "{ ";
        for(int x : subset) {
            cout << x << " ";
        }
        cout << "}\n";
    }

    return 0;
}
