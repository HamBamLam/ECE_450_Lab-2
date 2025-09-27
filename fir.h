#ifndef FIR_H
#define FIR_H

#include "ap_int.h"

#define NT 16
#define NS 256

// Type definitions for HLS
typedef int coef_t;
typedef int data_t;
typedef int acc_t;

//bit optims
// typedef ap_int<4> coef_t;
// typedef ap_int<12> data_t;
// typedef ap_int<12> acc_t;

// FIR function prototype
void fir(data_t y[NS], data_t x[NS], coef_t c[NT], data_t shift_reg[NT]);

#endif // FIR_H
