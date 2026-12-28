class Solution {
public:
    int minLights(vector<int>& lights) {
        //DAT approach
        int n = lights.size();
        vector <int> diff (n, 0);

        for (int i=0; i<n; i++)
        {
            if (lights[i] > 0)
            {   
                //left and right boundary till which current bulb light will be spread
                int L = max (0, i-lights[i]);
                int R = min (n-1, i+lights[i]);

                diff[L] += 1;   //left boundary
                if (R+1 < n)
                {
                    diff[R+1] -= 1; //bcz after cummilative summing till before R+1 only the light will be spread
                }
            }
        }

        int cum_sum = 0;
        int res = 0;

        for (int i=0; i<n; i++)
        {
            cum_sum += diff[i];

            if (cum_sum == 0)   //means no light is there, we need to add a blub
            {   
                res++;  
                cum_sum += 1;

                int R = min(n-1, i+2);  //new right boundary 

                if (R+1 < n)
                {
                    diff[R+1] -=1; //new right boundary before this will be there, where the light will be there
                }
            }
        }

        return res;
    }
};

