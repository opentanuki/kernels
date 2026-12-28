/* Generated from circuit C004199,
 * polynomial-multiplication-adjacent-8-m3-n3.txt by tools/circuit_body.py: 8
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    out[4] = x[2] * y[2];
    const V r = x[1] * y[2];
    const V s = x[2] * y[1];
    const V w = x[0] * y[2];

    out[3] = r + s;
    const V g = x[0] + x[1];
    const V h = x[2] + x[1];
    const V k = y[1] - y[0];

    const V u = g * y[1];
    const V p = x[1] * k;
    const V q = h * y[0];

    out[1] = u - p;
    out[2] = p + q + w;
