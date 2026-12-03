/*
 * Problem #295: Find Median from Data Stream
 * Difficulty: Hard
 * Submission: Try 1
 * status: Accepted
 * Language: cpp
 * Date: 12/3/2026, 9:41:14 AM
 * Link: https://leetcode.com/problems/find-median-from-data-stream/
 */

class MedianFinder {
public:
        priority_queue<int>pq;
        priority_queue<int,vector<int>,greater<int>>p2;
    MedianFinder() {

    }
    
    void addNum(int num) {
        pq.push(num);
        p2.push(pq.top());
        pq.pop();

        if(p2.size()>pq.size()){
            pq.push(p2.top());
            p2.pop();
        }
    }
    
    double findMedian() {
        if(pq.size()>p2.size()){
            return (double)pq.top();
        }
        return (pq.top()+(double)p2.top())/2.0;
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */
