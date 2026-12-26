/* Generated from circuit C000348, pentarnion-squaring-unit-scalar-square.txt
 * by tools/circuit_body.py: 5 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V twice = 2*x[0];
    const V triple = x[0] + twice;

    const V sq = triple * x[0];

    out[0] = sq - 2;

    out[1] = twice * x[1];
    out[2] = twice * x[2];
    out[3] = twice * x[3];
    out[4] = twice * x[4];
