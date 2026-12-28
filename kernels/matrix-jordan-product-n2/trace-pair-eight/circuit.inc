/* Generated from circuit C004576,
 * matrix-jordan-product-trace-pair-eight-n2.txt by tools/circuit_body.py: 8
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 3 separate scalings and 0 negations. Inputs x, y and output out. */
    const V p = x[0] * y[0];
    const V q = x[3] * y[3];

    const V t = x[0] + x[3];
    const V s = y[0] + y[3];

    const V r = x[1] * y[2];
    const V u = x[2] * y[1];
    const V m = t * y[1];
    const V v_n = x[1] * s;
    const V v = t * y[2];
    const V w = x[2] * s;

    const V sum = r + u;
    const V up = m + v_n;
    const V down = v + w;
    const V k = 0.5f*sum;
    out[1] = 0.5f*up;
    out[2] = 0.5f*down;
    out[0] = p + k;
    out[3] = q + k;
