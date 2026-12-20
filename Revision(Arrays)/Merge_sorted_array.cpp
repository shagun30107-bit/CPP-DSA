#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    void merge(vector<int>& nums1, int m, vector<int>& nums2, int n) {
        int len=n+m;
        int gap=(len/2)+(len%2);
        while(gap>0){
            int left=0;
            int right=left+gap;
            while(right<len){
                //arr1 & arr2 boths are involve
                if(left<m && right >=m){
                    if(nums1[left] > nums2[right-m]) swap(nums1[left],nums2[right-m]);
                }
                //arr2 is involved only
                else if(left>=m){
                     if(nums2[left-m] > nums2[right-m]) swap(nums2[left-m],nums2[right-m]);
                }
                //arr1 only
                else{
                     if(nums1[left] > nums1[right]) swap(nums1[left],nums1[right]);
                }
                left++;
                right++;
            }
            if(gap==1) break;
            gap=(gap/2)+(gap%2);
        }
        for(int i=m;i<len;i++) nums1[i]=nums2[i-m];
    }
};