//#include<iostream>
//#include"Classes-TASK-02.h";
//using namespace std;
//
////Product-class
//Product::Product(string n, int id, float price) {
//	this->productName = n;
//	this->productID = id;
//	this->price = price;
//	productCount++;
//}
//int Product::productCount = 0;
//void Product::displayProductInfo()const {
//	cout << "-------------Product Detail-------------\n" << endl;
//	cout << "Product Name: " << productName << endl;
//	cout << "Prodcut ID: " << productID << endl;
//	cout << "Prodcut Price: " << price << endl;
//}
//void Product::displayProductCount(){
//	cout << "Total Products: " << productCount << endl;
//}
//Product::Product(const Product& other) {
//	this->productName = other.productName;
//	this->price = other.price;
//	this->productID = other.productID;
//}
//
////Electronics-class
//Electronics::Electronics(int warranty,string n,int id,float p) :Product(n,id,p) {
//	this->warrantyPeriod = warranty;
//}
//void Electronics::displayElectronicsInfo()const {
//	Product::displayProductInfo();
//	cout << "Warranty(months): " << warrantyPeriod << endl;
//}
//
////Clothing-class
//Clothing::Clothing(string s, string m, string n, int id, float p) :Product(n, id, p) {
//	this->size = s;
//	this->material = m;
//}
//void Clothing::displayClothingInfo()const {
//	Product::displayProductInfo();
//	cout << "Size: " << size << endl;
//	cout << "Material: " << material << endl;
//} 
//
////Category-class
//Category::Category(string ctg, string n, int id, float p) :Product(n, id, p) {
//	this->categoryName = ctg;
//}
//void Category::displayCategoryInfo()const {
//	Product::displayProductInfo();
//	cout << "Category Name: " << categoryName << endl;
//}
//
////Subcategory-class
//Subcategory::Subcategory(string sub, string ctg, string n, int id, float p) :Category(ctg, n, id, p) {
//	this->subcategoryName = sub;
//}
//void Subcategory::displaySubcategoryInfo()const {
//	Category::displayCategoryInfo();
//	cout << "Subcategory info" << endl;
//	cout << "Subcategory: " << subcategoryName << endl;
//}
//
////Order-class
//Order::Order(string orderD, string orderS, string n, int id, float p) :Product(n, id, p) {
//	this->orderDate = orderD;
//	this->orderStatus = orderS;
//}
//void Order::displayOrderInfo()const {
//	Product::displayProductInfo();
//	cout << "Order Date: " << orderDate << endl;
//	cout << "Order Status: " << orderStatus << endl;
//}
//
////CustomerOrder-class
//CustomerOrder::CustomerOrder(string name, string add, string orderD, string orderS, string n, int id, float p) :Order(orderD, orderS, n, id, p) {
//	this->customerName = name;
//	this->shippingAddress = add;
//}
//void CustomerOrder::displayCustomerOrder()const {
//	Order::displayOrderInfo();
//	cout << "Customer Info" << endl;
//	cout << "Customer Name: " << customerName << endl;
//	cout << "Shipping Address: " << shippingAddress << endl;
//}
//
////EmployeeOrder-class
//EmployeeOrder::EmployeeOrder(string empN, string empID, string orderD, string orderS, string n, int id, float p) :Order(orderD, orderS, n, id, p) {
//	this->empName = empN;
//	this->empID = empID;
//}
//void EmployeeOrder::displayEmployeeOrderInfo()const {
//	Order::displayOrderInfo();
//	cout << "Employee Name: " << empName << endl;
//	cout << "Employee ID: " << empID << endl;
//} 