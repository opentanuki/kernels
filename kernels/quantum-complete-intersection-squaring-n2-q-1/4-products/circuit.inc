/* Generated from circuit C002899,
 * quantum-complete-intersection-squaring-4-products-n2-q-1.txt by
 * tools/circuit_body.py: 4 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] * x[0];
    const V p = x[0] * x[1];
    const V q = x[0] * x[2];
    const V r = x[0] * x[3];

    out[1] = 2*p;
    out[2] = 2*q;
    out[3] = 2*r;
