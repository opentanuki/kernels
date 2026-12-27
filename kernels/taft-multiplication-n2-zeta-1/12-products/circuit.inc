/* Generated from circuit C002612,
 * taft-multiplication-12-products-n2-zeta-1.txt by tools/circuit_body.py: 12
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V ae = x[0] * y[0];
    const V ch = x[2] * y[2];
    const V af = x[0] * y[1];
    const V be = x[1] * y[0];
    const V ck = x[2] * y[3];
    const V dh = x[3] * y[2];
    const V ah = x[0] * y[2];
    const V ce = x[2] * y[0];
    const V ak = x[0] * y[3];
    const V bh = x[1] * y[2];
    const V cf = x[2] * y[1];
    const V de = x[3] * y[0];

    out[0] = ae + ch;
    out[1] = af + be + ck - dh;
    out[2] = ah + ce;
    out[3] = ak - bh + cf + de;
