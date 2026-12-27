/* Generated from circuit C003281,
 * jordan-spin-factor-squaring-unit-three-m3.txt by tools/circuit_body.py: 3
 * products and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 1 separate scaling and 0 negations. Inputs x and output out. */
    const V t = 2*x[0];

    out[1] = t * x[1];
    out[2] = t * x[2];
    out[3] = t * x[3];
    out[0] = OT_SPLAT(1);
