#include <iostream>
#include "MyMath.h"

int main(){
  std::cout<<"Введите первое число: ";
  double a;
  std::cin>>a;
  std::cout<<"Введите второе число: ";
  double b;
  std::cin>>b;
  std::cout<<"Выбирите операцию(1-сложение, 2-вычитание, 3-умножение, 4-деление, 5-возведение в степень): ";
  int operation;
  std::cin>>operation;
  switch(operation){
    case 1:
      std::cout<<a<<" плюс "<<b<<" = "<<addition(a,b)<<std::endl;
      break;
    case 2:
      std::cout<<a<<" минус "<<b<<" = "<<subtraction(a,b)<<std::endl;
      break;
    case 3:
      std::cout<<a<<" умножить на "<<b<<" = "<<multiplication(a,b)<<std::endl;
      break;
    case 4:
      std::cout<<a<<" разделить на "<<b<<" = "<<division(a,b)<<std::endl;
      break;
    case 5:
      std::cout<<a<<" в степени "<<b<<" = "<<exponentiation(a,b)<<std::endl;
      break;
    default:
      std::cout<<"Ошибка: неверная операция"<<std::endl;
      break;
  }
}
