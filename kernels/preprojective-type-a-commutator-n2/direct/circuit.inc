/* Generated from circuit C001740,
 * preprojective-type-a-commutator-direct-n2.txt by tools/circuit_body.py: 8
 * products and 7 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w). Inputs x, y and output out. */
    const V a = x[0] * y[1];
    const V b = x[1] * y[3];
    const V c = x[2] * y[0];
    const V d = x[3] * y[2];
    const V e = x[1] * y[0];
    const V f = x[3] * y[1];
    const V g = x[0] * y[2];
    const V h = x[2] * y[3];

    out[1] = a + b - e - f;
    out[2] = c + d - g - h;
    const V zero = a - a;
    out[0] = zero;
    out[3] = zero;
