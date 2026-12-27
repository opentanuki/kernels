/* Generated from circuit C003030,
 * special-linear-lie-bracket-30-products-n3.txt by tools/circuit_body.py: 30
 * products and 29 linear gates, of which 4 are weighted gates OT_FMA(v, u,
 * w), with 0 separate scalings and 4 negations. Inputs x, y and output out. */
    const V ah0 = OT_FMA(-x[7], x[6], 2);
    const V ah1 = OT_FMA(-x[6], x[7], 2);
    const V ah2 = x[6] + x[7];
    const V bh0 = OT_FMA(-y[7], y[6], 2);
    const V bh1 = OT_FMA(-y[6], y[7], 2);
    const V bh2 = y[6] + y[7];

    const V rh0u0 = ah0 * y[0];
    const V ru0h0 = x[0] * bh0;

    const V wh0u0 = rh0u0 - ru0h0;

    const V rv0h0 = x[2] * bh0;
    const V rh0v0 = ah0 * y[2];

    const V wv0h0 = rv0h0 - rh0v0;

    const V rv1v2 = x[5] * y[1];
    const V rv2v1 = x[1] * y[5];

    const V wv1v2 = rv1v2 - rv2v1;

    const V ru1u2 = x[3] * y[4];
    const V ru2u1 = x[4] * y[3];

    const V wu1u2 = ru1u2 - ru2u1;
    out[0] = wh0u0 - wv1v2;
    out[2] = wv0h0 + wu1u2;

    const V ru0v0 = x[0] * y[2];
    const V rv0u0 = x[2] * y[0];

    const V wu0v0 = ru0v0 - rv0u0;

    const V rh1u1 = ah1 * y[3];
    const V ru1h1 = x[3] * bh1;

    const V wh1u1 = rh1u1 - ru1h1;

    const V rv1h1 = x[5] * bh1;
    const V rh1v1 = ah1 * y[5];

    const V wv1h1 = rv1h1 - rh1v1;

    const V rv2v0 = x[1] * y[2];
    const V rv0v2 = x[2] * y[1];

    const V wv2v0 = rv2v0 - rv0v2;

    const V ru2u0 = x[4] * y[0];
    const V ru0u2 = x[0] * y[4];

    const V wu2u0 = ru2u0 - ru0u2;
    out[3] = wh1u1 - wv2v0;
    out[5] = wv1h1 + wu2u0;

    const V ru1v1 = x[3] * y[5];
    const V rv1u1 = x[5] * y[3];

    const V wu1v1 = ru1v1 - rv1u1;

    const V ru2h2 = x[4] * bh2;
    const V rh2u2 = ah2 * y[4];

    const V wu2h2 = ru2h2 - rh2u2;

    const V rh2v2 = ah2 * y[1];
    const V rv2h2 = x[1] * bh2;

    const V wh2v2 = rh2v2 - rv2h2;

    const V rv0v1 = x[2] * y[5];
    const V rv1v0 = x[5] * y[2];

    const V wv0v1 = rv0v1 - rv1v0;

    const V ru0u1 = x[0] * y[3];
    const V ru1u0 = x[3] * y[0];

    const V wu0u1 = ru0u1 - ru1u0;
    out[4] = wu2h2 - wv0v1;
    out[1] = wh2v2 + wu0u1;

    const V ru2v2 = x[4] * y[1];
    const V rv2u2 = x[1] * y[4];

    const V wu2v2 = ru2v2 - rv2u2;
    out[6] = wu0v0 - wu2v2;
    out[7] = wu1v1 - wu2v2;
