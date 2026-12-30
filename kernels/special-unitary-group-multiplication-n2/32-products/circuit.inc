/* Generated from circuit C012501,
 * special-unitary-group-multiplication-32-products-n2.txt by
 * tools/circuit_body.py: 32 products and 24 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V w000 = x[0] * y[0];
    const V w001 = x[1] * y[2];
    const V w010 = x[4] * y[4];
    const V w011 = x[5] * y[6];

    out[0] = w000 + w001 - w010 - w011;

    const V w100 = x[0] * y[1];
    const V w101 = x[1] * y[3];
    const V w110 = x[4] * y[5];
    const V w111 = x[5] * y[7];

    out[1] = w100 + w101 - w110 - w111;

    const V w200 = x[2] * y[0];
    const V w201 = x[3] * y[2];
    const V w210 = x[6] * y[4];
    const V w211 = x[7] * y[6];

    out[2] = w200 + w201 - w210 - w211;

    const V w300 = x[2] * y[1];
    const V w301 = x[3] * y[3];
    const V w310 = x[6] * y[5];
    const V w311 = x[7] * y[7];

    out[3] = w300 + w301 - w310 - w311;

    const V w400 = x[0] * y[4];
    const V w401 = x[1] * y[6];
    const V w410 = x[4] * y[0];
    const V w411 = x[5] * y[2];

    out[4] = w400 + w401 + w410 + w411;

    const V w500 = x[0] * y[5];
    const V w501 = x[1] * y[7];
    const V w510 = x[4] * y[1];
    const V w511 = x[5] * y[3];

    out[5] = w500 + w501 + w510 + w511;

    const V w600 = x[2] * y[4];
    const V w601 = x[3] * y[6];
    const V w610 = x[6] * y[0];
    const V w611 = x[7] * y[2];

    out[6] = w600 + w601 + w610 + w611;

    const V w700 = x[2] * y[5];
    const V w701 = x[3] * y[7];
    const V w710 = x[6] * y[1];
    const V w711 = x[7] * y[3];

    out[7] = w700 + w701 + w710 + w711;
