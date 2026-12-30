/* Generated from circuit C012622,
 * su2-tensor-product-decomposition-12-products-a3-b2.txt by
 * tools/circuit_body.py: 12 products and 16 linear gates, of which 10 are
 * weighted gates OT_FMA(v, u, w), with 12 separate scalings and 2 negations.
 * Inputs x, y and output out. */
    out[0] = x[0] * y[0];
    const V p01 = x[0] * y[1];
    const V p10 = x[1] * y[0];

    out[1] = p01 + p10;

    const V p02 = x[0] * y[2];
    const V p11 = x[1] * y[1];
    const V p20 = x[2] * y[0];

    out[2] = p02 + p11 + p20;

    const V p12 = x[1] * y[2];
    const V p21 = x[2] * y[1];
    const V p30 = x[3] * y[0];

    out[3] = p12 + p21 + p30;

    const V p22 = x[2] * y[2];
    const V p31 = x[3] * y[1];

    out[4] = p22 + p31;

    out[5] = x[3] * y[2];

    const V w01_3 = 3*p01;
    out[6] = OT_FMA(-w01_3, p10, 2);
    const V w02_3 = 3*p02;
    const V w20_2 = 2*p20;
    out[7] = OT_FMA(OT_FMA(-p11, w02_3, -2), w20_2, 2);
    const V w12_2 = 2*p12;
    const V w30_3 = 3*p30;
    out[8] = OT_FMA(OT_FMA(p21, w12_2, -2), w30_3, 2);
    const V w31_3 = 3*p31;
    out[9] = OT_FMA(w31_3, p22, -2);
    const V w02_6 = 2*w02_3;
    const V w11_2 = 2*p11;
    out[10] = OT_FMA(OT_FMA(2*w02_6, w11_2, -2), w20_2, 2);
    const V w21_2 = 2*p21;
    const V w30_6 = 2*w30_3;
    out[11] = OT_FMA(OT_FMA(2*w12_2, w21_2, -2), w30_6, 2);
