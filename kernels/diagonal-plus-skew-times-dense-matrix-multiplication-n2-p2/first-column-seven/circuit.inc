/* Generated from circuit C005401, diagonal-plus-skew-times-dense-matrix-mult
 * iplication-first-column-seven-n2-p2.txt by tools/circuit_body.py: 7
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V v_x = x[0] - x[1];
    const V v_y = x[2] + x[1];
    const V z = y[0] + y[2];

    const V p = z * x[1];
    const V q = v_x * y[0];
    const V r = v_y * y[2];

    out[0] = q + p;
    out[2] = r - p;

    const V h = x[0] * y[1];
    const V k = x[1] * y[3];
    const V l = x[2] * y[3];
    const V m = x[1] * y[1];

    out[1] = h + k;
    out[3] = l - m;
