/* Generated from circuit C009982, matrix-transpose-0-products-n2.txt by
 * tools/circuit_body.py: 0 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V w0 = x[1] + x[2];
    const V w1 = w0 - x[2];
    out[1] = w0 - w1;
    out[0] = x[0];
    out[2] = w1;
    out[3] = x[3];
