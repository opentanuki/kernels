/* Generated from circuit.txt by tools/circuit_body.py: 4 products and 1
 * linear gate, of which 0 are weighted gates OT_FMA(v, u, w). Inputs x, y, z
 * and output w. */
    const V a = x[0] * y[0];
    const V b = a * z[0];
    const V c = x[1] * y[1];
    const V d = c * z[1];

    w[0] = b + d;
