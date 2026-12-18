class ParkingSystem {
public:
int big;
int medium;
int small;
    ParkingSystem(int big1, int medium1, int small1) {
        big=big1;
        medium=medium1;
        small=small1;
        
    }
    
    bool addCar(int carType) {
        int type=carType;
        if(type==1){
            if(big)big--;
            else return false;

        }
        if(type==3){
            if(small)small--;
            else return false;
        }
        if(type==2){
            if(medium)medium--;
            else return false;
        }
        return true;
        
    }
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */