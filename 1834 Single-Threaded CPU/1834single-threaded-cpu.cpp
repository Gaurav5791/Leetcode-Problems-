class Solution {
public:
    vector<int> getOrder(vector<vector<int>>& tasks) {
        int n = tasks.size();

        vector<pair<int,int>> indexed(n);
        for(int i=0;i<n;i++){
            indexed[i]={tasks[i][0],i};
        }

        sort(indexed.begin(), indexed.end());

        priority_queue<pair<int,int>, vector<pair<int,int>>, greater<>> pq;
        vector<int> result;
        int j = 0;
        long long time = 0;

        while(result.size() < n){

            while(j<n && indexed[j].first<=time){
                int index = indexed[j].second;
                pq.push({tasks[index][1],index});
                j++;
            }

            if(pq.empty()){
                time=indexed[j].first;
                continue;
            }

            auto [procTime,index] = pq.top();
            pq.pop();
            time+=procTime;
            result.push_back(index);
        }

        return result;

    }
};