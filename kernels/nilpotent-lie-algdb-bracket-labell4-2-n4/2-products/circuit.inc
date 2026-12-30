/* Generated from circuit C012675,
 * nilpotent-lie-algdb-bracket-2-products-labell4-2-n4.txt by
 * tools/circuit_body.py: 2 products and 2 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x, y and output out. */
    const V p = x[0] * y[1];
    const V q = x[1] * y[0];

    out[2] = p - q;
    const V z = p - p;
    out[0] = z;
    out[1] = z;
    out[3] = z;
