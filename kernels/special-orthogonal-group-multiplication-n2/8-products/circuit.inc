/* Generated from circuit C012614,
 * special-orthogonal-group-multiplication-8-products-n2.txt by
 * tools/circuit_body.py: 8 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p000 = x[0] * y[0];
    const V p010 = x[1] * y[2];

    out[0] = p000 + p010;

    const V p001 = x[0] * y[1];
    const V p011 = x[1] * y[3];

    out[1] = p001 + p011;

    const V p100 = x[2] * y[0];
    const V p110 = x[3] * y[2];

    out[2] = p100 + p110;

    const V p101 = x[2] * y[1];
    const V p111 = x[3] * y[3];

    out[3] = p101 + p111;
