/* Generated from circuit C006263, upper-triangular-times-lower-triangular-ma
 * trix-multiplication-opposed-rows-n2.txt by tools/circuit_body.py: 5
 * products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s = x[0] + x[1];
    const V t = y[0] - y[1];

    const V p = x[0] * t;
    const V q = s * y[1];

    out[0] = p + q;

    out[1] = x[1] * y[2];
    out[2] = x[2] * y[1];
    out[3] = x[2] * y[2];
