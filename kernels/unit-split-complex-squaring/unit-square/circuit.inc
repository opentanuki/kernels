/* Generated from circuit C000820, split-complex-squaring-unit-square.txt by
 * tools/circuit_body.py: 1 product and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 1 separate scaling and 0 negations.
 * Inputs x and output out. */
    const V p = x[0] * x[1];

    out[1] = 2*p;
    out[0] = OT_SPLAT(1);
