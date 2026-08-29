#include <iostream>
using namespace std;

class Engine 
{
    string type;
    int horsepower;
public:
    Engine() :type("none"), horsepower(0) {}
    Engine(string t, int hp) :type(t), horsepower(hp) {}
    void Print() const {
        cout << "  Engine type : " << type << endl;
        cout << "  Horsepower  : " << horsepower << endl;
    }
};

class Body 
{
    string color;
    string material;
public:
    Body() :color("none"), material("none") {}
    Body(string c, string m) :color(c), material(m) {}
    void Print() const {
        cout << "  Body color    : " << color << endl;
        cout << "  Body material : " << material << endl;
    }
};

class Wheel {
    float radius;
    string brand;
public:
    Wheel() :radius(0), brand("none") {}
    Wheel(float r, string b) :radius(r), brand(b) {}
    void Print() const {
        cout << "  Wheel radius : " << radius << ", brand : " << brand << endl;
    }
};

class Door {
    string material;
    bool locked;
public:
    Door() :material("none"), locked(true) {}
    Door(string m, bool l) :material(m), locked(l) {}
    void Print() const {
        cout << "  Door material : " << material << ", locked : " << (locked ? "yes" : "no") << endl;
    }
};

class Headlight {
    string type;
    float brightness;
public:
    Headlight() :type("none"), brightness(0) {}
    Headlight(string t, float b) :type(t), brightness(b) {}
    void Print() const
    {
        cout << "  Headlight type : " << type << ", brightness : " << brightness << endl;
    }
};

class Driver {
    string name;
    string license;
public:
    Driver() :name("none"), license("none") {}
    Driver(string n, string l) :name(n), license(l) {}
    void Print() const
    {
        cout << "  Driver name : " << name << ", license : " << license << endl;
    }
};

class Car {
    Headlight lights[2];
    Door doors[4];
    Engine engine;
    Wheel wheels[4];
    Body body;
    Driver* driver;
public:
    Car() :driver(nullptr) {}

    Car(Engine e, Body b, Wheel w[4], Door d[4], Headlight h[2]) :driver(nullptr)
    {
        engine = e;
        body = b;
        for (int i = 0; i < 4; i++) wheels[i] = w[i];
        for (int i = 0; i < 4; i++) doors[i] = d[i];
        for (int i = 0; i < 2; i++) lights[i] = h[i];
    }

    void Print() const {
        cout << "Car info " << endl;
        engine.Print();
        body.Print();
        cout << "Wheels:" << endl;
        for (int i = 0; i < 4; i++) wheels[i].Print();
        cout << "Doors:" << endl;
        for (int i = 0; i < 4; i++) doors[i].Print();
        cout << "Headlights:" << endl;
        for (int i = 0; i < 2; i++) lights[i].Print();
        if (driver != nullptr) {
            cout << "Driver:" << endl;
            driver->Print();
        }
        else {
            cout << "No driver assigned" << endl;
        }
        cout << endl;
    }

    void AggregateDriver(Driver* d) {
        driver = d;
    }

    bool RemoveDriver() {
        if (driver != nullptr) {
            driver = nullptr;
            return true;
        }
        return false;
    }

    ~Car() {
    }
};

int main()
{
    Engine engine("M9", 280);
    Body body("White", "Metal");
    Wheel wheels[4] = { Wheel(17,"Michelin"), Wheel(17,"Michelin"), Wheel(17,"Michelin"), Wheel(17,"Michelin") };
    Door doors[4] = { Door("Steel", true), Door("Steel", true), Door("Steel", false), Door("Steel", false) };
    Headlight lights[2] = { Headlight("LED", 800), Headlight("LED", 800) };

    Car car(engine, body, wheels, doors, lights);
    car.Print();

    Driver driver("John Smith", "AB123456");
   
    car.Print();

    car.RemoveDriver();
    car.Print();
}