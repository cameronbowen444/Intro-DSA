
#include <iostream>
using namespace std;

// ---------SINGLE INHERTIANCE ("is a" relationship)------------
//class Animal {
//public:
//    Animal() {
//        cout << "Animal constructor called." << endl;
//    }

//    void eat(){
//        cout << "This animal is eating." << endl;
//    }
//};
//
//class Dog : public Animal {
//public:
//    void bark(){
//        cout << "The dog is barking." << endl;
//    }
//};
// ----------------END-------------------


// ---------MULTIPLE INHERTIANCE ("is a" relationship)------------
//class Animal {
//public:
//    Animal() {
//        cout << "Animal constructor called." << endl;
//    }
//
//    void eat(){
//        cout << "This animal is eating." << endl;
//    }
//};
//
//class Mammal{
//public:
//    Mammal() {
//        cout << "Mammal constructor called." << endl;
//    }
//    void walk(){
//        cout << "Animal is walking" << endl;
//    }
//};
//
//class Dog : public Animal, public Mammal {
//public:
//    Dog() {
//        cout << "Dog constructor called." << endl;
//    }
//    void bark(){
//        cout << "The dog is barking." << endl;
//    }
//};
// ----------------END-------------------


// ------------COMPOSITION ("has a" relationship)------------------
class Engine{
public:
    Engine(){
        cout << "Engine Created" << endl;
    }
    void start(){
        cout << "Engine Stated" << endl;
    }
};

class Car{
private:
    Engine engine;
public:
    Car(){
        cout << "Car Created" << endl;
    }
    void startCar(){
        engine.start();
        cout << "Car Started" << endl;
    }
    
};
// ----------------END-------------------

// ------------POLYMORPHISM - compile time------------------
class Calculator {
public:
    // Function overloading: same function name, different parameters
    int add(int a, int b) {
        return a + b;
    }

    double add(double a, double b) {
        return a + b;
    }
};
// ----------------END-------------------

// ------------1st- POLYMORPHISM, runtime, virtual fuctions, dynamic binding------------------
class PaymentMethod {
public:
    virtual void processPayment() = 0;  // Pure virtual function
};

class CreditCard : public PaymentMethod {
public:
    void processPayment() override {
        cout << "Processing payment using Credit Card" << endl;
    }
};

class PayPal : public PaymentMethod {
public:
    void processPayment() override {
        cout << "Processing payment using PayPal" << endl;
    }
};

void makePayment(PaymentMethod &payment) {
    payment.processPayment();  // Dynamic polymorphism
}

// ----------------END-------------------



// -----------2nd POLYMORPHISM runtime, virtual fuctions, dynamic binding----------------------
// Base class
class Animal {
public:
    // Virtual function that can be overridden
    virtual void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

// Derived class 1
class Dog : public Animal {
public:
    // Overriding the virtual function
    void sound() override {
        cout << "Dog barks" << endl;
    }
};

// Derived class 2
class Cat : public Animal {
public:
    // Overriding the virtual function
    void sound() override {
        cout << "Cat meows" << endl;
    }
};


int main() {
    
    // ---------SINGLE INHERTIANCE------------
//    Dog myDog;
//    
//    myDog.eat();
//    myDog.bark();
    // ----------------END-------------------
    
    
    
    
    
    
    
    // ---------MULTIPLE INHERTIANCE------------
//    Dog myDog;
//    
//    myDog.eat();
//    myDog.walk();
//    myDog.bark();
    // ----------------END-------------------
    
    
    
    
    
    
    
    // ------------COMPOSITION ("has a" relationship)------------------
    Car myCar;
    myCar.startCar();
    // ----------------END-------------------
    
    
    
    
    
    
    
    
    // ------------POLYMORPHISM - compile time, overloading------------------
    Calculator calc;
    cout << "Sum of 2 integers: " << calc.add(3, 5) << endl;
    cout << "Sum of 2 doubles: " << calc.add(3.5, 5.2) << endl;
    // ----------------END-------------------
    
    
    
    
    
    
    // ------------1st- POLYMORPHISM, virtual fuctions, dynamic binding------------------
    
    CreditCard cc;
    PayPal pp;

    makePayment(cc);  // Processes Credit Card payment
    makePayment(pp);  // Processes PayPal payment
    // ----------------END-------------------
    
    
    
    
    
    
    // ------------2nd POLYMORPHISM runtime, virtual fuctions, dynamic binding---------------
    Animal* animalPtr;  // Base class pointer

    Dog dog;
    Cat cat;

    // Pointing to Dog object using base class pointer
    animalPtr = &dog;
    animalPtr->sound();  // Calls Dog's sound method (polymorphism)

    // Pointing to Cat object using base class pointer
    animalPtr = &cat;
    animalPtr->sound();  // Calls Cat's sound method (polymorphism)
    // -----------------END--------------------------
    
    
    
    // Key Topics:
    
    
    return 0;
}
