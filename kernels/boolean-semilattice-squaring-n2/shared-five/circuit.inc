/* Generated from circuit C003856,
 * boolean-semilattice-squaring-shared-five-n2.txt by tools/circuit_body.py:
 * 5 products and 5 linear gates, of which 3 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V u = OT_FMA(x[1], x[0], 2);
    const V v = OT_FMA(x[2], x[0], 2);
    const V w = x[2] + x[3];
    const V t = v + w;

    out[0] = x[0] * x[0];
    out[1] = x[1] * u;
    out[2] = x[2] * v;
    const V v_x = x[1] * w;
    const V y = x[3] * t;

    out[3] = OT_FMA(y, v_x, 2);
