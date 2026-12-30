/* Generated from circuit C012139,
 * indefinite-special-orthogonal-group-multiplication-8-products-p0-q2.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V u0 = x[0] * y[0];
    const V u1 = x[1] * y[2];

    out[0] = u0 + u1;

    const V u2 = x[0] * y[1];
    const V u3 = x[1] * y[3];

    out[1] = u2 + u3;

    const V u4 = x[2] * y[0];
    const V u5 = x[3] * y[2];

    out[2] = u4 + u5;

    const V u6 = x[2] * y[1];
    const V u7 = x[3] * y[3];

    out[3] = u6 + u7;
