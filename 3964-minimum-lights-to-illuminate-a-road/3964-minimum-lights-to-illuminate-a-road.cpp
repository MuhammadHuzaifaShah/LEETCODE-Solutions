class Solution {
public:
    int minLights(vector<int>& lights) {
        int n=lights.size();
        vector<int> diff(n,0);
        for(int i=0;i<n;i++)
        {
            if(lights[i] > 0)
            {
                int v=lights[i];
                int l=max(0,i-v);
                int r=min(n-1,i+v);

                diff[l]++;
                if(r+1<n)
                {
                    diff[r+1]--;
                }
            }    
        }
        int active=0,dark=0,ans=0;
        for(int i=0;i<n;i++)
        {
            active +=diff[i];
            if(active==0)
            {
                dark++;
            }
            else
            {
                ans +=(dark+2)/3;
                dark=0;
            }
        }
        ans +=(dark+2)/3;
        return ans;
    }
};