class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        int n = arr.size();
        vector<int> hash(n , true);
        for(int i = 0; i < n; i++) {
            for(int j = 0; j < n; j++) {
                if(i != j) {
                    if(arr[i] == arr[j]) {
                        hash[i] = false;
                    }
                }
            }
        }

        for(int i = 0; i < n; i++) {
            if(hash[i]) {
                if(k == 1) return arr[i];
                k--;
            }
        }

        return "";
    }
};