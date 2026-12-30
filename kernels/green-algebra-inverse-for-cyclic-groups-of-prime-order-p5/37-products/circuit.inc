/* Generated from circuit C012344,
 * green-algebra-inverse-for-cyclic-groups-of-prime-order-37-products-p5.txt
 * by tools/circuit_body.py: 37 products and 30 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 5 divisions, with 0 separate scalings and
 * 1 negation. Inputs x and output out. */
    const V b02 = x[0] + x[2];
    const V b13 = x[1] + x[3];
    const V h3 = x[3] + x[4];
    const V h2 = x[2] + h3;
    const V h1 = x[1] + h2;
    const V h0 = x[0] + h1;
    const V c1 = x[4] + h3;
    const V c2 = c1 + h2;
    const V c3 = c2 + h1;
    const V c4 = c3 + h0;

    const V d01a = x[2] * x[2];
    const V d01b = b13 * x[3];

    const V d01 = d01a - d01b;

    const V d02a = x[2] * x[1];
    const V d02b = b02 * x[3];

    const V d02 = d02a - d02b;

    const V d03a = x[2] * x[0];
    const V d03b = x[1] * x[3];

    const V d03 = d03a - d03b;

    const V d12a = b13 * x[1];
    const V d12b = b02 * x[2];

    const V d12 = d12a - d12b;

    const V d13a = b13 * x[0];
    const V d13b = x[1] * x[2];

    const V d13 = d13a - d13b;

    const V d23a = b02 * x[0];
    const V d23b = x[1] * x[1];

    const V d23 = d23a - d23b;

    const V m01 = b02 * d23;
    const V m02 = b13 * d13;
    const V m03 = x[2] * d12;

    const V u0 = m01 - m02 + m03;

    const V m10 = x[1] * d23;
    const V m12 = b13 * d03;
    const V m13 = x[2] * d02;

    const V u1 = m12 - m10 - m13;

    const V m20 = x[1] * d13;
    const V m21 = b02 * d03;
    const V m23 = x[2] * d01;

    const V u2 = m20 - m21 + m23;

    const V m30 = x[1] * d12;
    const V m31 = b02 * d02;
    const V m32 = b13 * d01;

    const V u3 = m31 - m30 - m32;

    const V km0 = x[0] * u0;
    const V km1 = x[1] * u1;
    const V km2 = x[2] * u2;
    const V km3 = x[3] * u3;

    const V k = km0 + km1 + km2 + km3;

    const V det = k * c4;
    const V n0 = u0 * c4;
    const V n1 = u1 * c4;
    const V n2 = u2 * c4;
    const V n3 = u3 * c4;
    const V n4m0 = x[4] * u0;
    const V n4m1 = c1 * u1;
    const V n4m2 = c2 * u2;
    const V n4m3 = c3 * u3;

    const V n4 = -n4m0 - n4m1 - n4m2 - n4m3;
    out[0] = n0 / det;
    out[1] = n1 / det;
    out[2] = n2 / det;
    out[3] = n3 / det;
    out[4] = n4 / det;
