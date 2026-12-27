/* Generated from circuit C002007, multicomplex-norm-paired-ten-n3.txt by
 * tools/circuit_body.py: 10 products and 21 linear gates, of which 3 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] - x[3];
    const V q = x[1] + x[2];
    const V r = x[4] - x[7];
    const V s = x[5] + x[6];

    const V pq = p * q;
    const V rs = r * s;
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];
    const V eh = x[4] * x[7];
    const V fg = x[5] * x[6];

    const V c3 = OT_FMA(OT_FMA(OT_FMA(2*ad, bc, 2), eh, 2), fg, 2);
    const V u = x[0] + x[3];
    const V v = x[1] - x[2];
    const V w = x[4] + x[7];
    const V z = x[5] - x[6];

    const V uv = u * v;
    const V wz = w * z;

    const V first = pq + rs;
    const V second = uv + wz;
    out[1] = first + second;
    out[2] = first - second;
    const V j = p + q;
    const V k = p - q;
    const V l = r + s;
    const V m = r - s;

    const V jk = j * k;
    const V lm = l * m;

    out[0] = jk + lm + c3;
    out[3] = c3;
