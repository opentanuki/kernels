/* The integral basis already incorporates Studio's change of scale.
 * Pair independent terms before combining them. The factor 1/2 of the
 * balanced sum moves into the gates that read it, so each of the 16 gates
 * is one addition or one fused multiply-add. */
#include "../products.inc"
const V p = m8 + m4, r = m6 + m3;
const V q = m7 + m2, s = m5 + m1;
const V twice = (p + q) + (r - s);
const V unshift = OT_FMA(m0, twice, -0.5f);
c[0] = OT_FMA(m10, (unshift + m4) + (m2 + m3), -2);
c[1] = OT_FMA(p, twice, -0.5f);
c[2] = OT_FMA(q, twice, -0.5f);
c[3] = OT_FMA(r, twice, -0.5f);
c[4] = m9 + unshift;
