/* Generated from circuit C001719,
 * preprojective-type-a-multiplication-direct-n2.txt by
 * tools/circuit_body.py: 6 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    out[3] = x[3] * y[3];
    const V a = x[0] * y[1];
    const V b = x[1] * y[3];
    const V c = x[2] * y[0];
    const V d = x[3] * y[2];

    out[1] = a + b;
    out[2] = c + d;
