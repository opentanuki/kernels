/* Generated from circuit C000374, pentarnion-commutator-final-doubling.txt
 * by tools/circuit_body.py: 12 products and 15 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p12 = x[1] * y[2];
    const V p21 = x[2] * y[1];

    const V t12 = p12 - p21;

    const V p31 = x[3] * y[1];
    const V p13 = x[1] * y[3];

    const V t31 = p31 - p13;

    const V p14 = x[1] * y[4];
    const V p41 = x[4] * y[1];

    const V t14 = p14 - p41;

    const V p23 = x[2] * y[3];
    const V p32 = x[3] * y[2];

    const V t23 = p23 - p32;

    const V p24 = x[2] * y[4];
    const V p42 = x[4] * y[2];

    const V t24 = p24 - p42;

    const V p34 = x[3] * y[4];
    const V p43 = x[4] * y[3];

    const V t34 = p34 - p43;
    out[0] = t12 - t12;
    const V r1 = t23 - t24 - t34;
    out[1] = 2*r1;
    const V r2 = t31 - t14 - t34;
    out[2] = 2*r2;
    const V r3 = t12 - t14 - t24;
    out[3] = 2*r3;
    const V r4 = t12 + t31 + t23;
    out[4] = 2*r4;
