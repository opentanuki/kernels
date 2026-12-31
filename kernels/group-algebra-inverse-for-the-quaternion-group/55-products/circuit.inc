/* Generated from circuit C012703,
 * group-algebra-inverse-for-the-quaternion-group-55-products.txt by
 * tools/circuit_body.py: 55 products and 53 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), 2 divisions, with 1 separate scaling and 1
 * negation. Inputs x and output out. */
    const V s0 = x[0] + x[4];
    const V d0 = x[0] - x[4];
    const V s1 = x[1] + x[5];
    const V d1 = x[1] - x[5];
    const V s2 = x[2] + x[6];
    const V d2 = x[2] - x[6];
    const V s3 = x[3] + x[7];
    const V d3 = x[3] - x[7];
    const V e = s0 + s1;
    const V f = s2 + s3;
    const V g = s0 - s1;
    const V h = s2 - s3;
    const V c1 = e + f;
    const V c2 = e - f;
    const V c3 = g + h;
    const V c4 = g - h;

    const V pp = c1 * c2;
    const V pq = c3 * c4;
    const V pa = s0 * s1;
    const V pb = s2 * s3;

    const V q = OT_FMA(2*pa, pb, -2);
    const V p = pp - q;

    const V delta = pp * pq;
    const V normm0 = d0 * d0;
    const V normm1 = d1 * d1;
    const V normm2 = d2 * d2;
    const V normm3 = d3 * d3;

    const V norm = normm0 + normm1 + normm2 + normm3;
    const V u = 1 / delta;
    const V v = 1 / norm;

    const V pu = p * u;
    const V qu = q * u;
    const V w0m0 = s0 * pu;
    const V w0m1 = s1 * qu;

    const V w0 = w0m0 - w0m1;

    const V w1m0 = s1 * pu;
    const V w1m1 = s0 * qu;

    const V w1 = w1m0 - w1m1;

    const V w2m0 = s2 * pu;
    const V w2m1 = s3 * qu;

    const V w2 = w2m1 - w2m0;

    const V w3m0 = s3 * pu;
    const V w3m1 = s2 * qu;

    const V w3 = w3m1 - w3m0;

    const V h0m0 = x[1] * w1;
    const V h0m1 = x[2] * w2;
    const V h0m2 = x[3] * w3;
    const V h0m3 = x[4] * w0;

    const V h0 = h0m0 + h0m1 + h0m2 + h0m3;

    const V h1m0 = x[3] * w2;
    const V h1m1 = x[4] * w1;
    const V h1m2 = x[5] * w0;
    const V h1m3 = x[6] * w3;

    const V h1 = h1m0 + h1m1 + h1m2 + h1m3;

    const V h2m0 = x[1] * w3;
    const V h2m1 = x[4] * w2;
    const V h2m2 = x[6] * w0;
    const V h2m3 = x[7] * w1;

    const V h2 = h2m0 + h2m1 + h2m2 + h2m3;

    const V h3m0 = x[2] * w1;
    const V h3m1 = x[4] * w3;
    const V h3m2 = x[5] * w2;
    const V h3m3 = x[7] * w0;

    const V h3 = h3m0 + h3m1 + h3m2 + h3m3;

    const V t0m0 = d0 * h0;
    const V t0m1 = d1 * h1;
    const V t0m2 = d2 * h2;
    const V t0m3 = d3 * h3;

    const V t0 = -t0m0 - t0m1 - t0m2 - t0m3;

    const V o4 = t0 * v;

    out[0] = w0 - o4;

    const V t1m0 = d0 * h1;
    const V t1m1 = d1 * h0;
    const V t1m2 = d2 * h3;
    const V t1m3 = d3 * h2;

    const V t1 = t1m1 - t1m0 + t1m2 - t1m3;

    const V o5 = t1 * v;

    out[1] = w1 - o5;

    const V t2m0 = d0 * h2;
    const V t2m1 = d2 * h0;
    const V t2m2 = d3 * h1;
    const V t2m3 = d1 * h3;

    const V t2 = t2m1 - t2m0 + t2m2 - t2m3;

    const V o6 = t2 * v;

    out[2] = w2 - o6;

    const V t3m0 = d0 * h3;
    const V t3m1 = d1 * h2;
    const V t3m2 = d3 * h0;
    const V t3m3 = d2 * h1;

    const V t3 = t3m1 - t3m0 + t3m2 - t3m3;

    const V o7 = t3 * v;

    out[3] = w3 - o7;
    out[4] = o4;
    out[5] = o5;
    out[6] = o6;
    out[7] = o7;
