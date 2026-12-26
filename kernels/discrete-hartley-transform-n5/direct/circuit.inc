/* Generated from circuit C000408, discrete-hartley-transform-direct-n5.txt
 * by tools/circuit_body.py: 0 products and 20 linear gates, of which 0 are
 * weighted gates OT_FMA(v, u, w), with 16 separate scalings and 0 negations.
 * Inputs x and output out. */
    out[0] = x[0] + x[1] + x[2] + x[3] + x[4];

    const V m_k1_a1 = OT_CONSTANT(1.2600735425949097f, 1.260073510670101) * x[1];
    const V m_k2_a2 = OT_CONSTANT(0.22123174369335175f, 0.2212317420824743) * x[2];
    const V m_k3_a3 = OT_CONSTANT(1.396802306175232f, 1.3968022466674206) * x[3];
    const V m_k4_a4 = OT_CONSTANT(0.6420395374298096f, 0.6420395219202062) * x[4];

    out[1] = x[0] + m_k1_a1 - m_k2_a2 - m_k3_a3 - m_k4_a4;

    const V m_k2_a1 = OT_CONSTANT(0.22123174369335175f, 0.2212317420824743) * x[1];
    const V m_k4_a2 = OT_CONSTANT(0.6420395374298096f, 0.6420395219202062) * x[2];
    const V m_k1_a3 = OT_CONSTANT(1.2600735425949097f, 1.260073510670101) * x[3];
    const V m_k3_a4 = OT_CONSTANT(1.396802306175232f, 1.3968022466674206) * x[4];

    out[2] = x[0] - m_k2_a1 - m_k4_a2 + m_k1_a3 - m_k3_a4;

    const V m_k3_a1 = OT_CONSTANT(1.396802306175232f, 1.3968022466674206) * x[1];
    const V m_k1_a2 = OT_CONSTANT(1.2600735425949097f, 1.260073510670101) * x[2];
    const V m_k4_a3 = OT_CONSTANT(0.6420395374298096f, 0.6420395219202062) * x[3];
    const V m_k2_a4 = OT_CONSTANT(0.22123174369335175f, 0.2212317420824743) * x[4];

    out[3] = x[0] - m_k3_a1 + m_k1_a2 - m_k4_a3 - m_k2_a4;

    const V m_k4_a1 = OT_CONSTANT(0.6420395374298096f, 0.6420395219202062) * x[1];
    const V m_k3_a2 = OT_CONSTANT(1.396802306175232f, 1.3968022466674206) * x[2];
    const V m_k2_a3 = OT_CONSTANT(0.22123174369335175f, 0.2212317420824743) * x[3];
    const V m_k1_a4 = OT_CONSTANT(1.2600735425949097f, 1.260073510670101) * x[4];

    out[4] = x[0] - m_k4_a1 - m_k3_a2 - m_k2_a3 + m_k1_a4;
