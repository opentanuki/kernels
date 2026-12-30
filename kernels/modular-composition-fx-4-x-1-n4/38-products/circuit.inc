/* Generated from circuit C012449,
 * modular-composition-38-products-fx-4-x-1-n4.txt by tools/circuit_body.py:
 * 38 products and 33 linear gates, of which 3 are weighted gates OT_FMA(v,
 * u, w), with 3 separate scalings and 0 negations. Inputs x, y and output
 * out. */
    const V sp00 = y[0] * y[0];
    const V sp01 = y[0] * y[1];
    const V sp02 = y[0] * y[2];
    const V sp03 = y[0] * y[3];
    const V sp11 = y[1] * y[1];
    const V sp12 = y[1] * y[2];
    const V sp13 = y[1] * y[3];
    const V sp22 = y[2] * y[2];
    const V sp23 = y[2] * y[3];
    const V sp33 = y[3] * y[3];

    const V st1 = 2*sp01;
    const V st2 = OT_FMA(sp11, sp02, 2);
    const V st3 = OT_FMA(2*sp03, sp12, 2);
    const V st4 = OT_FMA(sp22, sp13, 2);
    const V st5 = 2*sp23;
    const V sr0 = sp00 - st4;
    const V sr1 = st1 - st4 - st5;
    const V sr2 = st2 - st5 - sp33;
    const V sr3 = st3 - sp33;

    const V cp00 = sr0 * y[0];
    const V cp01 = sr0 * y[1];
    const V cp02 = sr0 * y[2];
    const V cp03 = sr0 * y[3];
    const V cp10 = sr1 * y[0];
    const V cp11 = sr1 * y[1];
    const V cp12 = sr1 * y[2];
    const V cp13 = sr1 * y[3];
    const V cp20 = sr2 * y[0];
    const V cp21 = sr2 * y[1];
    const V cp22 = sr2 * y[2];
    const V cp23 = sr2 * y[3];
    const V cp30 = sr3 * y[0];
    const V cp31 = sr3 * y[1];
    const V cp32 = sr3 * y[2];
    const V cp33 = sr3 * y[3];

    const V ct1 = cp01 + cp10;
    const V ct2 = cp02 + cp11 + cp20;
    const V ct3 = cp03 + cp12 + cp21 + cp30;
    const V ct4 = cp13 + cp22 + cp31;
    const V ct5 = cp23 + cp32;
    const V cr0 = cp00 - ct4;
    const V cr1 = ct1 - ct4 - ct5;
    const V cr2 = ct2 - ct5 - cp33;
    const V cr3 = ct3 - cp33;

    const V w01 = x[1] * y[0];
    const V w02 = x[2] * sr0;
    const V w03 = x[3] * cr0;

    out[0] = x[0] + w01 + w02 + w03;

    const V w11 = x[1] * y[1];
    const V w12 = x[2] * sr1;
    const V w13 = x[3] * cr1;

    out[1] = w11 + w12 + w13;

    const V w21 = x[1] * y[2];
    const V w22 = x[2] * sr2;
    const V w23 = x[3] * cr2;

    out[2] = w21 + w22 + w23;

    const V w31 = x[1] * y[3];
    const V w32 = x[2] * sr3;
    const V w33 = x[3] * cr3;

    out[3] = w31 + w32 + w33;
