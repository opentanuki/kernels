/* Generated from circuit C012505,
 * boolean-lattice-incidence-multiplication-4-products-n1.txt by
 * tools/circuit_body.py: 4 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p0_0 = x[0] * y[0];
    out[0] = p0_0;
    const V p0_1 = x[0] * y[1];
    const V p1_2 = x[1] * y[2];

    out[1] = p0_1 + p1_2;

    const V p2_2 = x[2] * y[2];
    out[2] = p2_2;
