/* Generated from circuit C002883,
 * boolean-semilattice-squaring-4-products-n2.txt by tools/circuit_body.py: 4
 * products and 6 linear gates, of which 2 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V v_x = x[0] + x[1];
    const V y = x[2] + x[3];
    const V u = OT_FMA(x[2], x[0], 2);
    const V v = OT_FMA(y, v_x, 2);

    const V p = x[0] * x[0];
    const V l = v_x * v_x;
    const V r = x[2] * u;
    const V h = y * v;

    out[1] = l - p;
    out[3] = h - r;
    out[0] = p;
    out[2] = r;
