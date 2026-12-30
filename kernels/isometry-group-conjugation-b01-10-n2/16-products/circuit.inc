/* Generated from circuit C012497,
 * isometry-group-conjugation-16-products-b01-10-n2.txt by
 * tools/circuit_body.py: 16 products and 8 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V h0p0 = x[0] * y[0];
    const V h0p1 = x[1] * y[2];

    const V h0 = h0p0 + h0p1;

    const V h1p0 = x[0] * y[1];
    const V h1p1 = x[1] * y[3];

    const V h1 = h1p0 + h1p1;

    const V h2p0 = x[2] * y[0];
    const V h2p1 = x[3] * y[2];

    const V h2 = h2p0 + h2p1;

    const V h3p0 = x[2] * y[1];
    const V h3p1 = x[3] * y[3];

    const V h3 = h3p0 + h3p1;

    const V z0p0 = h0 * x[3];
    const V z0p1 = h1 * x[2];

    out[0] = z0p0 + z0p1;

    const V z1p0 = h0 * x[1];
    const V z1p1 = h1 * x[0];

    out[1] = z1p0 + z1p1;

    const V z2p0 = h2 * x[3];
    const V z2p1 = h3 * x[2];

    out[2] = z2p0 + z2p1;

    const V z3p0 = h2 * x[1];
    const V z3p1 = h3 * x[0];

    out[3] = z3p0 + z3p1;
