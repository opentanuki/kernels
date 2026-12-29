/* Generated from circuit C011883,
 * matrix-multiplication-23-products-m3-n3-p3-19.txt by
 * tools/circuit_body.py: 23 products and 59 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V t0 = x[3] + x[6];
    const V t1 = x[1] - x[7];
    const V t2 = x[4] + x[5];
    const V t3 = x[7] - t0;
    const V t4 = x[6] + t1;
    const V t5 = x[8] - t0;
    const V t6 = t2 + t3;
    const V u0 = y[2] + y[5];
    const V u1 = y[4] + u0;
    const V u2 = y[1] + u1;
    const V u3 = y[4] + y[5];
    const V u4 = y[3] - u0;
    const V u5 = y[8] - u3;

    const V M0 = x[1] * y[4];
    const V M1 = x[0] * y[1];

    const V f2 = x[8] + t6;

    const V M2 = f2 * y[8];

    const V f3 = x[2] - x[8];

    const V M3 = f3 * y[8];

    const V f4 = x[5] + t5;

    const V M4 = f4 * y[6];
    const V M5 = x[2] * y[7];
    const V M6 = x[0] * y[0];
    const V M7 = t1 * u0;

    const V g8a = y[6] + y[7];
    const V g8 = g8a + u5;

    const V M8 = x[5] * g8;
    const V M9 = x[4] * y[3];

    const V f10 = x[0] - t4;

    const V M10 = f10 * y[2];

    const V g11 = y[6] - u2;

    const V M11 = t5 * g11;
    const V M12 = t4 * u1;
    const V M13 = x[1] * y[3];

    const V f14 = t0 + t1;

    const V M14 = f14 * u4;

    const V f15 = x[4] + t3;
    const V g15a = y[3] - y[5];
    const V g15 = g15a + y[8];

    const V M15 = f15 * g15;
    const V M16 = t6 * u5;

    const V g17 = y[0] + u2;

    const V M17 = x[3] * g17;

    const V f18 = x[3] - t2;

    const V M18 = f18 * u3;

    const V g19 = y[7] + u2;

    const V M19 = x[8] * g19;
    const V M20 = x[2] * y[6];

    const V f21 = x[6] - x[8];

    const V M21 = f21 * u2;

    const V g22a = y[0] + y[6];
    const V g22 = g22a + u4;

    const V M22 = t0 * g22;

    const V v0 = M0 - M12;
    const V v1 = M16 + v0;
    const V v2 = M11 - M21;
    const V v3 = M14 - M13;
    const V v4 = M18 - v1;
    const V v5 = M2 + v4;
    const V v6 = M4 + M9;
    const V v7 = M15 + v3;
    const V v8 = M17 - v2;
    out[0] = M6 + M13 + M20;
    out[1] = M0 + M1 + M5;
    out[2] = M3 + M10 + v5;
    out[3] = v6 + v8;
    out[4] = M8 - v1 + v2 - v6 + v7;
    out[5] = M9 - v4 - v7;
    out[6] = M22 - M7 - v3 - v8;
    out[7] = M7 + M19 + M21 + v0;
    out[8] = v5 - M7;
