class Solution {
private:
    long long int hours(vector<int>& piles, int k){
        long long int h = 0;
        for(auto ele : piles){
           h += (ele/k);
           if(ele % k) h++;
        }
        return h;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi = INT_MIN;
        for(auto ele : piles){
            maxi = max(maxi,ele);
        }
        int mini = maxi;
        int l = 1,r = maxi;
        while(l<=r){
            int mid = l + (r-l)/2;
            long long int hr = hours(piles,mid);
            if(hr<=h) mini = min(mid, mini);
            if(hr<=h) r = mid-1;
            else l = mid+1;
        }
        return mini;
    }
};
