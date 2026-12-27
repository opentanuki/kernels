/* Generated from circuit C002114,
 * norton-sakuma-3a-squaring-shifted-axes-six.txt by tools/circuit_body.py: 6
 * products and 17 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 12 separate scalings and 0 negations. Inputs x and output out. */
    const V xs = x[0] + x[1] + x[2];
    const V xg = OT_RATIO(1, 30)*xs + OT_RATIO(16, 45)*x[3];
    const V xa0 = x[0] + xg;
    const V xa1 = x[1] + xg;
    const V xa2 = x[2] + xg;

    const V q0 = xa0 * xa0;
    const V q1 = xa1 * xa1;
    const V q2 = xa2 * xa2;
    const V q3 = xs * xs;
    const V q4 = x[3] * x[3];
    const V q5 = xg * xg;

    const V rs = q0 + q1 + q2;
    const V offset = OT_FMA(OT_RATIO(16, 15)*q4 + OT_RATIO(41, 960)*q3, rs, -0.03125f) - 9.28125f*q5;
    out[3] = 0.06591796875f*rs - 0.082763671875f*q3 - OT_RATIO(5, 12)*q4 + 11.00830078125f*q5;
    out[0] = 0.9375f*q0 + offset;
    out[1] = 0.9375f*q1 + offset;
    out[2] = 0.9375f*q2 + offset;
