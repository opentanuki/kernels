/* Generated from circuit C005289,
 * zinbiel-z4-3-squaring-adjacent-differences.txt by tools/circuit_body.py: 2
 * products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V u = x[0] - x[1];
    const V w = x[1] + x[2];

    const V p = x[0] * w;
    const V q = x[1] * u;

    out[3] = p - q;
    const V zero = p - p;
    out[0] = zero;
    out[1] = zero;
    out[2] = zero;
