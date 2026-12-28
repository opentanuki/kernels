/* Generated from circuit C003934,
 * dual-quaternion-norm-unit-complementary.txt by tools/circuit_body.py: 6
 * products and 19 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V x0 = x[0] - x[5];
    const V y0 = x[4] + x[1];
    const V z0 = x[0] + x[5];
    const V w0 = x[4] - x[1];
    const V x1 = x[2] - x[7];
    const V y1 = x[6] + x[3];
    const V z1 = x[2] + x[7];
    const V w1 = x[6] - x[3];
    const V g = x0 + y0;
    const V h = z0 + w0;
    const V j = x1 + y1;
    const V k = z1 - w1;

    const V p = x0 * z0;
    const V q = y0 * w0;
    const V r = g * h;
    const V s = x1 * w1;
    const V t = y1 * z1;
    const V u = j * k;

    const V d = p - t;
    const V e = q - s;
    const V f = 1 + u;
    const V sum = d + e;
    const V diff = d - e;
    out[0] = OT_FMA(0.5f*f, diff, 0.5f);
    out[1] = r - sum;
