//#pragma once
//
//using namespace std;
//class Product {
//protected:
//	string productName;
//	int productID;
//	float price;
//public:
//	static int productCount;
//	Product(string, int, float);
//	Product(const Product&);
//	void displayProductInfo()const;
//	static void displayProductCount();
//};
//
//class Electronics : public Product {
//protected:
//	int warrantyPeriod;
//public:
//	Electronics(int,string,int,float);
//	void displayElectronicsInfo()const;
//};
//
//class Clothing :public Product {
//private:
//	string size, material;
//public:
//	Clothing(string, string, string, int, float);
//	void displayClothingInfo()const;
//};
//
//class Category : public Product {
//protected:
//	string categoryName;
//public:
//	Category(string, string, int, float);
//	void displayCategoryInfo()const;
//};
//
//class Subcategory : public Category {
//protected:
//	string subcategoryName;
//public:
//	Subcategory(string, string, string, int, float);
//	void displaySubcategoryInfo()const;
//};
//
//class Order : public Product {
//private:
//	string orderDate, orderStatus;
//public:
//	Order(string, string, string, int, float);
//	void displayOrderInfo()const;
//};
//
//class CustomerOrder : public Order {
//private:
//	string customerName, shippingAddress;
//public:
//	CustomerOrder(string, string, string, string, string, int, float);
//	void displayCustomerOrder()const;
//};
//
//class EmployeeOrder : public Order {
//private:
//	string empName, empID;
//public:
//	EmployeeOrder(string, string, string, string, string, int, float);
//	void displayEmployeeOrderInfo()const;
//};
//
