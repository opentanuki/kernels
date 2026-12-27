/* Generated from circuit C002984,
 * boolean-semilattice-fourier-transform-0-products-n2-2.txt by
 * tools/circuit_body.py: 0 products and 4 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w). Inputs x and output out. */
    const V alo = x[0] + x[1];
    const V ahi = x[2] + x[3];
    out[2] = x[0] + x[2];
    out[3] = alo + ahi;
    out[0] = x[0];
    out[1] = alo;
