/*
 * Problem : Time Needed to Receive Candy
 * Difficulty: Unknown
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/5/2026, 8:09:33 PM
 * Link: https://leetcode.com/problems/time-needed-to-receive-candy/
 */

class Solution {
public:
    int candyDistribution(int numAdults, int numChildren) {
        int ans=0;
        int tc=12;
        numChildren++;
        while(numChildren>0){
         
                numChildren-=8;
                tc-=8;
                if(numChildren<=0)break;
            
            if(numAdults>=4){
                numAdults-=4;
                tc-=4;
            }
            else{
                tc-=numAdults;
                numAdults=0;
                numChildren-=tc;
                if(numChildren<=0)break;
            }
            ans+=5;
            tc=12;
        }
        return ans;
    }
};
