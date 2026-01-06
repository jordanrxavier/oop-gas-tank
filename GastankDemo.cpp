#include "Gastank.h"
#include <iostream>

using namespace std;

int main (){
    GasTank carTank(50);
    double user_truck_capacity;
    cout << "Type a capacity for the truck's gastank: " << endl;
    cin >> user_truck_capacity;
    GasTank truckTank(user_truck_capacity);
    
    
    //add 25.5 to the carTank's amount
    carTank.addGas(25.5);
    //use 10 from carTank's amount
    carTank.useGas(10);
    //print out how much gas is in carTank
    cout << "Gas amount: " << carTank.getGasLevel()<< endl;
    
    //ask the user how much gas to use
    double userAmountUsed;
    cout << "How much gas do you want to use? " << endl;
    cin >> userAmountUsed;
    carTank.useGas(userAmountUsed);
    //check if the amount is empty
    if (carTank.isEmpty() ){
        cout << "Car tank is empty." << endl;
    }
    else{
        cout << "Car tank is not empty, it has amount: "<< carTank.getGasLevel() << endl;
    }
    
    truckTank.fillUp();
    
    cout << "Truck tank has " << truckTank.getGasLevel() << endl;
    
    return 0;
}
