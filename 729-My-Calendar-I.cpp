class MyCalendar {
public:
    vector<pair<int, int>>v;

    MyCalendar() {
    }
    
    bool book(int startTime, int endTime) {
        if(v.size()){
            for(auto i : v){
                int l = i.first, r = i.second;
                if(endTime > l and endTime <= r) return false;
                else if(startTime >= l and startTime < r) return false;
                else if(endTime > r and startTime < l) return false;
            }
            v.push_back({startTime, endTime});
            return true;
        } else {
            v.push_back({startTime, endTime});
            return true;
        }
    }
};

/**
 * Your MyCalendar object will be instantiated and called as such:
 * MyCalendar* obj = new MyCalendar();
 * bool param_1 = obj->book(startTime,endTime);
 */