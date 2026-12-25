
class Solution {
public:
    int maximumPopulation(vector<vector<int>>& logs) {
        int arr[2051] = {0};

        for(int i = 0;i<logs.size();i++){
            arr[logs[i][0]]++;
            arr[logs[i][1]]--;
        }

        int maxi = 0;
        int year = 1950;
        int count = 0;

        for(int i = 1950;i<2050;i++){
            count += arr[i];

            if(count > maxi){
                maxi = count;
                year = i;
            }
        }

        return year;
    }
};
