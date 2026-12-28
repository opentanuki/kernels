/* Generated from circuit C003584,
 * even-clifford-product-16-products-p0-q0-r4.txt by tools/circuit_body.py:
 * 16 products and 44 linear gates, of which 0 are weighted gates OT_FMA(v,
 * u, w). Inputs x, y and output out. */
    out[0] = x[0] * y[0];

    const V U = x[0] - x[1];
    const V v_V = y[0] - y[6];
    const V L = U + x[6];
    const V R = v_V + y[1];

    const V g = x[1] * y[6];
    const V m = U * v_V;

    const V w = g - m;

    const V b = x[0] * R;

    const V c1 = b + w;

    const V a = L * y[0];

    out[6] = a + w;
    const V H = a + c1;
    const V t2 = x[6] + x[5];
    const V u2 = y[1] + y[5];
    const V v2 = t2 + x[2];
    const V w2 = u2 + y[2];
    const V x2 = x[6] + x[2];
    const V y2 = y[1] + y[2];

    const V d2 = t2 * u2;
    const V e2 = v2 * w2;

    const V A2 = x[0] + t2;
    const V B2 = y[0] + u2;
    const V C2 = x[0] + v2;
    const V D2 = y[0] + w2;

    const V M2 = A2 * B2;
    const V P2 = C2 * D2;

    const V J2 = M2 - d2;
    const V K2 = P2 - e2;
    const V c2 = K2 - J2;
    out[5] = J2 - H;
    const V H2 = H + c2;
    const V t3 = x2 - x[4];
    const V u3 = y2 - y[4];
    const V v3 = t3 + x[3];
    const V w3 = u3 + y[3];
    const V x3 = x2 + x[3];
    const V y3 = y2 + y[3];

    const V d3 = t3 * u3;
    const V e3 = v3 * w3;

    const V A3 = x[0] + t3;
    const V B3 = y[0] + u3;
    const V C3 = x[0] + v3;
    const V D3 = y[0] + w3;

    const V M3 = A3 * B3;
    const V P3 = C3 * D3;

    const V J3 = M3 - d3;
    const V K3 = P3 - e3;
    out[3] = K3 - J3;
    out[4] = H2 - J3;

    const V h = x3 * y3;
    const V s = x[7] * y[0];
    const V q = x[0] * y[7];

    const V ends = q + s;
    const V start = g + d2;
    const V mid = e2 + e3;
    const V finish = d3 + h;
    const V left = ends + start;
    const V right = finish - mid;
    out[7] = left + right;
    out[1] = c1;
    out[2] = c2;
