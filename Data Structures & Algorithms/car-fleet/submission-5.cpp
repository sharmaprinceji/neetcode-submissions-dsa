class Solution {
public:
    int carFleet(int target, vector<int>& position, vector<int>& speed) {
        int n = position.size();

        vector<pair<int,double>> cars;

        // ✅ correct time calculation
        for(int i = 0; i < n; i++) {
            double time = (double)(target - position[i]) / speed[i];
            cars.push_back({position[i], time});
        }

        // sort by position
        sort(cars.begin(), cars.end());

        int fleets = 0;
        double currTime = 0;

        // traverse from right (closest to target)
        for(int i = n - 1; i >= 0; i--) {
            if(cars[i].second > currTime) {
                fleets++;
                currTime = cars[i].second;
            }
        }

        return fleets;
    }
};