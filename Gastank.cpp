
#include "Gastank.h"

using namespace std;

GasTank::GasTank(double cap){
    capacity = cap;
    amount = 0.0;
}

void GasTank::addGas (double gasAdded){
    amount = amount + gasAdded;
    if (amount > capacity){
        amount = capacity;
    }
}
void GasTank::useGas(double gasUsed){
    amount = amount - gasUsed;
    if (amount < 0){
        amount = 0;
    }
}
bool GasTank::isEmpty(){
    if (amount < 0.1){
        return true;
    }
    else{
        return false;
    }
}
bool GasTank::isFull(){
    if (amount > capacity - 0.1){
        return true;
    }
    else{
        return false;
    }
}
double GasTank::getGasLevel(){
    return amount;
}
double GasTank::fillUp(){
    double amountNeeded;
    amountNeeded = capacity - amount;
    amount = capacity;
    return amountNeeded;
}
