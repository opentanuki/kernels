/* Generated from circuit C005910,
 * clifford-inner-product-8-products-p0-q2.txt by tools/circuit_body.py: 8
 * products and 33 linear gates, of which 1 is a weighted gate OT_FMA(v, u,
 * w), with 3 separate scalings and 1 negation. Inputs x, y and output out. */
    const V lx = x[0] - x[1];
    const V ly = x[0] + x[1];
    const V lz = x[2] - x[3];
    const V lw = x[2] + x[3];
    const V lf = lx - lz;
    const V lg = ly - lw;
    const V lj = x[0] - x[3];
    const V lk = x[0] + x[3];
    const V lu = lx + lw;
    const V lv = ly + lz;
    const V rx = y[0] - y[1];
    const V ry = y[0] + y[1];
    const V rz = y[2] - y[3];
    const V rw = y[2] + y[3];
    const V rf = rx - rz;
    const V rg = ry - rw;
    const V rj = y[0] - y[3];
    const V rk = y[0] + y[3];
    const V ru = rx + rw;
    const V rv = ry + rz;

    const V p0 = lf * ru;
    const V p1 = lg * rv;
    const V p2 = lx * rg;
    const V p3 = lj * rj;
    const V p4 = lk * rk;
    const V p5 = ly * rf;
    const V p6 = lu * ry;
    const V p7 = lv * rx;

    const V m = p0 + p2;
    const V v_n = p1 + p5;
    const V z = p6 + p7;
    const V f = m + v_n + z;
    const V q = v_n - m + p6 - p7;
    const V r = z - p2 - p5;
    const V u = p4 - p3;
    out[0] = OT_FMA(-p4, f, 0.5f) - p3;
    out[1] = 0.5f*q;
    out[2] = 0.5f*r;
    out[3] = 0.5f*u;
