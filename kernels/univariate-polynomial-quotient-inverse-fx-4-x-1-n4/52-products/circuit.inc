/* Generated from circuit C012478,
 * univariate-polynomial-quotient-inverse-52-products-fx-4-x-1-n4.txt by
 * tools/circuit_body.py: 52 products and 26 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 2 negations. Inputs x and output out. */
    const V m11 = x[0] - x[3];
    const V m12 = -x[2] - x[3];
    const V m13 = -x[1] - x[2];

    const V h00 = m11 * m11;
    const V p00 = h00 * m11;
    const V h01 = m11 * m12;
    const V p01 = h01 * x[1];
    const V h02 = m12 * x[1];
    const V p02 = h02 * m11;
    const V h03 = m12 * m12;
    const V p03 = h03 * x[2];
    const V h04 = m13 * x[1];
    const V p04 = h04 * x[1];
    const V h05 = m13 * m11;
    const V p05 = h05 * x[2];

    const V n0 = p00 - p01 - p02 + p03 + p04 - p05;

    const V d0 = x[0] * n0;
    const V h10 = x[1] * m11;
    const V p10 = h10 * m11;
    const V h11 = x[1] * m12;
    const V p11 = h11 * x[1];
    const V h12 = m12 * x[2];
    const V p12 = h12 * m11;
    const V h13 = m12 * m12;
    const V p13 = h13 * x[3];
    const V h14 = m13 * x[2];
    const V p14 = h14 * x[1];
    const V h15 = m13 * m11;
    const V p15 = h15 * x[3];

    const V n1 = p11 - p10 + p12 - p13 - p14 + p15;

    const V d1 = x[3] * n1;
    const V h20 = x[1] * x[1];
    const V p20 = h20 * m11;
    const V h21 = x[1] * m12;
    const V p21 = h21 * x[2];
    const V h22 = m11 * x[2];
    const V p22 = h22 * m11;
    const V h23 = m11 * m12;
    const V p23 = h23 * x[3];
    const V h24 = m13 * x[2];
    const V p24 = h24 * x[2];
    const V h25 = m13 * x[1];
    const V p25 = h25 * x[3];

    const V n2 = p20 - p21 - p22 + p23 + p24 - p25;

    const V d2 = x[2] * n2;
    const V h30 = x[1] * x[1];
    const V p30 = h30 * x[1];
    const V h31 = x[1] * m11;
    const V p31 = h31 * x[2];
    const V h32 = m11 * x[2];
    const V p32 = h32 * x[1];
    const V h33 = m11 * m11;
    const V p33 = h33 * x[3];
    const V h34 = m12 * x[2];
    const V p34 = h34 * x[2];
    const V h35 = m12 * x[1];
    const V p35 = h35 * x[3];

    const V n3 = p31 - p30 + p32 - p33 - p34 + p35;

    const V d3 = x[1] * n3;

    const V det = d0 - d1 - d2 - d3;
    out[0] = n0 / det;
    out[1] = n1 / det;
    out[2] = n2 / det;
    out[3] = n3 / det;
