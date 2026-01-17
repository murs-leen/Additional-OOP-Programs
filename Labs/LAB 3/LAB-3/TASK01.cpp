//#include<iostream>
//#include<string>
//#include<cstring>
//using namespace std;
//
//struct SOFT_DRINK_MACHINE
//{
//    char drinkName[30];
//    double drinkCost;
//    int noOfDrinks;
//};
//
//int main() {
//    float price, earnedMoney = 0;
//    SOFT_DRINK_MACHINE* drinkMachine = new SOFT_DRINK_MACHINE[4];
//    strcpy_s((drinkMachine + 0)->drinkName, 30, "Coca Cola");
//    drinkMachine[0].drinkCost = .75; 
//    drinkMachine[0].noOfDrinks = 20;
//
//    strcpy_s(drinkMachine[1].drinkName, 30, "Root Beer");
//    drinkMachine[1].drinkCost = .75;
//    drinkMachine[1].noOfDrinks = 20;
//
//    strcpy_s(drinkMachine[2].drinkName, 30, "Grape Soda");
//    drinkMachine[2].drinkCost = .80;
//    drinkMachine[2].noOfDrinks = 20;
//
//    strcpy_s(drinkMachine[3].drinkName, 30, "Cream Soda");
//    drinkMachine[3].drinkCost = .80;
//    drinkMachine[3].noOfDrinks = 20;
//
//    cout << "Drink Name      Cost      Machine" << endl;
//    for (int i = 0; i < 4; ++i) {
//        cout << drinkMachine[i].drinkName << "       " << drinkMachine[i].drinkCost << "       " << drinkMachine[i].noOfDrinks << endl;
//    }
//    char ch;
//    while (true) {
//        cout << "Do you want to quite or want to pick a drink(y/n): ";
//        cin >> ch;
//        if (ch == 'n' || ch == 'N')
//            break;
//        else if (ch == 'Y' || ch == 'y') {
//            cout << "Choose the drink: ";
//            cout << "\n1. Cola" << endl;
//            cout << "2.Root Beer" << endl;
//            cout << "3. Grape Soda" << endl;
//            cout << "4. Cream Soda" << endl;
//            cin >> ch;
//            switch (ch) {
//            case '1':
//                cout << "Enter the price: ";
//                cin >> price;
//                if (price > 1 || price < 0.75 || price < 0)
//                    cout << "Machine can't accept amount greater than $1.0 or less than the required amount" << endl;
//                else if(price > 0.75) {
//
//                cout << "\nReturned price: ";
//                price -= 0.75;
//                cout << price;
//                drinkMachine[0].noOfDrinks -= 1;
//                cout << "\nRemainig drinks: " << drinkMachine[0].noOfDrinks << endl;
//                earnedMoney += 0.75;
//                }
//                break;
//
//            case '2':
//                cout << "\nEnter the price: ";
//                cin >> price;
//                if (price > 1 || price < 0.75 || price < 0)
//                    cout << "Machine can't accept amount greater than $1.0 or less than the required amount" << endl;
//                else if (price >= 0.75) {
//
//                cout << "\nReturned price: ";
//                price -= 0.75;
//                cout << price;
//                drinkMachine[1].noOfDrinks -= 1;
//                cout << "\nRemainig drinks: " << drinkMachine[1].noOfDrinks << endl;
//                earnedMoney += 0.75;
//                }
//                break;
//
//            case '3':
//                cout << "Enter the price: ";
//                cin >> price;
//                if(price > 1 || price < 0.80 || price < 0)
//                    cout << "Machine can't accept amount greater than $1.0 or less than the required amount" << endl;
//                else if (price > 0.80) {
//
//                cout << "\nReturned price: ";
//                price -= 0.80;
//                cout << price;
//                drinkMachine[2].noOfDrinks -= 1;
//                cout << "\nRemainig drinks: " << drinkMachine[2].noOfDrinks << endl;
//                earnedMoney += 0.80;
//                }
//                break;
//
//            case '4':
//                cout << "Enter the price: ";
//                cin >> price;
//                if(price > 1 || price < 0.80 || price < 0)
//                    cout << "Machine can't accept amount greater than $1.0 or less than the required amount" << endl;
//                else if (price > 0.80) {
//
//                cout << "\nReturned price: ";
//                price -= 0.80;
//                cout << price;
//                drinkMachine[3].noOfDrinks -= 1;
//                cout << "\nRemainig drinks: " << drinkMachine[3].noOfDrinks << endl;
//                earnedMoney += 0.80;
//                }
//                break;
//            }
//        }
//    }
//    cout << "\n Machine earned : " << earnedMoney << " $" << endl;
//    delete[] drinkMachine;
//    return 0;
//}
