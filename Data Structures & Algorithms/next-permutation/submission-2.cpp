class Solution {
public:
    void nextPermutation(vector<int>& nums) {
        int n=nums.size();
      

int ind=-1;


        for(int i=n-1;i>0;i--){

         
            if(nums[i]>nums[i-1]){
                ind=i-1;
                break;

            
            }
        }
        if(ind==-1){
            sort(nums.begin(),nums.end());
          return;


        }
        else{
            int mini=1e9;
            int in=-1;


            for(int i=ind+1;i<n;i++){

                if(nums[i]>nums[ind] && mini>nums[i]-nums[ind]){
                    mini=nums[i]-nums[ind];
                    in=i;
                    }
                

            }
            vector<int>ans;

            for(int i=ind;i<n;i++){
                if(i!=in){
                    ans.push_back(nums[i]);


                }

            }
            sort(ans.begin(),ans.end());
            nums[ind]=nums[in];

            int x=ind+1;
            for(int i=0;i<ans.size();i++){
                nums[x]=ans[i];
                x++;

            }


       

        }

        return;






        
        
    }
};