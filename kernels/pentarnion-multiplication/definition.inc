/* Direct multiplication from Studio's ordered table at gamma = 1 in the
 * integral basis. All 25 coordinate products are formed. Each of the six
 * antisymmetric pairs a_i b_j - a_j b_i is formed once and reaches two
 * coordinates. The cost counts 25 products, 4 doublings and 26
 * additions/subtractions. The accumulation order matches the stability
 * study's direct baseline. */
    const V ij = a[1]*b[2] - a[2]*b[1];
    const V ik = a[1]*b[3] - a[3]*b[1];
    const V il = a[1]*b[4] - a[4]*b[1];
    const V jk = a[2]*b[3] - a[3]*b[2];
    const V jl = a[2]*b[4] - a[4]*b[2];
    const V kl = a[3]*b[4] - a[4]*b[3];
    /* Multiply before doubling to avoid overflowing twice a large input
     * when the other coefficient is zero or small. */
    c[0] = a[0]*b[0] - 2*(a[1]*b[1]) - 2*(a[2]*b[2]) - 2*(a[3]*b[3]) - 2*(a[4]*b[4]);
    c[1] = a[0]*b[1] + a[1]*b[0] + jk - jl - kl;
    c[2] = a[0]*b[2] + a[2]*b[0] - ik - il - kl;
    c[3] = a[0]*b[3] + a[3]*b[0] + ij - il - jl;
    c[4] = a[0]*b[4] + a[4]*b[0] + ij - ik + jk;
