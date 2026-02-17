#ifndef ORDENAR_FICHERO_H
#define ORDENAR_FICHERO_H
#include <vector>
#include <string>
void bubbleSort(std::vector<int> &arr);
bool leerFichero(const std::string &nombreFichero, std::vector<int> &numeros);
bool escribirFichero(const std::string &nombreFichero, const std::vector<int> &numeros);

#endif // ORDENAR_FICHERO_H