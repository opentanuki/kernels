/* Generated from circuit C012044,
 * preprojective-type-a-inverse-1-product-n2.txt by tools/circuit_body.py: 1
 * product and 0 linear gates, of which 0 are weighted gates OT_FMA(v, u, w),
 * 4 divisions, with 0 separate scalings and 2 negations. Inputs x and output
 * out. */
    const V h = x[0] * x[3];
    out[0] = x[3] / h;
    const V bpos = x[1] / h;
    const V cpos = x[2] / h;
    out[3] = x[0] / h;

    out[1] = -bpos;
    out[2] = -cpos;
