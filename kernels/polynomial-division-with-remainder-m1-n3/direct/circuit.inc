/* Generated from circuit C012558,
 * polynomial-division-with-remainder-direct-m1-n3.txt by
 * tools/circuit_body.py: 3 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0 = x[3] * y[0];

    out[1] = x[0] - p0;

    const V p1 = x[3] * y[1];

    out[2] = x[1] - p1;

    const V p2 = x[3] * y[2];

    out[3] = x[2] - p2;
    out[0] = x[3];
