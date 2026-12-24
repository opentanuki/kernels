/* The integral basis already incorporates Studio's change of scale.
 * Pair independent terms before combining them. Reusing shift keeps
 * the reconstruction at 16 additions/subtractions. */
#include "../products.inc"
const V p = m8 + m4, r = m6 + m3;
const V q = m7 + m2, s = m5 + m1;
const V g = ((p + q) + (r - s)) * 0.5f;
const V shift = g - m0;
c[0] = m10 + 2 * ((shift - m4) - (m2 + m3));
c[1] = p - g;
c[2] = q - g;
c[3] = r - g;
c[4] = m9 - shift;
