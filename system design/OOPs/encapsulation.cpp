#include<iostream>
#include<string>
using namespace std;
class SportsCar{
    private:
    bool isEngineOn ;
    string brand;
    string model;
    int currentSpeed;
    int currentGear;
    string tyrecompany;

    public:
    SportsCar (string b,string m){
        this->model = m;
        this->brand  = b;
        isEngineOn = false;
        currentGear =0;
        currentSpeed=0;

    }
    int getSpeed(){
        return currentSpeed;
    }
    string getTyreCompany(){
        return tyrecompany;
    }
    void startEngine(){
        isEngineOn = true;
        cout << brand << " " << model << " : Engine has started " << endl;
    }
    void shiftGear(int gear){
        if(!isEngineOn){
            cout << brand << " " << model << "Engine is off " << endl;
            return ;
        }
        currentGear = gear;
        cout << brand << " " << model << " shifted to gear " << currentGear << endl;
    }
    void accelerate(){
        if(!isEngineOn){
            cout << brand << " " << model << "Engine is off " << endl;
            return ;
        }
        currentSpeed+=20;
        cout << brand << " " << model << ": Accelerating to " << currentSpeed << " km/h" << endl;
    }
    void brake(){
        currentSpeed-=20;
        cout << brand << " " << model << " : car's speed has been changed to : " << currentSpeed << "km/h" << endl;
    }
    void stopEngine(){
        isEngineOn = false;
        currentGear =0;
        currentSpeed=0; 
        cout << brand << " " << model << "Enigne turned off " << endl;
    }
    ~SportsCar() {}
};

int main(){
   SportsCar* mySportsCar = new SportsCar("Ford", "Mustang");

    mySportsCar->startEngine();
    mySportsCar->shiftGear(1);
    mySportsCar->accelerate();
    mySportsCar->shiftGear(2);
    mySportsCar->accelerate();
    mySportsCar->brake();
    mySportsCar->stopEngine();

    // //Setting arbitrary value to speed.
    // mySportsCar->currentSpeed = 500;

    // cout << "Current Speed of My Sports Car is set to " << mySportsCar->currentSpeed << endl;

    cout << "Current Speed of My Sports Car is " << mySportsCar->getSpeed() << endl;

    delete mySportsCar;  
}