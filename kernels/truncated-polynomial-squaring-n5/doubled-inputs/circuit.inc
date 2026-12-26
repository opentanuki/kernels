/* Generated from circuit C001350,
 * truncated-polynomial-squaring-doubled-inputs-n5.txt by
 * tools/circuit_body.py: 9 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u = 2*x[0];
    const V v = 2*x[1];

    out[0] = x[0] * x[0];
    out[1] = u * x[1];
    const V p02 = u * x[2];
    const V p03 = u * x[3];
    const V p04 = u * x[4];
    const V p11 = x[1] * x[1];
    const V p12 = v * x[2];
    const V p13 = v * x[3];
    const V p22 = x[2] * x[2];

    out[2] = p02 + p11;
    out[3] = p03 + p12;
    out[4] = p04 + p13 + p22;
