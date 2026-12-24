/* Direct multiplication with the same accumulation order as stability.studio.direct.
 * Accumulate the six antisymmetric differences in the input precision. */
static inline void OT_DIRECT(const OT_REAL *a, const OT_REAL *b, OT_REAL *c) {
    const OT_REAL ij = a[1]*b[2] - a[2]*b[1];
    const OT_REAL ik = a[1]*b[3] - a[3]*b[1];
    const OT_REAL il = a[1]*b[4] - a[4]*b[1];
    const OT_REAL jk = a[2]*b[3] - a[3]*b[2];
    const OT_REAL jl = a[2]*b[4] - a[4]*b[2];
    const OT_REAL kl = a[3]*b[4] - a[4]*b[3];
    /* Multiply before doubling to avoid overflowing twice a large input
     * when the other coefficient is zero or small. */
    c[0] = a[0]*b[0] - 2*(a[1]*b[1]) - 2*(a[2]*b[2]) - 2*(a[3]*b[3]) - 2*(a[4]*b[4]);
    c[1] = a[0]*b[1] + a[1]*b[0] + jk - jl - kl;
    c[2] = a[0]*b[2] + a[2]*b[0] - ik - il - kl;
    c[3] = a[0]*b[3] + a[3]*b[0] + ij - il - jl;
    c[4] = a[0]*b[4] + a[4]*b[0] + ij - ik + jk;
}
