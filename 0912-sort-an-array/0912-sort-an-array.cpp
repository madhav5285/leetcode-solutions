class Solution {
    void mergeSort(int low,int high,vector<int>&arr){
        if(low>=high){
            return ;
        }
        int mid=(low+high)/2;
        mergeSort(low,mid,arr);
        mergeSort(mid+1,high,arr);
        merge(low,mid,high,arr);
        
    };
    void merge(int low,int mid,int high, vector<int> &arr){
        int left=low;
        int right=mid+1;
        
        vector<int>temp;
        while(left<=mid && right<=high){
            if(arr[left]<arr[right]){
                temp.push_back(arr[left]);
                left++;
            }
            else{
                temp.push_back(arr[right]);
                right++;
            }
        }
        while(left<=mid){
            temp.push_back(arr[left]);
            left++;
        }
        while(right<=high){
            temp.push_back(arr[right]);
            right++;
        }
        for(int i=0;i<temp.size();i++){
            arr[i+low]=temp[i];
        }
        
    };
public:
    vector<int> sortArray(vector<int>& nums) {
        mergeSort(0,nums.size()-1,nums);
        return nums;
    }
};