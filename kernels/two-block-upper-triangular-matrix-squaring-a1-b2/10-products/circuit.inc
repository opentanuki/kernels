/* Generated from circuit C002931,
 * two-block-upper-triangular-matrix-squaring-10-products-a1-b2.txt by
 * tools/circuit_body.py: 10 products and 7 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    out[0] = x[0] * x[0];

    const V h = x[0] + x[3];
    const V k = x[0] + x[6];
    const V t = x[3] + x[6];

    const V g = x[4] * x[5];
    out[4] = t * x[4];
    out[5] = t * x[5];
    const V p = x[2] * x[5];
    const V q = x[1] * x[4];
    const V m = h * x[1];
    const V v_n = k * x[2];
    const V w2 = x[3] * x[3];
    const V z2 = x[6] * x[6];

    out[1] = m + p;
    out[2] = q + v_n;
    out[3] = w2 + g;
    out[6] = z2 + g;
