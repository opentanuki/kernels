/* Generated from circuit C004049,
 * discrete-sine-transform-ii-0-products-n4-3.txt by tools/circuit_body.py: 0
 * products and 10 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 10 separate scalings and 0 negations. Inputs x and output out. */
    const V b0 = 0.5f*x[0];
    const V b1 = 0.5f*x[1];
    const V b2 = 0.5f*x[2];
    const V b3 = 0.5f*x[3];
    const V s0 = b0 + b3;
    const V s1 = b1 + b2;
    const V d0 = b0 - b3;
    const V d1 = b1 - b2;

    const V p = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * s0;
    const V q = OT_CONSTANT(1.3065630197525024f, 1.3065629648763766) * s1;
    const V w = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * q;
    const V z = OT_CONSTANT(0.4142135679721832f, 0.41421356237309503) * p;

    const V u = p + w;
    const V v = q - z;
    out[0] = u + v;
    out[2] = u - v;
    const V r = d0 + d1;
    const V l = d0 - d1;

    out[1] = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * r;

    out[3] = 2*l;
