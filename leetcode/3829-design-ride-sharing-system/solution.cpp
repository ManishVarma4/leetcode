class RideSharingSystem {
public:
    unordered_set<int> can;
    queue<int> rid,dri; 
    RideSharingSystem() {
        
    }
    
    void addRider(int riderId) {
        rid.push(riderId);
        if(can.find(riderId)!= can.end()) can.erase(riderId);
    }
    
    void addDriver(int driverId) {
        dri.push(driverId);
    }
    
    vector<int> matchDriverWithRider() {
        while(!rid.empty() && can.find(rid.front()) != can.end()) rid.pop();
        if(rid.empty() || dri.empty()) return {-1,-1};
        int a= rid.front();
        int b= dri.front();
        rid.pop();
        dri.pop();
        return {b,a};
    }
    
    void cancelRider(int riderId) {
        can.insert(riderId);
    }
};

/**
 * Your RideSharingSystem object will be instantiated and called as such:
 * RideSharingSystem* obj = new RideSharingSystem();
 * obj->addRider(riderId);
 * obj->addDriver(driverId);
 * vector<int> param_3 = obj->matchDriverWithRider();
 * obj->cancelRider(riderId);
 */