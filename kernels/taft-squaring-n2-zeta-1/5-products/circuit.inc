/* Generated from circuit C002907, taft-squaring-5-products-n2-zeta-1.txt by
 * tools/circuit_body.py: 5 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V aa = x[0] * x[0];
    const V cc = x[2] * x[2];
    const V ab = x[0] * x[1];
    const V ac = x[0] * x[2];
    const V ad = x[0] * x[3];

    out[0] = aa + cc;
    out[1] = 2*ab;
    out[2] = 2*ac;
    out[3] = 2*ad;
