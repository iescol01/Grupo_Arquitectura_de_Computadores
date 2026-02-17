#include "Ordenador.h"
#include <algorithm>

void Ordenador::ejecutarBubble(int datos[], int tam) {
    for (int i = 0; i < tam - 1; i++) {
        for (int j = 0; j < tam - i - 1; j++) {
            if (datos[j] > datos[j + 1]) {
                std::swap(datos[j], datos[j + 1]);
            }
        }
    }
}