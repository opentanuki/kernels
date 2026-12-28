/* Generated from circuit C004367, diagonal-plus-skew-times-dense-matrix-mult
 * iplication-shared-sums-six-n2-p2.txt by tools/circuit_body.py: 6 products
 * and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u, w). Inputs
 * x, y and output out. */
    const V v_x = x[0] - x[1];
    const V v_y = x[2] + x[1];
    const V z = y[0] + y[2];

    const V p = z * x[1];
    const V q = v_x * y[0];
    const V r = v_y * y[2];

    out[0] = q + p;
    out[2] = r - p;
    const V w = y[1] + y[3];

    const V h = w * x[1];
    const V k = v_x * y[1];
    const V l = v_y * y[3];

    out[1] = k + h;
    out[3] = l - h;
