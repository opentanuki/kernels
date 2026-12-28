/* Generated from circuit C003614, pauli-algebra-product-24-products-7.txt by
 * tools/circuit_body.py: 24 products and 54 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 4 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V l9 = x[6] - x[4];
    const V l10 = x[1] + x[3];
    const V l12 = x[7] + x[5];
    const V l13 = x[0] - x[2];
    const V l15 = x[7] - x[5];
    const V l16 = x[2] + x[0];
    const V l18 = x[4] + x[6];
    const V l19 = x[1] - x[3];
    const V l8 = l10 + l9;
    const V l11 = l13 + l12;
    const V l14 = l16 + l15;
    const V l17 = l19 + l18;
    const V u9 = y[5] - y[7];
    const V u10 = y[0] + y[2];
    const V u12 = y[4] - y[6];
    const V u13 = y[1] + y[3];
    const V u15 = y[4] + y[6];
    const V u16 = y[1] - y[3];
    const V u18 = y[5] + y[7];
    const V u19 = y[0] - y[2];
    const V u8 = u10 - u9;
    const V u11 = u13 - u12;
    const V u14 = u15 - u16;
    const V u17 = u18 - u19;

    const V m8 = l8 * u8;
    const V n8 = l11 * u11;

    const V s8 = m8 + n8;

    const V m9 = l9 * u9;
    const V n9 = l12 * u12;

    const V s9 = m9 + n9;

    const V m10 = l10 * u10;
    const V n10 = l13 * u13;

    const V s10 = m10 + n10;

    const V m11 = l14 * u8;
    const V n11 = l17 * u11;

    const V s11 = m11 + n11;

    const V m12 = l15 * u9;
    const V n12 = l18 * u12;

    const V s12 = m12 + n12;

    const V m13 = l16 * u10;
    const V n13 = l19 * u13;

    const V s13 = m13 + n13;

    const V m14 = l8 * u14;
    const V n14 = l11 * u17;

    const V s14 = m14 + n14;

    const V m15 = l10 * u15;
    const V n15 = l13 * u18;

    const V s15 = m15 + n15;

    const V m16 = l9 * u16;
    const V n16 = l12 * u19;

    const V s16 = m16 + n16;

    const V m17 = l14 * u14;
    const V n17 = l17 * u17;

    const V s17 = m17 + n17;

    const V m18 = l16 * u15;
    const V n18 = l19 * u18;

    const V s18 = m18 + n18;

    const V m19 = l15 * u16;
    const V n19 = l18 * u19;

    const V s19 = m19 + n19;
    const V u21 = s16 + s12;
    const V v21 = s15 + s13;
    const V t21 = u21 - v21;
    const V u20 = s18 + s9;
    const V v20 = s19 + s10;
    const V t20 = u20 - v20;
    const V h17 = s17 - t20;
    const V t17 = 0.5f*h17;
    const V h14 = s14 + t21;
    const V t14 = 0.5f*h14;
    const V h11 = s11 + t21;
    const V t11 = 0.5f*h11;
    const V h8 = s8 + t20;
    const V t8 = 0.5f*h8;
    out[1] = s10 - t17;
    out[0] = s12 - t14;
    out[5] = s16 - t11;
    out[4] = s18 - t8;
    out[3] = s9 + t17;
    out[2] = s13 + t14;
    out[7] = s15 + t11;
    out[6] = s19 + t8;
