#include <iostream>
#include <iomanip>
#include <String>

using namespace std;

class BicycleSpeedometer{
    public:
    void setDistance(double distance1){ //making the mutator and functions for the distnce variable 
        distance=distance1;
    }

    double getDistance(double distance){
        return distance;
    }

    void setTime(double time1){ //making the mutator and functions for the time variable
        time= time1;
    }

    double getTime(double time){
        return time;
    }

    void compSpeed(){
        if((time > 0) && (distance > 0)){//checks for time and distance
            double timeInHours = time / 60.0; //Convert to hours
            mph = distance / timeInHours;  //Calcualtes the MPH
            cout << "Average speed is " << mph << " miles per hour" << endl; //outputs the MPH
        }else{
            cout << "The bike is not moving." << endl;
        }
    }
    
    private:
        double distance; //distance variable
        double time; //time variable
        double mph; //calculation variable
};

int main(){

    BicycleSpeedometer B1; //creates the class
    double inputDist, inputTime; //inpur variables for the time and distance

    cout << "Enter the distance traveled: ";
    cin >> inputDist; //asks and receives the input of the distance in miles
    cout << "Enter the time taken: ";
    cin >> inputTime;//asks and receives the input of the time in minutes

    // Use mutators to set values
    B1.setDistance(inputDist);
    B1.getDistance(inputDist);
    B1.setTime(inputTime);
    B1.getTime(inputTime); 
    B1.compSpeed(); //uses the function from the class to output the calculated mph


    return 0;
}