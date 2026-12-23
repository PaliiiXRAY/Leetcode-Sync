class Solution {
public:
    int maximizeSquareHoleArea(int n, int m, vector<int>& hBars, vector<int>& vBars) {
        sort(hBars.begin(),hBars.end());
        sort(vBars.begin(),vBars.end());
       int hm=helper(hBars);
       int vm=helper(vBars);
       int side=min(hm,vm)+1;
       return side*side;
    }

   int helper(vector<int>&arr){
        int maxL=1;
        int x=1;
        for(int i=0;i<arr.size()-1;i++){
            if(arr[i+1]-arr[i]==1){
            x++;
                maxL = max(maxL,x);
            } else if(arr[i+1] - arr[i] != 1) {
                x = 1;
            }
        }
        return maxL;
        }
    };
