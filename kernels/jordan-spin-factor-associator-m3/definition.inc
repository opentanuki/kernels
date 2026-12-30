/* Reference definition. Jordan spin factor associator for m = 3. Each output
 * coordinate is the polynomial that this exact description gives in the
 * input coordinates, independent of every circuit. */
    out[0] = OT_SPLAT(0);
    out[1] = -x[1]*y[2]*z[2] - x[1]*y[3]*z[3] + x[2]*y[2]*z[1] + x[3]*y[3]*z[1];
    out[2] = x[1]*y[1]*z[2] - x[2]*y[1]*z[1] - x[2]*y[3]*z[3] + x[3]*y[3]*z[2];
    out[3] = x[1]*y[1]*z[3] + x[2]*y[2]*z[3] - x[3]*y[1]*z[1] - x[3]*y[2]*z[2];
