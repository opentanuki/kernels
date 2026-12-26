/* Generated from circuit C000578,
 * hyper-dual-multiplication-three-pair-sums.txt by tools/circuit_body.py: 8
 * products and 14 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V s = x[0] + x[1];
    const V t = x[0] + x[2];
    const V u = x[1] + x[2];
    const V v = y[0] + y[1];
    const V w = y[0] + y[2];
    const V z = y[1] + y[2];

    const V p = x[0] * y[0];
    const V q = x[1] * y[1];
    const V r = x[2] * y[2];
    const V P = s * v;
    const V Q = t * w;
    const V R = u * z;
    const V S = x[0] * y[3];
    const V T = x[3] * y[0];

    out[1] = P - p - q;
    out[2] = Q - p - r;
    out[3] = R - q - r + S + T;
    out[0] = p;
