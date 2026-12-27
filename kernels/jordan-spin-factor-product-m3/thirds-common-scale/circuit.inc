/* Generated from circuit C003187,
 * jordan-spin-factor-product-thirds-common-scale-m3.txt by
 * tools/circuit_body.py: 6 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 8 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V aa = OT_RATIO(1, 3)*x[0];
    const V bb = OT_RATIO(1, 3)*y[0];
    const V ac = 2*aa;
    const V bc = 2*bb;
    const V x1 = aa + x[1];
    const V y1 = bb + y[1];
    const V r1 = aa - x[1];
    const V s1 = bb - y[1];
    const V x2 = ac + x[2];
    const V y2 = bc + y[2];
    const V r2 = ac - x[2];
    const V s2 = bc - y[2];
    const V x3 = ac + x[3];
    const V y3 = bc + y[3];
    const V r3 = ac - x[3];
    const V s3 = bc - y[3];

    const V p1 = x1 * y1;
    const V q1 = r1 * s1;
    const V p2 = x2 * y2;
    const V q2 = r2 * s2;
    const V p3 = x3 * y3;
    const V q3 = r3 * s3;

    const V h1 = p1 + q1;
    const V h2 = p2 + q2;
    const V h3 = p3 + q3;
    const V g = h2 + h3;
    const V h = h1 + g;
    out[0] = 0.5f*h;
    const V d1 = p1 - q1;
    out[1] = 1.5f*d1;
    const V d2 = p2 - q2;
    out[2] = 0.75f*d2;
    const V d3 = p3 - q3;
    out[3] = 0.75f*d3;
