/* Generated from circuit C001347,
 * clifford-squared-norm-four-differences-p0-q3.txt by tools/circuit_body.py:
 * 4 products and 11 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x and output out. */
    const V u0 = x[0] + x[1];
    const V v0 = x[0] - x[1];

    const V w0 = u0 * v0;

    const V u3 = x[3] + x[2];
    const V v3 = x[3] - x[2];

    const V w3 = u3 * v3;

    const V u5 = x[5] + x[4];
    const V v5 = x[5] - x[4];

    const V w5 = u5 * v5;

    const V u6 = x[6] + x[7];
    const V v6 = x[6] - x[7];

    const V w6 = u6 * v6;

    out[0] = w0 + w3 + w5 + w6;
