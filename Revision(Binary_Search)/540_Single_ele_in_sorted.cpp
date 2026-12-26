#include<bits/stdc++.h>
using namespace std ;

class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int n=nums.size();
        int low=0;
        int high=n-1;
        if(n==1) return nums[0];
        while(low<=high){
            int mid=low+(high-low)/2;
            if(mid==0 && nums[mid] != nums[mid+1]) return nums[mid];
            if(mid==n-1 && nums[mid-1] != nums[mid]) return nums[mid];
            if(mid%2 != 0) { //odd
                if(mid !=0 && nums[mid-1]==nums[mid]) low=mid+1; //first element is even i.e, u are left side of single element
                else if(mid!=n-1 && nums[mid]==nums[mid+1]) high=mid-1; //sec element is even
                else return nums[mid];
            }
            else{
                if(mid != n-1 && nums[mid]==nums[mid+1]) low=mid+1;//even-odd
                else if(mid != 0 && nums[mid]==nums[mid-1]) high=mid-1;//odd-even
                else return nums[mid];
            }
        }
        return -1;
    }
};