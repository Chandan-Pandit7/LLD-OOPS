#include<bits/stdc++.h>
using namespace std;


class SportsCar{
private: 
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;
    
public: 
    SportsCar(string b,string m){
        this->brand=b;
        this->model=m;
        isEngineOn=false;
        currentSpeed=0;
        currentGear=0;
    }

    int getCurrentSpeed(){
        return this->currentSpeed;
    }
    int getCurrentGear(){
        return this->currentGear;
    }

    void startEngine(){
        isEngineOn=true;
        cout<<brand<<" "<<model<<" : Engine starts with roar!"<<endl;
    }

    void shiftGear(int gear){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" :Engine is off cannot shift gear!"<<endl;
        }
        currentGear=gear;
        cout<<brand<<" "<<model<<" :shifted to gear "<<currentGear<<endl;

    }
    void accelerate(){
        if(!isEngineOn){
            cout<<brand<<" "<<model<<" :Engine is off cannot accelerate !"<<endl;

        }
        currentSpeed+=20;
        cout<<brand<<" "<<model<<" :accelerated to "<<currentSpeed<<" km/hr"<<endl;

    }
    void brake(){
        currentSpeed-=20;
        if(currentSpeed<0) currentSpeed=0;
        cout<<brand<<" "<<model<<" :"<<"Breaking! Speed is now "<<currentSpeed<<" km/h"<<endl;
    }

    void stopEngine(){
        isEngineOn=false;
        currentGear=0;
        currentSpeed=0;
        cout<<brand<<" "<<model<<" : Braking! Engine turned off"<<endl;
    }


};

int main(){
    SportsCar*mySportsCar=new SportsCar("fORD","Mustang");

    mySportsCar->startEngine();
    mySportsCar->shiftGear(1);
    mySportsCar->accelerate();
    mySportsCar->shiftGear(2);
    mySportsCar->accelerate();
    mySportsCar->brake();
    mySportsCar->stopEngine();

    cout<<mySportsCar->getCurrentSpeed();

    delete mySportsCar;

}