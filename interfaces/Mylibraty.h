#pragma once
#include <iostream>
#include <cstring>

using namespace std;

class Animal {
protected:
    char* name;
    int kg;
public:
    Animal(const char* n, int k) {
        name = new char[strlen(n) + 1];
        strcpy_s(name, strlen(n) + 1, n);
        kg = k;
    }
    virtual ~Animal() {
        delete[] name;
    }
    virtual void Print() {
        cout << "Name: " << name << ", Weight: " << kg << " kg" << endl;
    }
    virtual void Continent() = 0;
    virtual void Eat() = 0;
    virtual void Sound() = 0;
    virtual void Fly() = 0;
    virtual void Swim() = 0;
};

class IFlyable {
public:
    virtual ~IFlyable() {}
    virtual void Fly() = 0;
};

class Parrot : public Animal, public IFlyable {
public:
    Parrot(const char* n, int k) : Animal(n, k) {}
    void Continent() override { cout << "South America" << endl; }
    void Eat() override { cout << "Seeds and fruits" << endl; }
    void Sound() override { cout << "Polly wants a cracker!" << endl; }
    void Fly() override { cout << "Parrot is flying by flapping wings" << endl; }
    void Swim() override { cout << "Parrots don't swim well" << endl; }
};

class Pingwin : public Animal {
public:
    Pingwin(const char* n, int k, const char* cont) : Animal(n, k) {}
    void Continent() override { cout << "Antarctica" << endl; }
    void Eat() override { cout << "Fish" << endl; }
    void Sound() override { cout << "Honk honk!" << endl; }
    void Fly() override { cout << "Penguins cannot fly!" << endl; }
    void Swim() override { cout << "Penguin is swimming fast" << endl; }
};

class Airplane : public IFlyable {
public:
    void Fly() override { cout << "Airplane is flying using jet engines" << endl; }
};

inline void MakeItFly(IFlyable* obj) {
    obj->Fly();
}