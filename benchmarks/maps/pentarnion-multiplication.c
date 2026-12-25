#include <stdlib.h>

/* Independent direct product of the inputs a and b. Each row is a pair of
 * imaginary indices followed by the two signed coefficients of their
 * product. */
void ot_reference_pentarnion_multiplication(const long double *const *inputs, long double *z) {
    const long double *a = inputs[0], *b = inputs[1];
    const int pairs[][4] = {
        {1,2,3,4}, {1,3,-2,-4}, {1,4,-2,-3},
        {2,3,1,4}, {2,4,-1,-3}, {3,4,-1,-2}
    };
    z[0] = a[0]*b[0];
    for (int i = 1; i < 5; ++i) {
        z[0] -= 2*a[i]*b[i];
        z[i] = a[0]*b[i] + b[0]*a[i];
    }
    for (int r = 0; r < 6; ++r) {
        int i = pairs[r][0], j = pairs[r][1];
        long double d = a[i]*b[j] - a[j]*b[i];
        for (int k = 2; k < 4; ++k) {
            int index = pairs[r][k];
            z[abs(index)] += index < 0 ? -d : d;
        }
    }
}
