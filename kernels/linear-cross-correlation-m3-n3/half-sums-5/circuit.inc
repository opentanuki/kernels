/* Generated from circuit C004294,
 * linear-cross-correlation-half-sums-5-m3-n3.txt by tools/circuit_body.py: 5
 * products and 18 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    const V v_x = x[0] * y[2];
    const V v_y = x[2] * y[0];

    const V ga0 = x[0] + x[2];
    const V ga1 = ga0 - x[1];
    const V ga2 = ga0 + x[1];
    const V ga3 = OT_FMA(x[2], x[0], -0.5f);
    const V ga4 = ga3 + ga2;
    const V gb2 = y[0] + y[1];
    const V gb3 = y[2] + gb2;
    const V gb0 = 0.5f*gb3;
    const V gb1 = gb0 - y[1];
    const V gb4 = gb2 + OT_RATIO(2, 3)*gb1;

    const V p = ga1 * gb1;
    const V q = ga2 * gb0;
    const V r = ga4 * gb4;

    const V e = p - v_y;
    const V d = q - e;
    const V t = OT_FMA(r - d - OT_RATIO(4, 3)*p, v_x, 0.5f);
    out[3] = d - t;
    out[2] = q - v_x + e;
    out[1] = t - v_y;
    out[0] = v_y;
    out[4] = v_x;
