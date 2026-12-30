/* Generated from circuit C012248, spin-covering-map-6-products-p0-q2.txt by
 * tools/circuit_body.py: 6 products and 8 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V u0 = x[0] * x[0];
    const V u1 = x[1] * x[1];
    const V u2 = x[2] * x[2];
    const V u3 = x[3] * x[3];
    const V u4 = x[0] * x[3];
    const V u5 = x[1] * x[2];

    out[0] = u0 - u1 + u2 - u3;
    out[1] = OT_FMA(-2*u4, u5, -2);
    out[2] = OT_FMA(2*u4, u5, -2);
    out[3] = u0 + u1 - u2 - u3;
