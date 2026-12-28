/* Generated from circuit C005106,
 * matrix-jordan-product-shifted-traces-seven-n2.txt by
 * tools/circuit_body.py: 7 products and 12 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[3] * y[3];

    const V t = x[0] + x[3];
    const V s = y[0] + y[3];
    const V l = t - x[2];
    const V m = l - x[1];
    const V v_n = s + y[1];
    const V v = v_n + y[2];

    const V r = x[2] * y[1];
    const V w = x[1] * y[2];
    const V v_x = t * v;
    const V v_y = l * v_n;
    const V z = m * s;

    const V pair = r + w;
    const V u = r + v_y;
    const V up = u - z;
    const V down = v_x - u;
    const V k = 0.5f*pair;
    out[1] = 0.5f*up;
    out[2] = 0.5f*down;
    out[0] = p + k;
    out[3] = q + k;
