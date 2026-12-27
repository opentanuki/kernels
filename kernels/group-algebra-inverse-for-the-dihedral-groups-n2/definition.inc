/* Reference definition. Group algebra inverse for the dihedral groups for N
 * = 2, from the numerators and denominators of its Lean definition
 * Catalogue.groupAlgebraInverseForTheDihedralGroups. Each output coordinate
 * is the polynomial that this exact description gives in the input
 * coordinates, independent of every circuit. */
    const V d = x[0]*x[0]*x[0]*x[0] - 2*(x[0]*x[0]*x[1]*x[1]) - 2*(x[0]*x[0]*x[2]*x[2]) - 2*(x[0]*x[0]*x[3]*x[3]) + 8*(x[0]*x[1]*x[2]*x[3]) + x[1]*x[1]*x[1]*x[1] - 2*(x[1]*x[1]*x[2]*x[2]) - 2*(x[1]*x[1]*x[3]*x[3]) + x[2]*x[2]*x[2]*x[2] - 2*(x[2]*x[2]*x[3]*x[3]) + x[3]*x[3]*x[3]*x[3];
    out[0] = (x[0]*x[0]*x[0] - x[0]*x[1]*x[1] - x[0]*x[2]*x[2] - x[0]*x[3]*x[3] + 2*(x[1]*x[2]*x[3])) / d;
    out[1] = (-x[0]*x[0]*x[1] + 2*(x[0]*x[2]*x[3]) + x[1]*x[1]*x[1] - x[1]*x[2]*x[2] - x[1]*x[3]*x[3]) / d;
    out[2] = (-x[0]*x[0]*x[2] + 2*(x[0]*x[1]*x[3]) - x[1]*x[1]*x[2] + x[2]*x[2]*x[2] - x[2]*x[3]*x[3]) / d;
    out[3] = (-x[0]*x[0]*x[3] + 2*(x[0]*x[1]*x[2]) - x[1]*x[1]*x[3] - x[2]*x[2]*x[3] + x[3]*x[3]*x[3]) / d;
