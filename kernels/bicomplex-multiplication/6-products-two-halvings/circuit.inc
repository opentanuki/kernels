/* Generated from circuit C000090,
 * bicomplex-multiplication-6-products-two-halvings.txt by
 * tools/circuit_body.py: 6 products and 22 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x, y and output out. */
    const V ap = x[0] + x[3];
    const V ar = x[1] - x[2];
    const V aq = x[0] - x[3];
    const V as = x[1] + x[2];
    const V bp = y[0] + y[3];
    const V br = y[1] - y[2];
    const V bq = y[0] - y[3];
    const V bs = y[1] + y[2];

    const V ux = ap * bp;
    const V uy = ar * br;

    const V ul = ap + ar;
    const V ur = bp + br;

    const V uz = ul * ur;

    const V ui = uz - ux - uy;
    const V uh = ux - uy;

    const V vx = aq * bq;
    const V vy = as * bs;

    const V vl = aq + as;
    const V vr = bq + bs;

    const V vz = vl * vr;

    const V vi = vz - vx - vy;
    const V vh = vx - vy;
    const V h = uh + vh;
    const V c0 = 0.5f*h;
    out[3] = uh - c0;
    const V i = ui + vi;
    const V c1 = 0.5f*i;
    out[2] = c1 - ui;
    out[0] = c0;
    out[1] = c1;
