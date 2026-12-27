/* Generated from circuit C001990, multicomplex-norm-integral-eight-n3.txt by
 * tools/circuit_body.py: 8 products and 31 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V a0 = x[0] - x[5];
    const V a1 = x[1] + x[4];
    const V a2 = x[2] - x[7];
    const V a3 = x[3] + x[6];
    const V b0 = x[0] + x[5];
    const V b1 = x[1] - x[4];
    const V b2 = x[2] + x[7];
    const V b3 = x[3] - x[6];
    const V p = a3 + a0;
    const V q = a2 - a1;
    const V r = a2 - a0;
    const V s = a3 - a1;
    const V f = p + q;
    const V g = p - q;
    const V bdiff = b3 - b0;
    const V bv = b3 + b2;
    const V bw = b1 + b0;
    const V bsum = b2 + b1;
    const V h = bdiff + bsum;
    const V k = bdiff - bsum;

    const V m0 = f * bv;
    const V m1 = a1 * k;
    const V m2 = g * bw;
    const V m3 = r * bsum;
    const V m4 = p * b0;
    const V m5 = q * b2;
    const V m6 = s * bdiff;
    const V m7 = a0 * h;

    const V t = m4 + m5;
    const V mix1 = t - m3;
    const V mix2 = m6 + t;
    out[0] = OT_FMA(mix2 + m1, m5, -2);
    out[1] = mix2 + m7 - m0;
    out[2] = mix1 - m1 - m2;
    out[3] = OT_FMA(m7 - mix1, m4, 2);
