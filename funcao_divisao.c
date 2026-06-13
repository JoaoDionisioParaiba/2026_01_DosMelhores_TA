#include <stdio.h>
#include "funcao_divisao.h"
float dividir(float a, float b) {
    if (b == 0.0f) {
        printf("Erro: Divisao por zero nao e permitida!\n");
        return 0.0;
    }
    return a / b;
}
