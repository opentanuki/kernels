/* Generated from circuit C012693, pin-covering-map-direct-p0-q2.txt by
 * tools/circuit_body.py: 10 products and 11 linear gates, of which 2 are
 * weighted gates OT_FMA(v, u, w), with 2 separate scalings and 0 negations.
 * Inputs x and output out. */
    const V aa = x[0] * x[0];
    const V bb = x[1] * x[1];
    const V cc = x[2] * x[2];
    const V dd = x[3] * x[3];
    const V ad = x[0] * x[3];
    const V bc = x[1] * x[2];

    const V v_n = aa + bb + cc + dd;
    const V t0 = aa - bb + cc - dd;
    const V t1 = OT_FMA(-2*ad, bc, -2);
    const V t2 = OT_FMA(2*ad, bc, -2);
    const V t3 = aa + bb - cc - dd;

    out[0] = v_n * t0;
    out[1] = v_n * t1;
    out[2] = v_n * t2;
    out[3] = v_n * t3;
