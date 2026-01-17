//#include<iostream>
//#include<string>
//#include"Classes-TASK-05.h"
//using namespace std;
//
//Recipe::Recipe(string ing, string prep)
//	 :ingrediant(ing), preparationSteps(prep) {};
//
//
//void Recipe::displayRecipeInfo() {
//
//	cout << "Ingrediants: " << ingrediant << endl;
//	cout << "Preparation steps: " << preparationSteps << endl;
//
//}
//
////Dish-class
//Dish::Dish(string n, float p,Recipe& rep)
//   :rep(rep),dishName(n),price(p) {};
//
//
//void Dish::displayDishInfo(){
//
//	cout << "Dish Name: " << dishName << endl;
//	cout << "Price: " << price << "Rs/-" << endl;
//	rep.displayRecipeInfo();
//
//}
//
//
////Order-class
//Order::Order(string num) 
//	:orderNum(num),dishes(nullptr),dishCount(0) {
//
//	string str  = "PX" + to_string(rand()% 100 + 10);
//	orderNum = str + num;
//
//};
//
//
//void Order::addDish(Dish* otherDish) {
//
//	int newSize = dishCount + 1;
//	Dish* updated = new Dish[newSize];
//
//	for (int i = 0; i < dishCount; ++i) {
//
//		updated[i] = dishes[i]; // *(dishes + i)
//	}
//	updated[newSize - 1] = *otherDish;
//	delete[] dishes;
//	dishes = updated;
//	dishCount = newSize;
//	cout << "Dish added" << endl;
//
//}
//
//
//void Order::displayOrderInfo() {
//
//	cout << "Order number: " << orderNum << endl;
//	for (int i = 0; i < dishCount; ++i) {
//		dishes[i].displayDishInfo();
//
//	}
//}
//
//
////Customer-class
//Customer::Customer(string name)
//	:name(name),orders(nullptr),totalOrders(0) {};
//
//
//void Customer::addOrder(Order* order) {
//
//	int newSize = totalOrders + 1;
//	Order* updated = new Order[newSize];
//
//	for (int i = 0; i < totalOrders; ++i) {
//
//		updated[i] = orders[i];
//	}
//	updated[newSize - 1] = *order;
//	delete[] orders;
//	orders = updated;
//	totalOrders = newSize;
//	cout << "Order added" << endl;
//
//}
//
//
//void Customer::displayCustomerInfo() {
//	cout << "Customer Name: " << name << endl;
//	for (int i = 0; i < totalOrders; ++i) {
//		orders[i].displayOrderInfo();
//	}
//}
//
////Restaurant-class
//Restaurant::Restaurant(string n)
//	:Restname(n),totalCustomers(0),customers(nullptr) {};
//
//void Restaurant::addCustomer(Customer* cust) {
//
//	int newSize = totalCustomers + 1;
//	Customer* updated = new Customer[newSize];
//
//	for (int i = 0; i < totalCustomers; ++i) {
//		updated[i] = customers[i];
//	}
//
//	updated[newSize - 1] = *cust;
//	delete[] customers;
//	customers = updated;
//	totalCustomers = newSize;
//	cout << "Customer added" << endl;
//
//}
//
//
//void Restaurant::displayCustomerInfo() {
//	cout << "Restaurant Name: " << Restname << endl;
//	for (int i = 0; i < totalCustomers; ++i) {
//		customers[i].displayCustomerInfo();
//		cout << "\n------------------------------------------" << endl;
//	}
//}