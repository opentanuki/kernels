/* Generated from circuit C006406,
 * coppersmith-winograd-tensors-paired-corners-n1-q2.txt by
 * tools/circuit_body.py: 9 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[3];
    const V q = x[3] * y[0];
    const V r = x[1] * y[1];
    const V t = x[2] * y[2];
    const V u = x[0] * y[1];
    const V v = x[1] * y[0];
    const V w = x[0] * y[2];
    const V h = x[2] * y[0];
    out[3] = x[0] * y[0];

    const V c = p + q;
    const V d = r + t;
    out[1] = u + v;
    out[2] = w + h;
    out[0] = c + d;
