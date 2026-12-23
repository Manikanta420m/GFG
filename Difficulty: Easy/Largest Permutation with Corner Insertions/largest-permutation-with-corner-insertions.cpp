class Solution {
  public:
    vector<int> largestPermutation(vector<int> &arr) {
        vector<int>ans;
        deque<int>q;
        for(auto i:arr){
            if(q.empty())q.push_back(i);
            else{
                if(q.front()<=i)q.push_front(i);
                else q.push_back(i);
            }
        }
        while(!q.empty()){ans.push_back(q.front());q.pop_front();}
        return ans;
    }
};