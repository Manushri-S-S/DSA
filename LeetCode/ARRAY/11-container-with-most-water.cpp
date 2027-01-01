/*
APPROACH:

we are given an array of diffrent lengths we need to find the max area

for that we can have 2 pointers approach

lets make one point from begining and the other at end

we need the find the smallest among these two since the water can hold in that

after finding the smallest we need to calculate the area 
which is the distance between the two pointers times smallest length

for incrementing the pointer we need to increment or decrement the pointer which has smallest
length
because we need to find the maximum area which means we need to find length greater than the smallest

COMPLEXITY:
TIME:O(n)
SPACE:O(1)

RUNTIME:65.38%

LEVEL:MEDIUM


*/



class Solution {
public:
    int maxArea(vector<int>& height) {
        int i=0 , j = height.size()-1 , ans =0;

        while(i<j ){
            int small = (height[i] < height[j])?height[i] : height[j];
            int temp = (j-i)*small;

            if(temp > ans){
                ans = temp;
            } 

            if(small == height[i]){
                i++;
            }else{
                j--;
            }
        }
        return ans;
    }
};