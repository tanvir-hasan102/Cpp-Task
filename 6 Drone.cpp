
#include <iostream>
#include <string>
#include <vector>
using namespace std;


class Equipment {
    protected :
    string equpID;
    int flighttime;
    int maxspeed;
    int cameracount;

    public :
    Equipment (string id = "", int ft = 0, int ms = 0, int cmc = 0){
        equpID = id;
        flighttime =ft;
        maxspeed = ms;
        cameracount= cmc;
    }


    string getequpID  ()               {return equpID;}
    void setequpID  (string id)        { equpID = id; }

    int getflighttime()                {return flighttime ;}
    void setflighttime (int ft )       {flighttime = ft ;}

    int getmaxspeed ()                 {return maxspeed ;}
    void setmaxspeed (int ms )         {maxspeed = ms ;}

    int getcameracount  ()             {return cameracount ;}
    void setcameracount (int cmc )     { cameracount = cmc ;}



    virtual void operate () = 0;                  // Pure virtual functions (Abstraction)
    virtual void showinfo () = 0;
    virtual ~ Equipment() {}                     // Virtual destructor
};

// Another base class that tracks insurance status.
class Insurance {
    protected: 
    bool insured;
    int month_remaining;

    public :
    Insurance ( bool ins = false , int month = 0){
        insured = ins;
        month_remaining = month;
    }
    void setInsurance (bool ins , int month ){
        insured = ins ;
        month_remaining = month;
    }

    void displayInsurance (){
        if ( insured )
         cout << " Insurance : YES("<<month_remaining<<")months left "<< endl;
         else
            cout << "Insurance: NO" << endl;
    }
};

//Child class Drone
class Drone : public Equipment, public Insurance{
    public :
                              // Constructor

    Drone (string id = "",  int ft = 0, int ms = 0, int cmc = 0,bool ins = false, int month = 0 )
     : Equipment ( id , ft , ms, cmc), Insurance (ins, month){}


// Runtime Polymorphism: override operate() and showInfo()

void operate() override{
    cout << "Drone " << equpID << " is flying at "<< maxspeed << "km/h"<< endl;}

void showinfo () override {
    cout << "Drone id : " << equpID << endl;
    cout << "Flight Time: " << flighttime << " Minutes" << endl;
    cout << "Maximum Speed: " << maxspeed << " km/h " <<endl;
    cout <<" Camera Count : " << cameracount << endl;
    displayInsurance ();
}

void loadMission(string missionName) {
    cout << "Loading mission: " << missionName << endl;
}

void loadMission (vector<string> waypoints){
    cout << "Waypints : ";
    for (string wp : waypoints )
    cout << wp << " "; 
    cout << endl; 
}

 // Operator Overloading

 Drone operator + (Drone &d){
    Drone combined;
    combined.equpID = this -> equpID + "  &  " + d.equpID;
    combined.flighttime = this -> flighttime + d.flighttime;
    combined.maxspeed = this -> maxspeed + d.maxspeed;
    combined.cameracount = this -> cameracount + d.cameracount;
    combined.insured = false;
    combined.month_remaining= 0;
    return combined;
 }
};


int main() {
    Drone d1("D-301", 40, 120, 2, true, 12);
    Drone d2("D-302", 60, 100, 1, false, 0);

    cout << "     Drone 1 Info     " << endl;
    d1.showinfo();
    d1.operate();
    d1.loadMission("Looking for CG");
cout<< "\n";
    cout << "     Drone 2 Info     " << endl;
    d2.showinfo();
    d2.operate();
    d2.loadMission(vector<string>{"WP1" ,"WP2" ,"WP3" });


    cout << "\n   Combined Drone (Operator Overloading)   " << endl;
    Drone combined = d1 + d2;
    combined.showinfo();

        return 0;
}