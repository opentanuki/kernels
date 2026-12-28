/* Generated from circuit C003778, matrix-permanent-8-products-n3.txt by
 * tools/circuit_body.py: 8 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V a = x[0] + x[1];
    const V b = x[4] + x[5];
    const V s = a - x[2];
    const V t = b - x[3];

    const V p = x[0] * x[5];
    const V q = x[2] * x[3];
    const V r = a * b;
    const V j = x[1] * t;
    const V k = s * x[4];

    const V l = r - p;
    const V c0 = l - k;
    const V c1 = p + q;
    const V c2 = l - j;

    const V p0 = c0 * x[6];
    const V p1 = c1 * x[7];
    const V p2 = c2 * x[8];

    out[0] = p0 + p1 + p2;
