/* Generated from circuit C004262, two-dimensional-finite-impulse-response-fi
 * ltering-paired-differences-m1-n1-r1-s4.txt by tools/circuit_body.py: 1
 * product and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u, w),
 * 3 fused multiply-adds OT_MULADD(x, y, w). Inputs x, y and output out. */
    const V left = x[0] + x[1];
    const V right = x[2] + x[3];
    const V total = left + right;
    const V d1 = y[1] - y[0];
    const V d2 = y[2] - y[3];
    const V d3 = y[3] - y[0];

    const V p = total * y[0];
    const V q = OT_MULADD(x[1], d1, p);
    const V r = OT_MULADD(x[2], d2, q);
    out[0] = OT_MULADD(right, d3, r);
