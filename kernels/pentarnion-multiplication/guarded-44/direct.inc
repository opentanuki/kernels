/* Direct multiplication of one row, shared with the direct method and in
 * the same accumulation order as the stability baseline. */
static inline void OT_DIRECT(const OT_REAL *a, const OT_REAL *b, OT_REAL *c) {
    typedef OT_REAL V;
    #include "../definition.inc"
}
