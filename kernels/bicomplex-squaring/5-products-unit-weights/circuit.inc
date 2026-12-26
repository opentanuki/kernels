/* Generated from circuit C000093,
 * bicomplex-squaring-5-products-unit-weights.txt by tools/circuit_body.py: 5
 * products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V ap = x[0] + x[3];
    const V ar = x[1] - x[2];
    const V aq = x[0] - x[3];
    const V as = x[1] + x[2];

    const V u = ap * ar;
    const V v = aq * as;

    out[1] = u + v;
    out[2] = v - u;
    const V t = ap + ar;
    const V w = ap - ar;

    const V m = t * w;
    const V v_x = x[0] * x[3];
    const V y = x[1] * x[2];

    const V xy = v_x + y;
    const V c3 = 2*xy;
    out[0] = m - c3;
    out[3] = c3;
