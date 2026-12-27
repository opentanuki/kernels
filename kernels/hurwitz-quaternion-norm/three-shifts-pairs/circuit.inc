/* Generated from circuit C002930,
 * hurwitz-quaternion-norm-three-shifts-pairs.txt by tools/circuit_body.py: 4
 * products and 6 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V s0 = x[0] + x[3];
    const V s1 = x[1] + x[3];
    const V s2 = x[2] + x[3];

    const V p0 = x[0] * s0;
    const V p1 = x[1] * s1;
    const V p2 = x[2] * s2;
    const V p3 = x[3] * x[3];

    const V u = p0 + p1;
    const V v = p2 + p3;
    out[0] = u + v;
