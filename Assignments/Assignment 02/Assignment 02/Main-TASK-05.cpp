//#include<iostream>
//#include"Classes-TASK-05.h"
//using namespace std;
//
//int main() {
//
//	Recipe r1("flour, water, cheese, tomato-sauce", " Mix ingredients, bake for 20 minutes ");
//	Recipe r2("flour, water, olive oil, garlic ", "Boil pasta, sauté garlic, mix with olive oil");
//	Recipe r3("lettuce, tomato, cucumber, olive oil", "Toss ingredients, add olive oil");
//
//	Dish* d1 = new Dish("Pizza", 199.99, r1);
//	Dish* d2 = new Dish("Pasta", 1399.00, r2);
//	Dish* d3 = new Dish("Salad", 270.44, r3);
//
//	Order ord1("658");/* = new Order*/
//	Order* ord2 = new Order("562");
//	Order* ord3 = new Order("837");
//
//	ord1.addDish(d1);
//	ord2->addDish(d2);
//	ord3->addDish(d3);
//
//	Customer* cust1 = new Customer("Ali");
//	Customer* cust2 = new Customer("Hassan");
//	Customer* cust3 = new Customer("Shabi");
//
//	cust1->addOrder(&ord1);
//	cust2->addOrder(ord2);
//	cust3->addOrder(ord3);
//
//	Restaurant* rest = new Restaurant("Khayyam Restaurant");
//
//	rest->addCustomer(cust1);
//	rest->addCustomer(cust2);
//	rest->addCustomer(cust3);
//	rest->displayCustomerInfo();
//
//	delete d1;delete d2; delete d3;
//	/*delete ord1;*/ delete ord2; delete ord3;
//	delete cust1; delete cust2; delete cust3;
//	delete rest;
//}