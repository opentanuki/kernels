/* Generated from circuit C011834, matrix-permanent-3-products-n2.txt by
 * tools/circuit_body.py: 3 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V q_0 = x[0] * x[2];
    const V q_1 = x[1] * x[3];

    const V r0_01 = x[0] + x[1];
    const V r1_01 = x[2] + x[3];

    const V q_01 = r0_01 * r1_01;

    out[0] = -q_0 - q_1 + q_01;
