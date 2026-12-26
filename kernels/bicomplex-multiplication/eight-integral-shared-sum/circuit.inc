/* Generated from circuit C000310,
 * bicomplex-multiplication-eight-integral-shared-sum.txt by
 * tools/circuit_body.py: 8 products and 23 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[3] + x[0];
    const V q = x[2] - x[1];
    const V r = x[2] - x[0];
    const V s = x[3] - x[1];
    const V f = p + q;
    const V g = p - q;
    const V bdiff = y[3] - y[0];
    const V bv = y[3] + y[2];
    const V bw = y[1] + y[0];
    const V bsum = y[2] + y[1];
    const V h = bdiff + bsum;
    const V k = bdiff - bsum;

    const V m0 = f * bv;
    const V m1 = x[1] * k;
    const V m2 = g * bw;
    const V m3 = r * bsum;
    const V m4 = p * y[0];
    const V m5 = q * y[2];
    const V m6 = s * bdiff;
    const V m7 = x[0] * h;

    const V t = m4 + m5;
    const V mix1 = t - m3;
    const V mix2 = m6 + t;
    out[0] = OT_FMA(mix2 + m1, m5, -2);
    out[1] = mix2 + m7 - m0;
    out[2] = mix1 - m1 - m2;
    out[3] = OT_FMA(m7 - mix1, m4, 2);
