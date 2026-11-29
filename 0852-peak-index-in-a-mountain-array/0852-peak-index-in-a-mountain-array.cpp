class Solution {
public:
    int peakIndexInMountainArray(vector<int>& arr) {
        int n=arr.size();
        int peak =arr[0];
        int index=0;
        for(int i=1;i<n;i++){
            if(arr[i]>peak){
                peak=arr[i];
                index=i;
            }
        }
        return index;
    }
};