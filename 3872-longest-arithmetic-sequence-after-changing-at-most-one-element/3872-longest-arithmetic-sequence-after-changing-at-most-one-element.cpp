
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n=nums.size();
        if(n<=2) return n;

        vector<long long> diff(n-1);

        for(int i=0;i<n-1;i++){
            diff[i]=1LL*nums[i+1]-nums[i];
        }

        vector<int> left(n,1),right(n,1);
        vector<int> pre(n-1,1),suf(n-1,1);

        for(int i=1;i<n;i++){
            left[i]=2;
            if(i>=2 && diff[i-1]==diff[i-2]){
                left[i]=left[i-1]+1;
            }
        }

        for(int i=n-2;i>=0;i--){
            right[i]=2;
            if(i+1<n-1 && diff[i]==diff[i+1]){
                right[i]=right[i+1]+1;
            }
        }

        for(int i=1;i<n-1;i++){
            if(diff[i]==diff[i-1])
                pre[i]=pre[i-1]+1;
        }

        for(int i=n-3;i>=0;i--){
            if(diff[i]==diff[i+1])
                suf[i]=suf[i+1]+1;
        }

        int ans=*max_element(left.begin(),left.end());

        for(int i=0;i<n;i++){

            if(i>0)
                ans=max(ans,left[i-1]+1);

            if(i+1<n)
                ans=max(ans,right[i+1]+1);

            if(i>0 && i<n-1){

                long long sum=1LL*nums[i-1]+nums[i+1];

                if(sum%2==0){

                    long long d=sum/2-nums[i-1];

                    int l=0,r=0;

                    if(i>=2 && diff[i-2]==d)
                        l=pre[i-2];

                    if(i+1<n-1 && diff[i+1]==d)
                        r=suf[i+1];

                    ans=max(ans,l+r+3);
                }
            }
        }

        return ans;
    }
};
