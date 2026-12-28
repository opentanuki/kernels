/* Generated from circuit C003748,
 * characteristic-polynomial-10-products-n3.txt by tools/circuit_body.py: 10
 * products and 19 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 2 negations. Inputs x and output out. */
    const V a = x[1] - x[2];
    const V b = x[3] - x[5];
    const V c = x[0] + x[4];
    const V d = x[3] + x[6];
    const V f = x[0] + x[6] - x[8];
    const V g = a + x[7];
    const V h = x[4] - x[5] + x[7] - x[8];

    const V p0 = d * x[2];
    const V p1 = x[4] * x[0];
    const V p2 = x[5] * f;
    const V p3 = x[5] * g;
    const V p4 = h * x[2];
    const V p5 = b * a;
    const V p6 = x[8] * c;

    const V u = p3 - p4;
    const V v = p0 - p2;
    const V w = p1 - p0 - p3 - p5;

    const V q0 = u * x[6];
    const V q1 = v * x[7];
    const V q2 = w * x[8];

    out[0] = -q0 - q1 - q2;
    out[1] = w + p6;
    out[2] = -c - x[8];
