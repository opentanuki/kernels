/* Generated from circuit C012368,
 * elementary-symmetric-polynomials-11-products-n4.txt by
 * tools/circuit_body.py: 11 products and 11 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    out[0] = x[0] + x[1] + x[2] + x[3];

    const V ab = x[0] * x[1];
    const V ac = x[0] * x[2];
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];
    const V bd = x[1] * x[3];
    const V cd = x[2] * x[3];

    out[1] = ab + ac + ad + bc + bd + cd;

    const V abc = ab * x[2];
    const V abd = ab * x[3];
    const V acd = ac * x[3];
    const V bcd = bc * x[3];

    out[2] = abc + abd + acd + bcd;

    out[3] = abc * x[3];
