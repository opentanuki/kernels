/* Generated from circuit C000138, dual-quaternion-multiplication-direct.txt
 * by tools/circuit_body.py: 48 products and 40 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V cm00 = x[0] * y[0];
    const V cm11 = x[1] * y[1];
    const V cm22 = x[2] * y[2];
    const V cm33 = x[3] * y[3];

    out[0] = cm00 - cm11 - cm22 - cm33;

    const V cm01 = x[0] * y[1];
    const V cm10 = x[1] * y[0];
    const V cm23 = x[2] * y[3];
    const V cm32 = x[3] * y[2];

    out[1] = cm01 + cm10 + cm23 - cm32;

    const V cm02 = x[0] * y[2];
    const V cm13 = x[1] * y[3];
    const V cm20 = x[2] * y[0];
    const V cm31 = x[3] * y[1];

    out[2] = cm02 - cm13 + cm20 + cm31;

    const V cm03 = x[0] * y[3];
    const V cm12 = x[1] * y[2];
    const V cm21 = x[2] * y[1];
    const V cm30 = x[3] * y[0];

    out[3] = cm03 + cm12 - cm21 + cm30;

    const V um00 = x[0] * y[4];
    const V um11 = x[1] * y[5];
    const V um22 = x[2] * y[6];
    const V um33 = x[3] * y[7];

    const V u0 = um00 - um11 - um22 - um33;

    const V um01 = x[0] * y[5];
    const V um10 = x[1] * y[4];
    const V um23 = x[2] * y[7];
    const V um32 = x[3] * y[6];

    const V u1 = um01 + um10 + um23 - um32;

    const V um02 = x[0] * y[6];
    const V um13 = x[1] * y[7];
    const V um20 = x[2] * y[4];
    const V um31 = x[3] * y[5];

    const V u2 = um02 - um13 + um20 + um31;

    const V um03 = x[0] * y[7];
    const V um12 = x[1] * y[6];
    const V um21 = x[2] * y[5];
    const V um30 = x[3] * y[4];

    const V u3 = um03 + um12 - um21 + um30;

    const V vm00 = x[4] * y[0];
    const V vm11 = x[5] * y[1];
    const V vm22 = x[6] * y[2];
    const V vm33 = x[7] * y[3];

    const V v0 = vm00 - vm11 - vm22 - vm33;

    const V vm01 = x[4] * y[1];
    const V vm10 = x[5] * y[0];
    const V vm23 = x[6] * y[3];
    const V vm32 = x[7] * y[2];

    const V v1 = vm01 + vm10 + vm23 - vm32;

    const V vm02 = x[4] * y[2];
    const V vm13 = x[5] * y[3];
    const V vm20 = x[6] * y[0];
    const V vm31 = x[7] * y[1];

    const V v2 = vm02 - vm13 + vm20 + vm31;

    const V vm03 = x[4] * y[3];
    const V vm12 = x[5] * y[2];
    const V vm21 = x[6] * y[1];
    const V vm30 = x[7] * y[0];

    const V v3 = vm03 + vm12 - vm21 + vm30;
    out[4] = u0 + v0;
    out[5] = u1 + v1;
    out[6] = u2 + v2;
    out[7] = u3 + v3;
