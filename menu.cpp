#include <iostream>
#include <vector>
#include <string>
#include "Ordenador.h"
#include "ordenarfichero.h"
#include <ctime>
#include <limits>
// codigo del menu
void menu()
{
  std::cout << "Choose an option" << std::endl;
  std::cout << "1-hello world" << std::endl;
  std::cout << "2-Maximum and Minimum" << std::endl;
  std::cout << "3-Operations" << std::endl;
  std::cout << "4-Bubble" << std::endl;
  std::cout << "5-Bubble Sort" << std::endl;
  std::cout << "6-Sort File" << std::endl;
  std::cout << "7-Exit" << std::endl;
}

void helloWorld()
{
  std::cout << "Hello world" << std::endl;
}

void MaxMin()
{
  double num, mayor, menor;
  mayor = std::numeric_limits<double>::lowest(); // Set the lowest possible value for 'mayor'
  menor = std::numeric_limits<double>::max();    // Set the highest possible value for 'menor'

  for (int i = 0; i < 10; ++i)
  {
    std::cout << "Enter number " << i + 1 << ": "; // Prompt user to enter a number
    std::cin >> num;
    if (num > mayor)
    {
      mayor = num; // Update 'mayor' if the current number is greater
    }
    if (num < menor)
    {
      menor = num; // Update 'menor' if the current number is smaller
    }
  }

  std::cout << "The greatest number is: " << mayor << std::endl; // Display the greatest number
  std::cout << "The smallest number is: " << menor << std::endl; // Display the smallest number
}

void operations()
{
  double num1, num2;
  std::cout << "Enter the first number: ";
  std::cin >> num1;
  std::cout << "Enter the second number: ";
  std::cin >> num2;
  std::cout << "Sum: " << num1 + num2 << std::endl;
  std::cout << "Subtraction: " << num1 - num2 << std::endl;
  std::cout << "Product: " << num1 * num2 << std::endl;
  if (num2 != 0)
  {
    std::cout << "Division: " << num1 / num2 << std::endl;
  }
  else
  {
    std::cout << "Division: Cannot divide by zero" << std::endl;
  }
}

void bubble()
{
int v[] = {5, 1, 4, 2, 8};
int n = 5;

Ordenador o;
o.ejecutarBubble(v, n);

std::cout << "array ordenado: ";
for (int i = 0; i < n; i++) {
    std::cout << v[i] << " ";
}      
std::cout << std::endl;
}
void bubbleSort()
{

  const int size = 50;
  int arr[size];

  // Initialize the seed for random number generation
  std::srand(std::time(0));
  // Fill the array with random numbers between 0 and 99
  for (int i = 0; i < size; ++i)
  {
    arr[i] = std::rand() % 100;
  }

  // Muestra el array original
  std::cout << "Original array: ";
  for (int i = 0; i < size; ++i)
  {
    std::cout << arr[i] << " ";
  }
  std::cout << std::endl;

  // Algoritmo de ordenacion bubble sort
  for (int i = 0; i < size - 1; ++i)
  {
    for (int j = 0; j < size - i - 1; ++j)
    {
      if (arr[j] > arr[j + 1])
      {
        std::swap(arr[j], arr[j + 1]);
      }
    }
  }

  // Devuelve el array ordenado
  std::cout << "Sorted array: ";
  for (int i = 0; i < size; ++i)
  {
    std::cout << arr[i] << " ";
  }
  std::cout << std::endl;
}

int fileSort()
{
  std::string inputFileName, outputFileName;
  std::cout << "Introduce el nombre del fichero de entrada: ";
  std::cin >> inputFileName;
  std::cout << "Introduce el nombre del fichero de salida: ";
  std::cin >> outputFileName;

  std::vector<int> numbers;
  std::cout << "Leyendo fichero de entrada..." << std::endl;
  if (!leerFichero(inputFileName, numbers))
  {
    return 1;
  }

  std::cout << "Ordenando números..." << std::endl;
  bubbleSort(numbers);

  std::cout << "Escribiendo fichero de salida..." << std::endl;
  if (!escribirFichero(outputFileName, numbers))
  {
    return 1;
  }

  std::cout << "Números ordenados y guardados en " << outputFileName << std::endl;
  return 0;
}

int main() {
  int option;
  do {
    menu();
    std::cin >> option;

    switch (option) {
      case 1: helloWorld(); break;
      case 2: MaxMin(); break;
      case 3: operations(); break;
      case 4: bubble(); break;
      case 5: bubbleSort(); break;
      case 6: fileSort(); break;
      case 7: break;
      default: std::cout << "choose a number from 1 to 7\n"; break;
    }
  } while (option != 7);

  return 0;
}

