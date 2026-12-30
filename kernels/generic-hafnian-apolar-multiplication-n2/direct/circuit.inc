/* Generated from circuit C012357,
 * generic-hafnian-apolar-multiplication-direct-n2.txt by
 * tools/circuit_body.py: 3 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V q = x[0] * y[1];
    const V r = x[1] * y[0];

    out[1] = q + r;
