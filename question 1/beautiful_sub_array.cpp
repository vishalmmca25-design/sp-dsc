//problem discription

//Given an integer array nums containing n integers find the beauty of every subarray of size k
//-->the beauty of a subarray is defined as:
//1. the x-th smallest integer in subarry  if it negative
//2. otherwise to beauty is 0 if there are fewer than x negative in the subarray
//a subarray is a contiguous non empty sequeuence of element witin an array

// input nums=[1,-1,-3,-2,3] k=3 x=2
//output=-1 ,-2,-2
//explaination
//1.[1,-2,-3]
// sorted:[-3,-1,1]
//2nd smallest =-1
// sorted:[-3,-2,-1]
//2nd smallest =-1

//solution

/* approch   
constrint: element are -50 to 50 range
step 1 create window k size
step 2 find xth smallest element from window
  solution : take an freq array and mark window element 0 to 1 traverse 
  the freq array and find xth element 
step 3 move the window make remove element 0 in freq array new element to 1  

*/


#include <bits/stdc++.h>
using namespace std;

int find(vector<int>& freq, int k, int x) {
    int count = 0;

    for (int i = -50; i <= -1; i++) {
        count += freq[i + 50];

        if (count >= x) {
            return i;
        }
    }

    return 0;
}

vector<int> getBeautifulArray(vector<int>& nums, int k, int x) {

    vector<int> freq(101, 0);
    vector<int> ans;

    // First window
    for (int i = 0; i < k; i++) {
        freq[nums[i] + 50]++;
    }

    int val = find(freq, k, x);
    ans.push_back(val);

    // Sliding window
    for (int i = k; i < nums.size(); i++) {

        freq[nums[i - k] + 50]--;

        freq[nums[i] + 50]++;

        int val = find(freq, k, x);
        ans.push_back(val);
    }

    return ans;
}

int main() {
    vector<int> nums = {1,-1,-3,-2,3};
    int k = 3, x = 2;

    vector<int> ans = getBeautifulArray(nums, k, x);

    for (int a : ans) {
        cout << a << " ";
    }
}
