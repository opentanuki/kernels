/* Generated from circuit C002858,
 * verlinde-a1-fusion-squaring-6-products-k3-2.txt by tools/circuit_body.py:
 * 6 products and 10 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 0 negations. Inputs x and output out. */
    const V u = x[0] + x[2];
    const V v = x[3] + x[1];

    const V p = x[0] * x[3];
    const V q = x[2] * x[1];
    const V r = u * v;

    const V o1 = OT_FMA(2*r, p, -2);
    const V o3 = OT_FMA(2*p, q, 2);
    const V v_x = x[0] + x[3];
    const V y = x[2] + x[1];

    const V xx = v_x * v_x;
    const V xy = v_x * y;
    const V yy = y * y;

    out[2] = OT_FMA(yy, xy, 2) - o1;
    out[0] = xx + yy - o3;
    out[1] = o1;
    out[3] = o3;
