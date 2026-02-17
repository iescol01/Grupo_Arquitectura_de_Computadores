#include "ordenarfichero.h"
#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <string>
void bubbleSort(std::vector<int> &arr)
{
  int n = arr.size();
  for (int i = 0; i < n - 1; ++i)
  {
    for (int j = 0; j < n - i - 1; ++j)
    {
      if (arr[j] > arr[j + 1])
      {
        std::swap(arr[j], arr[j + 1]);
      }
    }
  }
}

bool leerFichero(const std::string &nombreFichero, std::vector<int> &numeros)
{
  std::ifstream inputFile(nombreFichero);
  if (!inputFile)
  {
    std::cerr << "No se pudo abrir el fichero de entrada." << std::endl;
    return false;
  }
  int number;
  while (inputFile >> number)
  {
    numeros.push_back(number);
  }
  inputFile.close();
  std::cout << "Fichero de entrada leído correctamente." << std::endl;
  return true;
}

bool escribirFichero(const std::string &nombreFichero, const std::vector<int> &numeros)
{
  std::ofstream outputFile(nombreFichero);
  if (!outputFile)
  {
    std::cerr << "No se pudo abrir el fichero de salida." << std::endl;
    return false;
  }

  for (const int &num : numeros)
  {
    outputFile << num << std::endl;
  }
  outputFile.close();
  std::cout << "Fichero de salida escrito correctamente." << std::endl;
  return true;
}