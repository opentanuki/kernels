/* Generated from circuit C003875,
 * boolean-semilattice-inverse-singleton-quotients-n2.txt by
 * tools/circuit_body.py: 3 products and 5 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 2 negations. Inputs x and output out. */
    const V s = x[0] + x[1];
    const V t = x[0] + x[2];
    const V w = x[1] + x[3];
    const V h = t + w;

    const V l = x[0] * s;
    const V r = t * h;
    const V k = x[0] * t;
    out[0] = 1 / x[0];
    const V q = x[1] / l;
    const V v = x[2] / k;
    const V u = w / r;

    out[1] = -q;
    out[2] = -v;
    out[3] = q - u;
