/* Generated from circuit C012691,
 * su2-tensor-product-decomposition-8-products-a3-b1.txt by
 * tools/circuit_body.py: 8 products and 6 linear gates, of which 1 is a
 * weighted gate OT_FMA(v, u, w), with 3 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p01 = x[0] * y[1];
    const V p10 = x[1] * y[0];

    out[1] = p01 + p10;

    const V p11 = x[1] * y[1];
    const V p20 = x[2] * y[0];

    out[2] = p11 + p20;

    const V p21 = x[2] * y[1];
    const V p30 = x[3] * y[0];

    out[3] = p21 + p30;

    out[4] = x[3] * y[1];

    const V w01_3 = 3*p01;
    out[5] = p10 - w01_3;
    out[6] = OT_FMA(-2*p11, p20, 2);
    const V w30_3 = 3*p30;
    out[7] = w30_3 - p21;
