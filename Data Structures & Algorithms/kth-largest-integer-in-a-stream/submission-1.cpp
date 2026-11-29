class KthLargest {
public:
    priority_queue<int, vector<int>, greater<int>> stream;
    int kthNum;
    KthLargest(int k, vector<int>& nums) {
        kthNum = k;
        for (int num:nums){
            stream.push(num);
            if (stream.size() > kthNum){
                stream.pop();
            }
        }
    }
    
    int add(int val) {
        stream.push(val);
        if (stream.size() > kthNum){
            stream.pop();
        }
        return stream.top();
    }
};
