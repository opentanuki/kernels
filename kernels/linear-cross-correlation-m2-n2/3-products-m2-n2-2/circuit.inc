/* Generated from circuit C004293,
 * linear-cross-correlation-3-products-m2-n2-2.txt by tools/circuit_body.py:
 * 3 products and 4 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V left = x[1] * y[0];
    const V right = x[0] * y[1];

    const V outer = left + right;
    const V da = x[0] - x[1];
    const V db = y[0] - y[1];

    const V change = da * db;

    out[1] = outer + change;
    out[0] = left;
    out[2] = right;
