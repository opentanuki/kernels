/* Generated from circuit C003045,
 * boolean-semilattice-inverse-0-products-n2.txt by tools/circuit_body.py: 0
 * products and 8 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), 4 divisions. Inputs x and output out. */
    const V alo = x[0] + x[1];
    const V ahi = x[2] + x[3];
    const V aside = x[0] + x[2];
    const V aall = alo + ahi;
    const V p0 = 1 / x[0];
    const V p1 = 1 / alo;
    const V p2 = 1 / aside;
    const V p3 = 1 / aall;
    const V c1 = p1 - p0;
    out[2] = p2 - p0;
    const V d = p3 - p2;
    out[3] = d - c1;
    out[0] = p0;
    out[1] = c1;
