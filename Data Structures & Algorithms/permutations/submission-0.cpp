class Solution {
public:


vector<vector<int>> res;
vector<int> path;

      void backtrack(vector<int> &nums,vector<bool>&used){
         if(path.size()==nums.size()){
            res.push_back(path);
            return;
        }

        for(int i=0;i<nums.size();i++){
            if(used[i]==false){
                path.push_back(nums[i]);
                used[i]=true;
                backtrack(nums,used);
                path.pop_back();
                used[i]=false;

                
            }
            else
            continue;

        }
      }


    vector<vector<int>> permute(vector<int>& nums) {

        vector<bool>used(nums.size(),false);

           sort(nums.begin(),nums.end());
        backtrack(nums,used);
        return res;

       
        
    }
};
