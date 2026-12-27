/* Generated from circuit C003023, walsh-hadamard-transform-direct-n3.txt by
 * tools/circuit_body.py: 0 products and 56 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    out[0] = x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6] + x[7];
    out[1] = x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7];
    out[2] = x[0] + x[1] - x[2] - x[3] + x[4] + x[5] - x[6] - x[7];
    out[3] = x[0] - x[1] - x[2] + x[3] + x[4] - x[5] - x[6] + x[7];
    out[4] = x[0] + x[1] + x[2] + x[3] - x[4] - x[5] - x[6] - x[7];
    out[5] = x[0] - x[1] + x[2] - x[3] - x[4] + x[5] - x[6] + x[7];
    out[6] = x[0] + x[1] - x[2] - x[3] - x[4] - x[5] + x[6] + x[7];
    out[7] = x[0] - x[1] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7];
