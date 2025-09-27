#define NT 16
#define NS 256
#include "ap_int.h"

typedef int coef_t;
typedef int data_t;
typedef int acc_t;

void fir(data_t y[NS], data_t x[NS], coef_t c[NT], data_t shift_reg[NT]) {
    int i,j;
    for (j=0; j<NS; j++) {
        acc_t acc = 0;
        Shift_Accum_Loop:
        for (i=NT-1; i>=0; i--) {
            if(i==0){
                acc += x[j]*c[0];
                shift_reg[0] = x[j];
            }
            else{
                shift_reg[i] = shift_reg[i-1];
                acc += shift_reg[i]*c[i];
            }
        }
        y[j] = acc;
    }

}



//coef_t c[N] ={1, 2, 0, -3, 0, 4, -5, 0, 1, -2, 0, -3, 0, 4, -5, 0};
