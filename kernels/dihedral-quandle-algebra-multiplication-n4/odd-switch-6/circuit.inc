/* Generated from circuit C004137,
 * dihedral-quandle-algebra-multiplication-odd-switch-6-n4.txt by
 * tools/circuit_body.py: 6 products and 9 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V even = y[0] + y[2];
    const V odd = y[1] + y[3];
    const V total = even + odd;
    const V diff0 = x[0] - x[2];

    const V left0 = x[0] * total;
    const V right0 = x[2] * total;
    const V corr0 = diff0 * odd;

    out[0] = left0 - corr0;
    out[2] = right0 + corr0;
    const V diff1 = x[3] - x[1];

    const V left1 = x[3] * total;
    const V right1 = x[1] * total;
    const V corr1 = diff1 * odd;

    out[1] = left1 - corr1;
    out[3] = right1 + corr1;
