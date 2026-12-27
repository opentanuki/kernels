/* Generated from circuit C002940,
 * two-block-upper-triangular-matrix-squaring-9-products-a1-b2.txt by
 * tools/circuit_body.py: 9 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V t = x[3] + x[6];

    out[4] = x[4] * t;
    out[5] = x[5] * t;
    const V g = x[4] * x[5];

    const V p = x[2] + x[4];
    const V q = x[1] + x[5];
    const V h = x[0] + x[3] - p;
    const V k = x[0] + x[6] - q;

    const V z = p * q;

    const V s = z - g;

    const V l = x[1] * h;
    const V r = x[2] * k;

    out[1] = l + s;
    out[2] = r + s;

    const V ww = x[3] * x[3];
    const V zz = x[6] * x[6];

    out[3] = ww + g;
    out[6] = zz + g;
