/* Generated from circuit C005990,
 * little-coppersmith-winograd-tensors-7-products-n1-q3-3.txt by
 * tools/circuit_body.py: 7 products and 14 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    const V u1 = x[0] - x[1];
    const V v1 = y[0] + y[1];

    const V d1 = u1 * y[1];
    const V c1p = x[1] * v1;

    out[1] = c1p + d1;
    const V u2 = x[0] - x[2];
    const V v2 = y[0] + y[2];

    const V d2 = u2 * y[2];
    const V c2p = x[2] * v2;

    out[2] = c2p + d2;
    const V u3 = x[0] - x[3];
    const V v3 = y[0] + y[3];

    const V d3 = u3 * y[3];
    const V c3p = x[3] * v3;

    out[3] = c3p + d3;
    const V Y = -y[1] - y[2] - y[3];

    const V Lp = x[0] * Y;

    const V L = Lp + d1;
    const V R = d2 + d3;
    out[0] = -L - R;
