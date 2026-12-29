/* Generated from circuit C010126,
 * discrete-sine-transform-iv-0-products-n4-4.txt by tools/circuit_body.py: 0
 * products and 15 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 9 separate scalings and 0 negations. Inputs x and output out. */
    const V w0 = x[2] + x[0];
    const V w1 = x[1] + x[3];
    const V w2 = x[2] + x[1];
    const V w3 = x[0] + x[3];
    const V w4 = w0 + w1;

    const V w5 = OT_CONSTANT(1.4517749547958374f, 1.4517749817023018) * x[2];
    const V w6 = OT_CONSTANT(2.1727347373962402f, 2.1727348037092495) * x[1];
    const V w7 = OT_CONSTANT(0.3604799211025238f, 0.36047991100347393) * w2;
    const V w8 = OT_CONSTANT(1.0615943670272827f, 1.0615943376700452) * x[0];
    const V w9 = OT_CONSTANT(0.21116423606872559f, 0.21116424290278873) * x[3];
    const V w10 = OT_CONSTANT(0.4252150356769562f, 0.4252150473836282) * w3;
    const V w11 = OT_CONSTANT(0.27589938044548035f, 0.275899379282943) * w0;
    const V w12 = OT_CONSTANT(1.3870398998260498f, 1.3870398453221475) * w1;
    const V w13 = OT_CONSTANT(0.5555702447891235f, 0.5555702330196022) * w4;

    const V w14 = w5 + w7;
    const V w15 = w6 - w7;
    const V w16 = w10 - w8;
    const V w17 = w9 + w10;
    const V w18 = w11 + w13;
    const V w19 = w13 - w12;
    out[0] = w16 + w18;
    out[3] = w17 + w19;
    out[2] = w18 - w14;
    out[1] = w15 + w19;
