/* Generated from circuit C004203, jordan-spin-factor-inverse-split-m3.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 1 negation. Inputs x and output out. */
    const V s = x[0] + x[1];
    const V t = x[0] - x[1];

    const V p = s * t;
    const V u = x[2] * x[2];
    const V v = x[3] * x[3];

    const V q = u + v;
    const V d = q - p;
    const V g = x[0] / d;
    out[0] = -g;
    out[1] = x[1] / d;
    out[2] = x[2] / d;
    out[3] = x[3] / d;
