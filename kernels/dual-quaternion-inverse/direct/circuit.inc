/* Generated from circuit C000159, dual-quaternion-inverse-direct.txt by
 * tools/circuit_body.py: 36 products and 27 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), 4 divisions, with 0 separate scalings and
 * 4 negations. Inputs x and output out. */
    const V s0 = x[0] * x[0];
    const V s1 = x[1] * x[1];
    const V s2 = x[2] * x[2];
    const V s3 = x[3] * x[3];

    const V lo = s0 + s1;
    const V hi = s2 + s3;
    const V v_n = lo + hi;
    const V c0 = x[0] / v_n;
    const V v1 = x[1] / v_n;
    const V v2 = x[2] / v_n;
    const V v3 = x[3] / v_n;

    const V um00 = c0 * x[4];
    const V um11 = v1 * x[5];
    const V um22 = v2 * x[6];
    const V um33 = v3 * x[7];

    const V u0s0 = um33 + um22;
    const V u0s1 = u0s0 + um11;
    const V u0 = u0s1 + um00;

    const V um01 = c0 * x[5];
    const V um10 = v1 * x[4];
    const V um23 = v2 * x[7];
    const V um32 = v3 * x[6];

    const V u1s0 = um32 + um10;
    const V u1s1 = u1s0 - um23;
    const V u1 = u1s1 - um01;

    const V um02 = c0 * x[6];
    const V um13 = v1 * x[7];
    const V um20 = v2 * x[4];
    const V um31 = v3 * x[5];

    const V u2s0 = um20 + um13;
    const V u2s1 = u2s0 - um31;
    const V u2 = u2s1 - um02;

    const V um03 = c0 * x[7];
    const V um12 = v1 * x[6];
    const V um21 = v2 * x[5];
    const V um30 = v3 * x[4];

    const V u3s0 = um30 + um21;
    const V u3s1 = u3s0 - um12;
    const V u3 = u3s1 - um03;

    const V wm00 = u0 * c0;
    const V wm11 = u1 * v1;
    const V wm22 = u2 * v2;
    const V wm33 = u3 * v3;

    const V w0s0 = wm00 - wm33;
    const V w0s1 = w0s0 - wm22;
    const V w0 = w0s1 - wm11;

    const V wm01 = u0 * v1;
    const V wm10 = u1 * c0;
    const V wm23 = u2 * v3;
    const V wm32 = u3 * v2;

    const V w1s0 = wm23 + wm10;
    const V w1s1 = w1s0 + wm01;
    out[5] = w1s1 - wm32;

    const V wm02 = u0 * v2;
    const V wm13 = u1 * v3;
    const V wm20 = u2 * c0;
    const V wm31 = u3 * v1;

    const V w2s0 = wm31 + wm20;
    const V w2s1 = w2s0 + wm02;
    out[6] = w2s1 - wm13;

    const V wm03 = u0 * v3;
    const V wm12 = u1 * v2;
    const V wm21 = u2 * v1;
    const V wm30 = u3 * c0;

    const V w3s0 = wm30 + wm12;
    const V w3s1 = w3s0 + wm03;
    out[7] = w3s1 - wm21;
    out[4] = -w0;
    out[1] = -v1;
    out[2] = -v2;
    out[3] = -v3;
    out[0] = c0;
