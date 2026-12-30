/* Generated from circuit C012624,
 * symmetric-nakayama-inverse-9-products-m3-r1.txt by tools/circuit_body.py:
 * 9 products and 3 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 1 division, with 0 separate scalings and 3 negations. Inputs x and
 * output out. */
    const V c0 = 1 / x[0];
    const V p11 = x[1] * c0;
    const V c1 = -(c0 * p11);
    const V p21 = x[1] * c1;
    const V p22 = x[2] * c0;

    const V s2 = p21 + p22;

    const V c2 = -(c0 * s2);
    const V p31 = x[1] * c2;
    const V p32 = x[2] * c1;
    const V p33 = x[3] * c0;

    const V s3 = p31 + p32 + p33;

    out[3] = -(c0 * s3);
    out[0] = c0;
    out[1] = c1;
    out[2] = c2;
