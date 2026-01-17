//#include<iostream>
//#include"Classes-TASK-03.h"
//using namespace std;
//
////Animal-class
//Animal::Animal(string n, int g) {
//	name = n;
//	age = g;
//}
//void Animal::displayInfo()const {
//	cout << "Animal Info: " << endl;
//	cout << "Name: " << name << endl;
//	cout << "Age: " << age << endl;
//}
//void Animal::makeSound() {
//	cout << "Animal Makes Sound )))" << endl;
//}
//void Animal::move() {
//	cout << "Animal moves" << endl;
//}
//
////Dog-class
//Dog::Dog(string b, string n, int g) :Animal(n, g),breed(b) {}
//
//void Dog::displayDogInfo()const {
//	Animal::displayInfo();
//	cout << "Dog Info:" << endl;
//	cout << "Breed: " << breed << endl << endl;
//}
//void Dog::makeSound() {
//	cout << "Sound: Bark" << endl;
//}
//void Dog::move() {
//	cout << "Move: Run" << endl;
//}
//
////Cat-class
//Cat::Cat(string c, string n, int g) :Animal(n, g), color(c) {};
//void Cat::displayCatInfo()const {
//	Animal::displayInfo();
//	cout << "Cat Info:" << endl;
//	cout << "Color: " << color << endl << endl;
//}
//void Cat::makeSound() {
//	cout << "Sound: Meaow" << endl;
//}
//void Cat::move() {
//	cout << "Move: walking silently" << endl;
//}
//
////Bird-class
//Bird::Bird(float s, string n, int g) :Animal(n, g), wingSpan(s) {};
//void Bird::displayBirdInfo()const {
//	Animal::displayInfo();
//	cout << "Bird Info:" << endl;
//	cout << "Wing Span(cm): " << wingSpan << endl<< endl;
//}
//void Bird::makeSound() {
//	cout << "Sound: Chrip" << endl;
//}
//void Bird::move() {
//	cout << "Move: flying" << endl;
//}
