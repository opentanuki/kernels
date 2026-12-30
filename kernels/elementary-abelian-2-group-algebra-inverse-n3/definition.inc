/* The characters diagonalize multiplication. Invert their values
 * and take the inverse Walsh transform in the same order. */
    const V r0 = 1 / (x[0] + x[1] + x[2] + x[3] + x[4] + x[5] + x[6] + x[7]);
    const V r1 = 1 / (x[0] - x[1] + x[2] - x[3] + x[4] - x[5] + x[6] - x[7]);
    const V r2 = 1 / (x[0] + x[1] - x[2] - x[3] + x[4] + x[5] - x[6] - x[7]);
    const V r3 = 1 / (x[0] - x[1] - x[2] + x[3] + x[4] - x[5] - x[6] + x[7]);
    const V r4 = 1 / (x[0] + x[1] + x[2] + x[3] - x[4] - x[5] - x[6] - x[7]);
    const V r5 = 1 / (x[0] - x[1] + x[2] - x[3] - x[4] + x[5] - x[6] + x[7]);
    const V r6 = 1 / (x[0] + x[1] - x[2] - x[3] - x[4] - x[5] + x[6] + x[7]);
    const V r7 = 1 / (x[0] - x[1] - x[2] + x[3] - x[4] + x[5] + x[6] - x[7]);
    out[0] = (r0 + r1 + r2 + r3 + r4 + r5 + r6 + r7) / 8;
    out[1] = (r0 - r1 + r2 - r3 + r4 - r5 + r6 - r7) / 8;
    out[2] = (r0 + r1 - r2 - r3 + r4 + r5 - r6 - r7) / 8;
    out[3] = (r0 - r1 - r2 + r3 + r4 - r5 - r6 + r7) / 8;
    out[4] = (r0 + r1 + r2 + r3 - r4 - r5 - r6 - r7) / 8;
    out[5] = (r0 - r1 + r2 - r3 - r4 + r5 - r6 + r7) / 8;
    out[6] = (r0 + r1 - r2 - r3 - r4 - r5 + r6 + r7) / 8;
    out[7] = (r0 - r1 - r2 + r3 - r4 + r5 + r6 - r7) / 8;
