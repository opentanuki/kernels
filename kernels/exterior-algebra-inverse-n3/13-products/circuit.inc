/* Generated from circuit C000953,
 * exterior-algebra-inverse-13-products-n3.txt by tools/circuit_body.py: 13
 * products and 3 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), 3 divisions, with 1 separate scaling and 6 negations. Inputs x and
 * output out. */
    out[0] = 1 / x[0];
    const V s2 = x[0] * x[0];
    const V s3 = s2 * x[0];
    const V r2 = 1 / s2;
    const V r3 = 1 / s3;
    out[1] = -(x[1] * r2);
    out[2] = -(x[2] * r2);
    out[3] = -(x[3] * r2);
    out[4] = -(x[4] * r2);
    out[5] = -(x[5] * r2);
    out[6] = -(x[6] * r2);
    const V p07 = x[0] * x[7];
    const V p16 = x[1] * x[6];
    const V p25 = x[2] * x[5];
    const V p34 = x[3] * x[4];

    const V n7 = OT_FMA(OT_FMA(2*p16, p25, -2), p34, 2) - p07;

    out[7] = n7 * r3;
