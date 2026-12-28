/* Generated from circuit C004707,
 * clifford-inner-product-9-products-p0-q2.txt by tools/circuit_body.py: 9
 * products and 20 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V d0 = x[0] * y[0];
    const V d1 = x[1] * y[1];
    const V d2 = x[2] * y[2];
    const V d3 = x[3] * y[3];

    const V v_x = d0 - d3;
    const V z = d1 + d2;
    out[0] = v_x - z;
    const V v = v_x + z;
    const V u = d0 + d3;
    const V l01 = x[0] + x[1];
    const V r01 = y[0] + y[1];

    const V p01 = l01 * r01;

    const V l23 = x[2] - x[3];
    const V r23 = y[2] + y[3];

    const V p23 = l23 * r23;

    out[1] = p01 + p23 - v;
    const V l02 = x[0] + x[2];
    const V r02 = y[0] + y[2];

    const V p02 = l02 * r02;

    const V l13 = x[1] + x[3];
    const V r13 = y[1] - y[3];

    const V p13 = l13 * r13;

    out[2] = p02 + p13 - v;
    const V l03 = x[0] + x[3];
    const V r03 = y[0] + y[3];

    const V p03 = l03 * r03;

    out[3] = p03 - u;
