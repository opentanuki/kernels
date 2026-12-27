/* Generated from circuit C003151,
 * mutated-matrix-squaring-7-products-lambda-1-n2.txt by
 * tools/circuit_body.py: 7 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V aa = x[0] * x[0];
    const V bc = x[1] * x[2];
    const V ab = x[0] * x[1];
    const V bd = x[1] * x[3];
    const V ac = x[0] * x[2];
    const V cd = x[2] * x[3];
    const V dd = x[3] * x[3];

    out[0] = aa + bc;
    out[1] = ab + bd;
    out[2] = ac + cd;
    out[3] = bc + dd;
