/* Generated from circuit C004223, multicomplex-norm-four-plus-five-n3.txt by
 * tools/circuit_body.py: 9 products and 23 linear gates, of which 4 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 1 negation.
 * Inputs x and output out. */
    const V p = x[0] - x[3];
    const V q = x[1] + x[2];
    const V r = x[4] - x[7];
    const V s = x[5] + x[6];
    const V u = x[0] + x[3];
    const V v = x[1] - x[2];
    const V w = x[4] + x[7];
    const V z = x[5] - x[6];
    const V j = p + s;
    const V k = p - s;
    const V l = q + r;
    const V m = q - r;

    const V jk = j * k;
    const V lm = l * m;
    const V jl = j * l;
    const V km = k * m;

    const V L = jk - lm;
    const V J = jl + km;
    const V v_x = u + v;
    const V y = u - v;

    const V xy = v_x * y;
    const V ww = w * w;
    const V zz = z * z;
    const V uv = u * v;
    const V wz = w * z;

    const V H = xy + ww - zz;
    const V K = uv + wz;
    out[0] = OT_FMA(0.5f*H, L, 0.5f);
    out[3] = OT_FMA(0.5f*H, L, -0.5f);
    out[1] = OT_FMA(K, J, 0.5f);
    out[2] = OT_FMA(-K, J, 0.5f);
