//#pragma once
//using namespace std;
//
//class Recipe {
//private:
//
//	string ingrediant;
//	string preparationSteps;
//
//public:
//
//	Recipe() {};
//	Recipe(string, string);
//	void displayRecipeInfo();
//
//};
//
//class Dish {
//private:
//
//	string dishName;
//	float price;
//	Recipe rep; //strong has-a relation
//
//public:
//
//	Dish() {};
//	Dish(string, float,Recipe&);
//	void displayDishInfo();
//
//};
//
//class Order {
//private:
//
//	string orderNum;
//	Dish* dishes;
//	int dishCount;
//
//public:
//
//	Order() {};
//	Order(string);
//	void addDish(Dish*);
//	void displayOrderInfo();
//
//};
//
//class Customer {
//private:
//
//	string name;
//	Order* orders;
//	int totalOrders = 0;
//
//public:
//
//	Customer() {};
//	Customer(string);
//	void addOrder(Order*);
//	void displayCustomerInfo();
//
//};
//
//class Restaurant {
//private:
//
//	string Restname;
//	Customer* customers;
//	int totalCustomers;
//
//public:
//
//	Restaurant(string);
//	void addCustomer(Customer*);
//	void displayCustomerInfo();
//
//};