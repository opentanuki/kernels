/* Generated from circuit C003420, mendelian-gametic-squaring-balanced-n4.txt
 * by tools/circuit_body.py: 4 products and 3 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V l = x[0] + x[1];
    const V r = x[2] + x[3];
    const V w = l + r;

    out[0] = x[0] * w;
    out[1] = x[1] * w;
    out[2] = x[2] * w;
    out[3] = x[3] * w;
