class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> light(101, false);
        for(int i = 0; i < bulbs.size(); i++){
            int num = bulbs[i];
            light[num] = !light[num];
        }
        vector<int> ans;
        for(int i = 0; i <=100; i++){
            if(light[i] == true){
                ans.push_back(i);
            }
        }
        return ans;
        
    }
};