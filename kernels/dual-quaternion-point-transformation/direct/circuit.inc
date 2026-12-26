/* Generated from circuit C000162,
 * dual-quaternion-point-transformation-direct.txt by tools/circuit_body.py:
 * 48 products and 41 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w), with 0 separate scalings and 4 negations. Inputs x, y and output
 * out. */
    const V tm11 = x[1] * y[0];
    const V tm22 = x[2] * y[1];
    const V tm33 = x[3] * y[2];

    const V t0 = -tm11 - tm22 - tm33;

    const V tm01 = x[0] * y[0];
    const V tm23 = x[2] * y[2];
    const V tm32 = x[3] * y[1];

    const V t1 = tm01 + tm23 - tm32;

    const V tm02 = x[0] * y[1];
    const V tm13 = x[1] * y[2];
    const V tm31 = x[3] * y[0];

    const V t2 = tm02 - tm13 + tm31;

    const V tm03 = x[0] * y[2];
    const V tm12 = x[1] * y[1];
    const V tm21 = x[2] * y[0];

    const V t3 = tm03 + tm12 - tm21;

    const V rotm01 = t0 * x[1];
    const V rotm10 = t1 * x[0];
    const V rotm23 = t2 * x[3];
    const V rotm32 = t3 * x[2];

    const V rot1 = rotm10 - rotm01 - rotm23 + rotm32;

    const V rotm02 = t0 * x[2];
    const V rotm13 = t1 * x[3];
    const V rotm20 = t2 * x[0];
    const V rotm31 = t3 * x[1];

    const V rot2 = rotm13 - rotm02 + rotm20 - rotm31;

    const V rotm03 = t0 * x[3];
    const V rotm12 = t1 * x[2];
    const V rotm21 = t2 * x[1];
    const V rotm30 = t3 * x[0];

    const V rot3 = -rotm03 - rotm12 + rotm21 + rotm30;

    const V um01 = x[4] * x[1];
    const V um10 = x[5] * x[0];
    const V um23 = x[6] * x[3];
    const V um32 = x[7] * x[2];

    const V u1 = um10 - um01 - um23 + um32;

    const V um02 = x[4] * x[2];
    const V um13 = x[5] * x[3];
    const V um20 = x[6] * x[0];
    const V um31 = x[7] * x[1];

    const V u2 = um13 - um02 + um20 - um31;

    const V um03 = x[4] * x[3];
    const V um12 = x[5] * x[2];
    const V um21 = x[6] * x[1];
    const V um30 = x[7] * x[0];

    const V u3 = -um03 - um12 + um21 + um30;

    const V vm01 = x[0] * x[5];
    const V vm10 = x[1] * x[4];
    const V vm23 = x[2] * x[7];
    const V vm32 = x[3] * x[6];

    const V v1 = vm10 - vm01 - vm23 + vm32;

    const V vm02 = x[0] * x[6];
    const V vm13 = x[1] * x[7];
    const V vm20 = x[2] * x[4];
    const V vm31 = x[3] * x[5];

    const V v2 = vm13 - vm02 + vm20 - vm31;

    const V vm03 = x[0] * x[7];
    const V vm12 = x[1] * x[6];
    const V vm21 = x[2] * x[5];
    const V vm30 = x[3] * x[4];

    const V v3 = -vm03 - vm12 + vm21 + vm30;
    out[0] = rot1 + u1 - v1;
    out[1] = rot2 + u2 - v2;
    out[2] = rot3 + u3 - v3;
