/* Generated from circuit C012104, similarity-group-inverse-6-products-n2.txt
 * by tools/circuit_body.py: 6 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 6 divisions, with 0 separate scalings and
 * 2 negations. Inputs x and output out. */
    const V p = x[0] * x[0];
    const V q = x[2] * x[2];

    const V w = p + q;

    const V r = x[0] * x[4];
    const V s = x[2] * x[5];
    const V t = x[1] * x[4];
    const V u = x[3] * x[5];

    const V e = -r - s;
    const V f = -t - u;
    out[0] = x[0] / w;
    out[1] = x[2] / w;
    out[2] = x[1] / w;
    out[3] = x[3] / w;
    out[4] = e / w;
    out[5] = f / w;
