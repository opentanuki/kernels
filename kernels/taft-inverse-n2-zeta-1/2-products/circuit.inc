/* Generated from circuit C012444, taft-inverse-2-products-n2-zeta-1.txt by
 * tools/circuit_body.py: 2 products and 1 linear gate, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 3 negations. Inputs x and output out. */
    const V aa = x[0] * x[0];
    const V cc = x[2] * x[2];

    const V D = aa - cc;
    out[0] = x[0] / D;
    const V B = x[1] / D;
    const V C = x[2] / D;
    const V E = x[3] / D;
    out[1] = -B;
    out[2] = -C;
    out[3] = -E;
