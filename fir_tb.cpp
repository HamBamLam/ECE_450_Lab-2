#include "stdio.h"
#include "fir.h"

int main() {
    // Define taps
    coef_t taps[NT] = {1, 2, 0, -3, 0, 4, -5, 0, 1, -2, 0, -3, 0, 4, -5, 0};

    // Delay line (shift register)
    data_t delay_line[NT];
    for(int i = 0; i < NT; i++){
        delay_line[i] = 0;
    }

    // Input and output arrays
    data_t input[NS], output[NS];
    for(int i = 0; i < NS; i++){
        input[i] = i;   // example input
        output[i] = 0;
    }

    // Call FIR filter
    fir(output, input, taps, delay_line);

    // Print results
    for(int i = 0; i < NS; i++){
        printf("output[%d] = %d\n", i, (int)output[i]); // cast to int for printing
        if(output[i] == -1452){
            printf("Found -1452 at index %d\n", i);
            return 0;
        }
    }

    return 1;
}
