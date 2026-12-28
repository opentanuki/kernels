/* Generated from circuit C004189, jordan-spin-factor-determinant-unit-m3.txt
 * by tools/circuit_body.py: 1 product and 1 linear gate, of which 1 is a
 * weighted gate OT_FMA(v, u, w). Inputs x and output out. */
    const V p = x[0] * x[0];

    out[0] = OT_FMA(OT_SPLAT(-1), p, 2);
