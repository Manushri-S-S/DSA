/*
APPROACH:


COMPLEXITY:
TIME:O(nT)
T max no of tickets
n number of people
SPACE:O(1)

RUNTIME:100%
*/

class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        int count = 0;
        int i = 0;
        while(tickets[k] != 0){
            if(tickets[i] == 0){
                i = (i+1)%(tickets.size());
                continue;
            }
            tickets[i]--;
            count++;
            i = (i+1)%(tickets.size());
        }
        return count;
    }
};