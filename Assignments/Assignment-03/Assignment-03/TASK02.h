#pragma once
#include <iostream>
using namespace std;

class Statistic {
public:
   virtual void compute() = 0;
   virtual ~Statistic() {}
};

template <typename T>
class dataset {
   T* data;
   int size;
public:
   dataset(int s);
   ~dataset();
   void input();
   T& operator[](int index);
   const T& operator[](int index) const;
   int getSize() const;

   template <typename U>
   friend ostream& operator<<(ostream& out, const dataset<U>& d);
};

template <typename T>
class MeanCalculator : public Statistic {
   dataset<T>& dt;
public:
   MeanCalculator(dataset<T>& d);
   void compute() override;
};

template <typename T>
class MaxCalculator : public Statistic {
   dataset<T>& dt;
public:
   MaxCalculator(dataset<T>& d);
   void compute() override;
};


template <typename T>
float average(const dataset<T>& d);

template <typename T>
T findMax(const dataset<T>& d);



template <typename T>
dataset<T>::dataset(int s) {
   size = s;
   data = new T[size];
}

template <typename T>
dataset<T>::~dataset() {
   delete[] data;
}

template <typename T>
void dataset<T>::input() {
   char choice;

   for (int i = 0; i < size; ++i) {
       std::cout << "Enter value: ";
       std::cin >> data[i];
   }

   while (true) {
       std::cout << "Do you want to enter another value? (y/n): ";
       std::cin >> choice;

       if (tolower(choice) != 'y')
           break;

       T* temp = new T[size + 1];
       for (int i = 0; i < size; ++i)
           temp[i] = data[i];

       std::cout << "Enter value: ";
       std::cin >> temp[size];

       delete[] data;
       data = temp;
       size += 1;
   }
}



template <typename T>
T& dataset<T>::operator[](int index) {
   return data[index];
}

template <typename T>
const T& dataset<T>::operator[](int index) const {
   return data[index];
}

template <typename T>
int dataset<T>::getSize() const {
   return size;
}

template <typename T>
ostream& operator<<(ostream& out, const dataset<T>& d) {
   for (int i = 0; i < d.size; i++)
       out << d.data[i] << " ";
   return out;
}
template <typename T>
float average(const dataset<T>& d) {
   T sum = 0;
   for (int i = 0; i < d.getSize(); ++i)
       sum += d[i];
   return (float)sum / d.getSize();
}

template <typename T>
T findMax(const dataset<T>& d) {
   T max = d[0];
   for (int i = 1; i < d.getSize(); ++i)
       if (d[i] > max)
           max = d[i];
   return max;
}
template <typename T>
MeanCalculator<T>::MeanCalculator(dataset<T>& d) : dt(d) {}

template <typename T>
void MeanCalculator<T>::compute() {
   cout << "Mean: " << average(dt) << endl;
}
template <typename T>
MaxCalculator<T>::MaxCalculator(dataset<T>& d) : dt(d) {}

template <typename T>
void MaxCalculator<T>::compute() {
   cout << "Max: " << findMax(dt) << endl;
}
