/* Generated from circuit C003473,
 * verlinde-a1-fusion-squaring-7-products-k3.txt by tools/circuit_body.py: 7
 * products and 9 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w), with 2 separate scalings and 1 negation. Inputs x and output out. */
    const V v_x = x[0] + x[3];
    const V y = x[2] + x[1];

    const V xx = v_x * v_x;
    const V yy = y * y;
    const V xy = v_x * y;
    const V p = x[0] * x[3];
    const V q = x[1] * x[2];

    const V o3 = OT_FMA(2*p, q, 2);
    out[0] = yy - o3 + xx;

    const V r = x[0] * x[2];

    const V h = x[3] - x[2];

    const V t = x[1] * h;

    const V w = OT_FMA(2*r, t, 2);
    out[1] = OT_FMA(-w, xy, 2);
    out[2] = w + yy;
    out[3] = o3;
