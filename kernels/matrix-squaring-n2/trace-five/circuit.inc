/* Generated from circuit C004091, matrix-squaring-trace-five-n2.txt by
 * tools/circuit_body.py: 5 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V t = x[0] + x[3];

    const V b = x[1] * x[2];
    const V v_x = x[0] * x[0];
    const V y = x[3] * x[3];

    out[0] = v_x + b;

    out[1] = t * x[1];
    out[2] = t * x[2];

    out[3] = y + b;
