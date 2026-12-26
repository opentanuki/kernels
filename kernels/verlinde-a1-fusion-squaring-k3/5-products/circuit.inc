/* Generated from circuit C002811,
 * verlinde-a1-fusion-squaring-5-products-k3.txt by tools/circuit_body.py: 5
 * products and 11 linear gates, of which 4 are weighted gates OT_FMA(v, u,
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
    const V s = OT_FMA(y, v_x, 2);

    const V t = y * s;

    out[2] = t - o1;
    const V z = OT_FMA(v_x, y, -2);

    const V w = v_x * z;

    out[0] = w + t - o3;
    out[1] = o1;
    out[3] = o3;
