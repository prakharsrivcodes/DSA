class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        stack<int> helper;
        int n = temperatures.size();
        vector<int> result(n,0);
        for(int i = n - 1; i >= 0; i--){
            while(!helper.empty() && temperatures[i] >= temperatures[helper.top()]){
                helper.pop();
            }
            if(!helper.empty()){
                result[i] = helper.top() - i;
            }
            helper.push(i);
        }
        return result;
    }
};