/* Generated from circuit C001354,
 * truncated-polynomial-inverse-squared-residual-n6.txt by
 * tools/circuit_body.py: 16 products and 10 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 1 division, with 0 separate scalings and 3
 * negations. Inputs x and output out. */
    const V r = 1 / x[0];
    const V s = r * r;
    const V t = r * x[1];
    const V p = t * x[1];

    const V u = p - x[2];
    const V q = u - x[2];

    const V c = t * x[2];

    const V g = x[3] - c;

    const V v0 = t * u;

    const V v = v0 + g;

    const V h = r * u;
    const V j = h * u;

    const V k = x[3] + g;

    const V l = t * k;

    const V w = j + l - x[4];
    const V m = w - x[4];

    const V v_n = t * m;
    const V a = r * q;
    const V b = a * g;

    const V y = v_n + b + x[5];

    out[1] = -(s * x[1]);
    out[2] = s * u;
    out[3] = -(s * v);
    out[4] = s * w;
    out[5] = -(s * y);
    out[0] = r;
