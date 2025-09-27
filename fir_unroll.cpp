#include "fir.h"

void fir(data_t y[NS], data_t x[NS], coef_t c[NT], data_t shift_reg[NT]) {
    int i,j;
    for (j=0; j<NS; j++) {
        volatile acc_t acc = 0;
        TDL:
        for (i=NT-1; i>0; i--) {
		#pragma HLS unroll factor=16
            shift_reg[i] = shift_reg[i-1];
            acc += shift_reg[i] * c[i];
        }
        shift_reg[0] = x[j];
        acc += x[j] * c[0];
        y[j] = acc;
    }
}
