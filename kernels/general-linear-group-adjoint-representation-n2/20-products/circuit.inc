/* Generated from circuit C012528,
 * general-linear-group-adjoint-representation-20-products-n2.txt by
 * tools/circuit_body.py: 20 products and 0 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 0 separate scalings and 8 negations.
 * Inputs x and output out. */
    const V d00 = x[4] * x[3];
    const V d01 = x[4] * x[1];
    const V d10 = x[4] * x[2];
    const V d11 = x[4] * x[0];
    out[0] = x[0] * d00;
    out[1] = -(x[0] * d10);
    out[2] = x[1] * d00;
    out[3] = -(x[1] * d10);
    out[4] = -(x[0] * d01);
    out[5] = x[0] * d11;
    out[6] = -(x[1] * d01);
    out[7] = x[1] * d11;
    out[8] = x[2] * d00;
    out[9] = -(x[2] * d10);
    out[10] = x[3] * d00;
    out[11] = -(x[3] * d10);
    out[12] = -(x[2] * d01);
    out[13] = x[2] * d11;
    out[14] = -(x[3] * d01);
    out[15] = x[3] * d11;
