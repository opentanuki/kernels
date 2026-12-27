/* Generated from circuit C003451,
 * discrete-cosine-transform-ii-shao-johnson-n8.txt by tools/circuit_body.py:
 * 0 products and 26 linear gates, of which 0 are weighted gates OT_FMA(v, u,
 * w), with 15 separate scalings and 0 negations. Inputs x and output out. */
    const V ea = x[0] + x[7];
    const V eb = x[4] + x[3];
    const V udc = ea + eb;
    const V uny = ea - eb;
    const V ure = x[0] - x[7];
    const V uim = x[3] - x[4];
    const V adc = x[2] + x[5];
    const V bdc = x[1] + x[6];
    const V any = x[2] - x[5];
    const V bny = x[1] - x[6];
    const V pairdc = adc + bdc;
    out[0] = udc + pairdc;
    const V z4 = udc - pairdc;
    const V z2i = bdc - adc;
    const V pre = any + bny;
    const V pim = bny - any;

    const V ure2 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * ure;
    const V uim2 = OT_CONSTANT(1.4142135381698608f, 1.4142135623730951) * uim;

    const V z1r = ure2 + pre;
    const V z1i = uim2 + pim;
    const V z3r = ure2 - pre;
    const V z3i = pim - uim2;

    const V rr1 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * z1r;
    const V is1 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * z1i;
    const V rs1 = OT_CONSTANT(0.13794969022274017f, 0.1379496896414715) * z1r;
    const V ic1 = OT_CONSTANT(0.6935199499130249f, 0.6935199226610738) * z1i;

    out[1] = rr1 + is1;
    out[7] = rs1 - ic1;

    const V rr2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * uny;
    const V is2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * z2i;
    const V rs2 = OT_CONSTANT(0.3826834261417389f, 0.3826834323650898) * uny;
    const V ic2 = OT_CONSTANT(0.9238795042037964f, 0.9238795325112867) * z2i;

    out[2] = rr2 + is2;
    out[6] = rs2 - ic2;

    const V rr3 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * z3r;
    const V is3 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * z3i;
    const V rs3 = OT_CONSTANT(0.39284747838974f, 0.39284747919355106) * z3r;
    const V ic3 = OT_CONSTANT(0.5879377722740173f, 0.5879378012096793) * z3i;

    out[3] = rr3 + is3;
    out[5] = rs3 - ic3;

    out[4] = OT_CONSTANT(0.7071067690849304f, 0.7071067811865476) * z4;
