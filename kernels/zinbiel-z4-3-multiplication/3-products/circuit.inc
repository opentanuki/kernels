/* Generated from circuit C001690, zinbiel-z4-3-multiplication-3-products.txt
 * by tools/circuit_body.py: 3 products and 6 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V a = x[0] + x[1];
    const V b = y[0] + y[1];
    const V c = y[2] - y[1];

    const V p = a * y[1];
    const V q = x[1] * b;
    const V r = x[0] * c;

    out[2] = p - q;
    out[3] = p + r;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
