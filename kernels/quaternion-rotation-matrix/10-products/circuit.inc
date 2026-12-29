/* Generated from circuit C011484, quaternion-rotation-matrix-10-products.txt
 * by tools/circuit_body.py: 10 products and 28 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V s12 = x[1] + x[2];
    const V s03 = x[0] + x[3];
    const V s23 = x[2] + x[3];
    const V s01 = x[0] + x[1];
    const V s13 = x[1] + x[3];
    const V s02 = x[0] + x[2];

    const V p12 = s12 * s12;
    const V p03 = s03 * s03;
    const V p23 = s23 * s23;
    const V p01 = s01 * s01;
    const V p13 = s13 * s13;
    const V p02 = s02 * s02;
    const V w = x[0] * x[0];
    const V v_x = x[1] * x[1];
    const V y = x[2] * x[2];
    const V z = x[3] * x[3];

    const V t12 = v_x + y;
    const V t03 = w + z;
    const V norm = t12 + t03;
    const V d12 = t03 - t12;
    out[8] = d12;
    const V d01 = w - v_x;
    const V d23 = y - z;
    const V r11 = d01 + d23;
    const V d02 = w - y;
    const V d13 = v_x - z;
    const V r00 = d02 + d13;
    const V q01 = p12 - p03;
    out[1] = q01 + d12;
    const V q10 = p12 + p03;
    out[3] = q10 - norm;
    const V q02 = p02 + p13;
    out[2] = q02 - norm;
    const V q20 = p13 - p02;
    out[6] = q20 + r11;
    const V q12 = p23 - p01;
    out[5] = q12 + r00;
    const V q21 = p23 + p01;
    out[7] = q21 - norm;
    out[0] = r00;
    out[4] = r11;
