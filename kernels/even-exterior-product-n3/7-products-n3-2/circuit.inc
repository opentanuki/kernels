/* Generated from circuit C005713, even-exterior-product-7-products-n3-2.txt
 * by tools/circuit_body.py: 7 products and 11 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V S = x[0] + y[0];
    const V T = x[0] - y[0];
    const V h1 = x[1] - y[1];
    const V g1 = x[1] + y[1];

    const V p1 = T * h1;
    const V c1p = S * g1;

    out[1] = OT_FMA(0.5f*c1p, p1, -0.5f);
    const V h2 = x[2] - y[2];
    const V g2 = x[2] + y[2];

    const V p2 = T * h2;
    const V c2p = S * g2;

    out[2] = OT_FMA(0.5f*c2p, p2, -0.5f);
    const V h3 = x[3] - y[3];
    const V g3 = x[3] + y[3];

    const V p3 = T * h3;
    const V c3p = S * g3;

    out[3] = OT_FMA(0.5f*c3p, p3, -0.5f);
