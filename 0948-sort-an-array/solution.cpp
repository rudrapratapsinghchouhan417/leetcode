class Solution {
public:
    void merge(vector<int>& a, int low, int mid, int high) {
        vector<int> temp;

        int i = low;
        int j = mid + 1;

        while(i <= mid && j <= high) {
            if(a[i] <= a[j]) {
                temp.push_back(a[i]);
                i++;
            }
            else {
                temp.push_back(a[j]);
                j++;
            }
        }

        while(i <= mid) {
            temp.push_back(a[i]);
            i++;
        }

        while(j <= high) {
            temp.push_back(a[j]);
            j++;
        }

        for(int k = 0; k < temp.size(); k++) {
            a[low + k] = temp[k];
        }
    }

    void mergeSort(vector<int>& a, int low, int high) {
        if(low >= high)
            return;

        int mid = low + (high - low) / 2;

        mergeSort(a, low, mid);
        mergeSort(a, mid + 1, high);

        merge(a, low, mid, high);
    }

    vector<int> sortArray(vector<int>& nums) {
        mergeSort(nums, 0, nums.size() - 1);
        return nums;
    }
};
