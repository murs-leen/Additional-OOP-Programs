#pragma once
#include<string>
using namespace std;

class Animal {
private:
	string name;
	int age;
public:
	Animal(string n, int g);
	void displayInfo()const;
	virtual void makeSound();
	virtual void move();
};

class Dog : public Animal { 
private:
	string breed;
public:
	Dog(string, string, int);
	void displayDogInfo()const;
	void makeSound()override;
	void move()override;
};