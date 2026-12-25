/* w = x + 2y - z/2 in two weighted gates per coefficient. With x = -M,
 * y = M and z = 0, where M is the largest finite value, the scaling 2y
 * overflows, so a fused kernel returns M and an unfused kernel returns
 * infinity. */
    for (int j = 0; j < 3; ++j) {
        w[j] = OT_FMA(OT_FMA(x[j], y[j], 2), z[j], -0.5f);
    }
