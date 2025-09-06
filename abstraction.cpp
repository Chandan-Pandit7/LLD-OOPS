#include<bits/stdc++.h>
using namespace std;

class Car{
public: 
    virtual void  startEngine()=0;
    virtual void shiftGear(int gear)=0;
    virtual void accelerate()=0;
    virtual void brake()=0;
    virtual void stopEngine()=0; 
    virtual  ~Car(){};

};

class SportsCar: public Car{
public: 
    //characters 
    string brand;
    string model;
    bool isEngineOn;
    int currentSpeed;
    int currentGear;

    SportsCar(string b,string m){
        this->brand=b;
        this->model=m;
        isEngineOn=false;
        currentSpeed=0;
        currentGear=0;
    }

    //behaviours ->methods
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
    Car*mycar=new SportsCar("fORD","Mustang");

    // mycar->

}