#include <iostream>

int main() {
   int num1, num2, sum; // Declare three integer variables
   char operation; // Declare a character variable to store the operation
   bool validInput = false;
   char choices;
 
do{
std::cout << "welcome to Gabriel calculator: \n";
std::cout << "**************************\n";
std::cout << "***********************\n";
 do{
   std::cout << "Enter the first number:";
   std::cin >> num1; // reads the first number from the user

    if(std::cin.fail()){
      std::cin.clear();
      std::cin.ignore(1000, '\n');
      std::cout << "That is not a number try again. \n";
      validInput = false;
    } else {
    validInput = true;
   }
   
}while(!validInput);
do{
   std::cout << "Enter the second number:";
   std::cin >> num2; // reads the second number from the user

   if(std::cin.fail()){
      std::cin.clear();
      std::cin.ignore(1000, '\n');
      std::cout << "That is not a number try again. \n";
    validInput = false;
    } else {
    validInput = true;
   }
   
}while(!validInput);
   do{
   std::cout << "Enter the operation (+, -, *, /):";
   std::cin >> operation; // reads the operation from the user
}while(operation != '+' && operation != '-' && operation != '*' && operation != '/'); // Loop until a valid operation is entered


   switch(operation){
   case '+':
    sum = num1 + num2; // performs addition and stores the result in sum
   std::cout << "The sum is :  \n" << sum;
   break;
   case '-':
    sum = num1 - num2; // performs subtraction and stores the result in sum
   std::cout << "The sum is :  \n" << sum;
   break;
   case '*':
    sum = num1 * num2; // performs multiplication and stores the result in sum
   std::cout << "The sum is :  \n" << sum;
   break;
   case '/':
    sum = num1 / num2; // performs division and stores the result in sum
   std::cout << "The sum is :  \n" << sum; 
   break;
   default:
    std::cout << "Invalid operation!";
   
   }
  std::cout << "Continue? Y/N";
    std::cin >> choices;
    
} while(choices == 'y' || choices == 'Y');


    return 0;
}
