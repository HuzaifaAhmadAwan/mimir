===== 1_Square_matrix_multiplication_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 524288 B (0.50 MiB) in total, 3 dependency edges
Upper bound:         525312 B (0.50 MiB)
Baseline model peak: 525312 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (-0.2%)
solver time:         0.02 s
late_alloc peak:     524288 B (0.50 MiB)   (-0.2%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 3d9da45eafe115bc, sum = -1345.24616, out[0] = 4.80204058, out[65535] = 1.24569988
                                 schedule: hash = 3d9da45eafe115bc, sum = -1345.24616, out[0] = 4.80204058, out[65535] = 1.24569988
solver_status:       optimal
solver_time:         0.02
variable_count:      29
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 2_Standard_matrix_multiplication_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 262144 B (0.25 MiB) in total, 3 dependency edges
Upper bound:         263168 B (0.25 MiB)
Baseline model peak: 263168 B (0.25 MiB)   (program order = Upper bound)
ILP model peak:      262144 B (0.25 MiB)   (-0.4%)
solver time:         0.00 s
late_alloc peak:     262144 B (0.25 MiB)   (-0.4%) -> optimal
Lower bound:         262144 B (0.25 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = e7a2a15c49abd210, sum = -1110.14812, out[0] = 11.0628805, out[32767] = 2.48812199
                                 schedule: hash = e7a2a15c49abd210, sum = -1110.14812, out[0] = 11.0628805, out[32767] = 2.48812199
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    262144 B (0.25 MiB)   (= ILP peak)
execution_correct:   yes

===== 3_Batched_matrix_multiplication =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 196608 B (0.19 MiB) in total, 1 dependency edges
Upper bound:         197120 B (0.19 MiB)
Baseline model peak: 197120 B (0.19 MiB)   (program order = Upper bound)
ILP model peak:      197120 B (0.19 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     197120 B (0.19 MiB)   (+0.0%) -> optimal
Lower bound:         197120 B (0.19 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 110f0b15ed5c71bd, sum = 999.930774, out[0] = -4.06902981, out[49151] = -8.06930256
                                 schedule: hash = 110f0b15ed5c71bd, sum = 999.930774, out[0] = -4.06902981, out[49151] = -8.06930256
solver_status:       optimal
solver_time:         0.00
variable_count:      9
re-exported_peak:    197120 B (0.19 MiB)   (= ILP peak)
execution_correct:   yes

===== 4_Matrix_vector_multiplication_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 1024 B (0.00 MiB) in total, 3 dependency edges
Upper bound:         1024 B (0.00 MiB)
Baseline model peak: 1024 B (0.00 MiB)   (program order = Upper bound)
ILP model peak:      1024 B (0.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     1024 B (0.00 MiB)   (+0.0%) -> optimal
Lower bound:         1024 B (0.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = d5e659bbf8f5de5b, sum = 150.169799, out[0] = -6.30156326, out[127] = -3.36173701
                                 schedule: hash = d5e659bbf8f5de5b, sum = 150.169799, out[0] = -6.30156326, out[127] = -3.36173701
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    1024 B (0.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 5_Matrix_scalar_multiplication =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 262144 B (0.25 MiB) in total, 1 dependency edges
Upper bound:         262144 B (0.25 MiB)
Baseline model peak: 262144 B (0.25 MiB)   (program order = Upper bound)
ILP model peak:      262144 B (0.25 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     262144 B (0.25 MiB)   (+0.0%) -> optimal
Lower bound:         262144 B (0.25 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = d7a61c0372acd978, sum = -9.73648804, out[0] = -0.104388215, out[65535] = -0.0176116917
                                 schedule: hash = d7a61c0372acd978, sum = -9.73648804, out[0] = -0.104388215, out[65535] = -0.0176116917
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    262144 B (0.25 MiB)   (= ILP peak)
execution_correct:   yes

===== 6_Matmul_with_large_K_dimension_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 2048 B (0.00 MiB) in total, 3 dependency edges
Upper bound:         2112 B (0.00 MiB)
Baseline model peak: 2112 B (0.00 MiB)   (program order = Upper bound)
ILP model peak:      2048 B (0.00 MiB)   (-3.0%)
solver time:         0.00 s
late_alloc peak:     2048 B (0.00 MiB)   (-3.0%) -> optimal
Lower bound:         2048 B (0.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 6e82bef01d75097b, sum = 102.382065, out[0] = -0.254518092, out[255] = 3.51779747
                                 schedule: hash = 6e82bef01d75097b, sum = 102.382065, out[0] = -0.254518092, out[255] = 3.51779747
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    2048 B (0.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 7_Matmul_with_small_K_dimension_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 524288 B (0.50 MiB) in total, 3 dependency edges
Upper bound:         525312 B (0.50 MiB)
Baseline model peak: 525312 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (-0.2%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (-0.2%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 2cdad13d637e1861, sum = 109.359607, out[0] = -0.626904666, out[65535] = -0.00644543767
                                 schedule: hash = 2cdad13d637e1861, sum = 109.359607, out[0] = -0.626904666, out[65535] = -0.00644543767
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 8_Matmul_with_irregular_shapes_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 1522584 B (1.45 MiB) in total, 3 dependency edges
Upper bound:         1524068 B (1.45 MiB)
Baseline model peak: 1524068 B (1.45 MiB)   (program order = Upper bound)
ILP model peak:      1522584 B (1.45 MiB)   (-0.1%)
solver time:         0.00 s
late_alloc peak:     1522584 B (1.45 MiB)   (-0.1%) -> optimal
Lower bound:         1522584 B (1.45 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 60875e5f9c18f990, sum = 3761.55741, out[0] = -2.18584752, out[190322] = -1.26207209
                                 schedule: hash = 60875e5f9c18f990, sum = 3761.55741, out[0] = -2.18584752, out[190322] = -1.26207209
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    1522584 B (1.45 MiB)   (= ILP peak)
execution_correct:   yes

===== 9_Tall_skinny_matrix_multiplication_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 524288 B (0.50 MiB) in total, 3 dependency edges
Upper bound:         525312 B (0.50 MiB)
Baseline model peak: 525312 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (-0.2%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (-0.2%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 2cdad13d637e1861, sum = 109.359607, out[0] = -0.626904666, out[65535] = -0.00644543767
                                 schedule: hash = 2cdad13d637e1861, sum = 109.359607, out[0] = -0.626904666, out[65535] = -0.00644543767
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 10_3D_tensor_matrix_multiplication =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 393216 B (0.38 MiB) in total, 1 dependency edges
Upper bound:         393408 B (0.38 MiB)
Baseline model peak: 393408 B (0.38 MiB)   (program order = Upper bound)
ILP model peak:      393408 B (0.38 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     393408 B (0.38 MiB)   (+0.0%) -> optimal
Lower bound:         393408 B (0.38 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = b23f6d78a98ef661, sum = -402.23254, out[0] = 2.97781563, out[98303] = 1.11478841
                                 schedule: hash = b23f6d78a98ef661, sum = -402.23254, out[0] = 2.97781563, out[98303] = 1.11478841
solver_status:       optimal
solver_time:         0.00
variable_count:      9
re-exported_peak:    393408 B (0.38 MiB)   (= ILP peak)
execution_correct:   yes

===== 11_4D_tensor_matrix_multiplication =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 1572864 B (1.50 MiB) in total, 3 dependency edges
Upper bound:         1573056 B (1.50 MiB)
Baseline model peak: 1573056 B (1.50 MiB)   (program order = Upper bound)
ILP model peak:      1572864 B (1.50 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     1572864 B (1.50 MiB)   (-0.0%) -> optimal
Lower bound:         1572864 B (1.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 25be361706c4fa59, sum = 407.84393, out[0] = -1.30739653, out[196607] = 1.47689223
                                 schedule: hash = 25be361706c4fa59, sum = 407.84393, out[0] = -1.30739653, out[196607] = 1.47689223
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    1572864 B (1.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 12_Matmul_with_diagonal_matrices_ =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 262144 B (0.25 MiB) in total, 1 dependency edges
Upper bound:         262144 B (0.25 MiB)
Baseline model peak: 262144 B (0.25 MiB)   (program order = Upper bound)
ILP model peak:      262144 B (0.25 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     262144 B (0.25 MiB)   (+0.0%) -> optimal
Lower bound:         262144 B (0.25 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 3af2f5a256641df3, sum = -165.859875, out[0] = -0.633564234, out[65535] = -0.0959030911
                                 schedule: hash = 3af2f5a256641df3, sum = -165.859875, out[0] = -0.633564234, out[65535] = -0.0959030911
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    262144 B (0.25 MiB)   (= ILP peak)
execution_correct:   yes

===== 13_Matmul_for_symmetric_matrices =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 524288 B (0.50 MiB) in total, 3 dependency edges
Upper bound:         525312 B (0.50 MiB)
Baseline model peak: 525312 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (-0.2%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (-0.2%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 3d9da45eafe115bc, sum = -1345.24616, out[0] = 4.80204058, out[65535] = 1.24569988
                                 schedule: hash = 3d9da45eafe115bc, sum = -1345.24616, out[0] = 4.80204058, out[65535] = 1.24569988
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 14_Matmul_for_upper_triangular_matrices =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 589824 B (0.56 MiB) in total, 5 dependency edges
Upper bound:         590848 B (0.56 MiB)
Baseline model peak: 590848 B (0.56 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (-11.3%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (-11.3%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 0486a8316f91b474, sum = -312.286585, out[0] = 4.80204058, out[65535] = 1.24569988
                                 schedule: hash = 0486a8316f91b474, sum = -312.286585, out[0] = 4.80204058, out[65535] = 1.24569988
solver_status:       optimal
solver_time:         0.00
variable_count:      61
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 15_Matmul_for_lower_triangular_matrices =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 589824 B (0.56 MiB) in total, 5 dependency edges
Upper bound:         590848 B (0.56 MiB)
Baseline model peak: 590848 B (0.56 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (-11.3%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (-11.3%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = ae235a825a88e62c, sum = -999.922706, out[0] = 4.80204058, out[65535] = 1.24569988
                                 schedule: hash = ae235a825a88e62c, sum = -999.922706, out[0] = 4.80204058, out[65535] = 1.24569988
solver_status:       optimal
solver_time:         0.00
variable_count:      61
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 16_Matmul_with_transposed_A =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 524288 B (0.50 MiB) in total, 5 dependency edges
Upper bound:         525312 B (0.50 MiB)
Baseline model peak: 525312 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      394240 B (0.38 MiB)   (-25.0%)
solver time:         0.00 s
late_alloc peak:     394240 B (0.38 MiB)   (-25.0%) -> optimal
Lower bound:         394240 B (0.38 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 0c87dc7f61d77282, sum = 1565.14761, out[0] = -10.714572, out[32767] = -7.13764858
                                 schedule: hash = 0c87dc7f61d77282, sum = 1565.14761, out[0] = -10.714572, out[32767] = -7.13764858
solver_status:       optimal
solver_time:         0.00
variable_count:      61
re-exported_peak:    394240 B (0.38 MiB)   (= ILP peak)
execution_correct:   yes

===== 17_Matmul_with_transposed_B =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 786432 B (0.75 MiB) in total, 5 dependency edges
Upper bound:         787456 B (0.75 MiB)
Baseline model peak: 787456 B (0.75 MiB)   (program order = Upper bound)
ILP model peak:      656384 B (0.63 MiB)   (-16.6%)
solver time:         0.00 s
late_alloc peak:     656384 B (0.63 MiB)   (-16.6%) -> optimal
Lower bound:         656384 B (0.63 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = a8d5add310edea00, sum = -856.397224, out[0] = -17.1684361, out[32767] = 1.26540542
                                 schedule: hash = a8d5add310edea00, sum = -856.397224, out[0] = -17.1684361, out[32767] = 1.26540542
solver_status:       optimal
solver_time:         0.00
variable_count:      61
re-exported_peak:    656384 B (0.63 MiB)   (= ILP peak)
execution_correct:   yes

===== 18_Matmul_with_transposed_both =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 1048576 B (1.00 MiB) in total, 7 dependency edges
Upper bound:         1049600 B (1.00 MiB)
Baseline model peak: 1049600 B (1.00 MiB)   (program order = Upper bound)
ILP model peak:      918528 B (0.88 MiB)   (-12.5%)
solver time:         0.02 s
late_alloc peak:     918528 B (0.88 MiB)   (-12.5%) -> optimal
Lower bound:         918528 B (0.88 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 0b8fe2ef0ad35411, sum = 377.36579, out[0] = -9.02396107, out[32767] = -13.8578176
                                 schedule: hash = 0b8fe2ef0ad35411, sum = 377.36579, out[0] = -9.02396107, out[32767] = -13.8578176
solver_status:       optimal
solver_time:         0.02
variable_count:      105
re-exported_peak:    918528 B (0.88 MiB)   (= ILP peak)
execution_correct:   yes

===== 19_ReLU =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = fa0feb31b5d2b8bf, sum = 32710.411, out[0] = 0, out[131071] = 0.676336288
                                 schedule: hash = fa0feb31b5d2b8bf, sum = 32710.411, out[0] = 0, out[131071] = 0.676336288
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 20_LeakyReLU =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 64097673af08be42, sum = 32382.0976, out[0] = -0.00959194638, out[131071] = 0.676336288
                                 schedule: hash = 64097673af08be42, sum = 32382.0976, out[0] = -0.00959194638, out[131071] = 0.676336288
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 21_Sigmoid =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = fdcf6f97d5f35d3a, sum = 65508.4549, out[0] = 0.277039468, out[131071] = 0.662920475
                                 schedule: hash = fdcf6f97d5f35d3a, sum = 65508.4549, out[0] = 0.277039468, out[131071] = 0.662920475
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 22_Tanh =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = af4baa81f3d23e8c, sum = -85.770346, out[0] = -0.743917465, out[131071] = 0.589132428
                                 schedule: hash = af4baa81f3d23e8c, sum = -85.770346, out[0] = -0.743917465, out[131071] = 0.589132428
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 23_Softmax =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 526336 B (0.50 MiB) in total, 6 dependency edges
Upper bound:         526336 B (0.50 MiB)
Baseline model peak: 526336 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      526336 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     526336 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         526336 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = b8bb671ecd1f6704, sum = 256.000004, out[0] = 0.000630490598, out[131071] = 0.00317234849
                                 schedule: hash = b8bb671ecd1f6704, sum = 256.000004, out[0] = 0.000630490598, out[131071] = 0.00317234849
solver_status:       optimal
solver_time:         0.00
variable_count:      55
re-exported_peak:    526336 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 24_LogSoftmax =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 526336 B (0.50 MiB) in total, 6 dependency edges
Upper bound:         526336 B (0.50 MiB)
Baseline model peak: 526336 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      526336 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     526336 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         526336 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = ac19ff1f30baacac, sum = -838788.07, out[0] = -7.36901236, out[131071] = -5.75328302
                                 schedule: hash = ac19ff1f30baacac, sum = -838788.07, out[0] = -7.36901236, out[131071] = -5.75328302
solver_status:       optimal
solver_time:         0.00
variable_count:      55
re-exported_peak:    526336 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 25_Swish =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 58d5ddc5bdce315c, sum = 10351.6531, out[0] = -0.265734792, out[131071] = 0.448357165
                                 schedule: hash = 58d5ddc5bdce315c, sum = 10351.6531, out[0] = -0.265734792, out[131071] = 0.448357165
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 26_GELU_ =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 5492d3d1a956f5e1, sum = 15796.7861, out[0] = -0.161845222, out[131071] = 0.507648826
                                 schedule: hash = 5492d3d1a956f5e1, sum = 15796.7861, out[0] = -0.161845222, out[131071] = 0.507648826
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 27_SELU_ =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = c495863d83ad3fb9, sum = -8081.23154, out[0] = -1.08439314, out[131071] = 0.710627258
                                 schedule: hash = c495863d83ad3fb9, sum = -8081.23154, out[0] = -1.08439314, out[131071] = 0.710627258
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 28_HardSigmoid =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = c74983f603e99a37, sum = 65515.8447, out[0] = 0.340134233, out[131071] = 0.612722695
                                 schedule: hash = c74983f603e99a37, sum = 65515.8447, out[0] = 0.340134233, out[131071] = 0.612722695
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 29_Softplus =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 98f5dc497db62ced, sum = 96122.3035, out[0] = 0.324400634, out[131071] = 1.08743644
                                 schedule: hash = 98f5dc497db62ced, sum = 96122.3035, out[0] = 0.324400634, out[131071] = 1.08743644
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 30_Softsign =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = fb90d0d5530ab200, sum = -46.7105021, out[0] = -0.489586204, out[131071] = 0.403460979
                                 schedule: hash = fb90d0d5530ab200, sum = -46.7105021, out[0] = -0.489586204, out[131071] = 0.403460979
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 31_ELU =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 47897aecb3e8a429, sum = 8564.96076, out[0] = -0.616798639, out[131071] = 0.676336288
                                 schedule: hash = 47897aecb3e8a429, sum = 8564.96076, out[0] = -0.616798639, out[131071] = 0.676336288
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 32_HardTanh =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 524288 B (0.50 MiB) in total, 1 dependency edges
Upper bound:         524288 B (0.50 MiB)
Baseline model peak: 524288 B (0.50 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (+0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = f0a22049428295a1, sum = -120.931824, out[0] = -0.95919466, out[131071] = 0.676336288
                                 schedule: hash = f0a22049428295a1, sum = -120.931824, out[0] = -0.95919466, out[131071] = 0.676336288
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 33_BatchNorm =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 16416 B (0.02 MiB) in total, 3 dependency edges
Upper bound:         16416 B (0.02 MiB)
Baseline model peak: 16416 B (0.02 MiB)   (program order = Upper bound)
ILP model peak:      16416 B (0.02 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     16416 B (0.02 MiB)   (+0.0%) -> optimal
Lower bound:         16416 B (0.02 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = f7c25194db32f3d6, sum = nan, out[0] = 0.723254263, out[4095] = -0.788229942
                                 schedule: hash = f7c25194db32f3d6, sum = nan, out[0] = 0.723254263, out[4095] = -0.788229942
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    16416 B (0.02 MiB)   (= ILP peak)
execution_correct:   yes

===== 34_InstanceNorm =====
Instance:            16 ops (8 alloc, 8 call), 8 buffers, 533056 B (0.51 MiB) in total, 16 dependency edges
Upper bound:         533056 B (0.51 MiB)
Baseline model peak: 532992 B (0.51 MiB)   (program order)
ILP model peak:      524352 B (0.50 MiB)   (-1.6%)
solver time:         0.00 s
late_alloc peak:     524352 B (0.50 MiB)   (-1.6%) -> optimal
Lower bound:         524352 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 493d2142027e42a1, sum = -0.000450645593, out[0] = -1.69327319, out[65535] = -0.259168893
                                 schedule: hash = 493d2142027e42a1, sum = -0.000450645593, out[0] = -1.69327319, out[65535] = -0.259168893
solver_status:       optimal
solver_time:         0.00
variable_count:      385
re-exported_peak:    524352 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 35_GroupNorm_ =====
Instance:            12 ops (6 alloc, 6 call), 6 buffers, 532992 B (0.51 MiB) in total, 12 dependency edges
Upper bound:         532992 B (0.51 MiB)
Baseline model peak: 532992 B (0.51 MiB)   (program order = Upper bound)
ILP model peak:      524288 B (0.50 MiB)   (-1.6%)
solver time:         0.01 s
late_alloc peak:     524288 B (0.50 MiB)   (-1.6%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 2bae7735b28f4544, sum = 5940.57333, out[0] = 0.559966803, out[65535] = 0.0377317593
                                 schedule: hash = 2bae7735b28f4544, sum = 5940.57333, out[0] = 0.559966803, out[65535] = 0.0377317593
solver_status:       optimal
solver_time:         0.01
variable_count:      217
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 36_RMSNorm_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 294912 B (0.28 MiB) in total, 3 dependency edges
Upper bound:         294912 B (0.28 MiB)
Baseline model peak: 294912 B (0.28 MiB)   (program order = Upper bound)
ILP model peak:      294912 B (0.28 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     294912 B (0.28 MiB)   (+0.0%) -> optimal
Lower bound:         294912 B (0.28 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 11cde77f3ccf7795, sum = -88.0919347, out[0] = -1.49434793, out[65535] = -0.358047396
                                 schedule: hash = 11cde77f3ccf7795, sum = -88.0919347, out[0] = -1.49434793, out[65535] = -0.358047396
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    294912 B (0.28 MiB)   (= ILP peak)
execution_correct:   yes

===== 37_FrobeniusNorm_ =====
Instance:            11 ops (5 alloc, 5 call, 1 read), 5 buffers, 786448 B (0.75 MiB) in total, 10 dependency edges
Upper bound:         786448 B (0.75 MiB)
Baseline model peak: 524304 B (0.50 MiB)   (program order)
ILP model peak:      524288 B (0.50 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     524288 B (0.50 MiB)   (-0.0%) -> optimal
Lower bound:         524288 B (0.50 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 509ed086d980770f, sum = -0.605531991, out[0] = -0.00649211602, out[65535] = -0.00109530694
                                 schedule: hash = 509ed086d980770f, sum = -0.605531991, out[0] = -0.00649211602, out[65535] = -0.00109530694
solver_status:       optimal
solver_time:         0.00
variable_count:      177
re-exported_peak:    524288 B (0.50 MiB)   (= ILP peak)
execution_correct:   yes

===== 38_L1Norm_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 1050624 B (1.00 MiB) in total, 3 dependency edges
Upper bound:         1050624 B (1.00 MiB)
Baseline model peak: 1050624 B (1.00 MiB)   (program order = Upper bound)
ILP model peak:      1050624 B (1.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     1050624 B (1.00 MiB)   (+0.0%) -> optimal
Lower bound:         1050624 B (1.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 75eda394ab2d7945, sum = -663.135323, out[0] = -1.95909441, out[262143] = 0.685336292
                                 schedule: hash = 75eda394ab2d7945, sum = -663.135323, out[0] = -1.95909441, out[262143] = 0.685336292
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    1050624 B (1.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 39_L2Norm_ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 1050624 B (1.00 MiB) in total, 3 dependency edges
Upper bound:         1050624 B (1.00 MiB)
Baseline model peak: 1050624 B (1.00 MiB)   (program order = Upper bound)
ILP model peak:      1050624 B (1.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     1050624 B (1.00 MiB)   (+0.0%) -> optimal
Lower bound:         1050624 B (1.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 61d183a5c1a5db75, sum = -25.659104, out[0] = -0.0746233687, out[262143] = 0.0265788399
                                 schedule: hash = 61d183a5c1a5db75, sum = -25.659104, out[0] = -0.0746233687, out[262143] = 0.0265788399
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    1050624 B (1.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 40_LayerNorm =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 131136 B (0.13 MiB) in total, 8 dependency edges
Upper bound:         131136 B (0.13 MiB)
Baseline model peak: 131136 B (0.13 MiB)   (program order = Upper bound)
ILP model peak:      131072 B (0.12 MiB)   (-0.0%)
solver time:         0.01 s
late_alloc peak:     131072 B (0.12 MiB)   (-0.0%) -> optimal
Lower bound:         131072 B (0.12 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 062ce5645a86e4df, sum = -178.311319, out[0] = 1.07253373, out[16383] = -0.375690013
                                 schedule: hash = 062ce5645a86e4df, sum = -178.311319, out[0] = 1.07253373, out[16383] = -0.375690013
solver_status:       optimal
solver_time:         0.01
variable_count:      97
re-exported_peak:    131072 B (0.12 MiB)   (= ILP peak)
execution_correct:   yes

===== 41_Max_Pooling_1D =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 6284544 B (5.99 MiB) in total, 7 dependency edges
Upper bound:         6284544 B (5.99 MiB)
Baseline model peak: 6284544 B (5.99 MiB)   (program order = Upper bound)
ILP model peak:      3148800 B (3.00 MiB)   (-49.9%)
solver time:         0.00 s
late_alloc peak:     3148800 B (3.00 MiB)   (-49.9%) -> optimal
Lower bound:         3148800 B (3.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 6eadc3f58ff52fb7, sum = 304692.983, out[0] = 0.919042468, out[391967] = 0.319931269
                                 schedule: hash = 6eadc3f58ff52fb7, sum = 304692.983, out[0] = 0.919042468, out[391967] = 0.319931269
solver_status:       optimal
solver_time:         0.00
variable_count:      97
re-exported_peak:    3148800 B (3.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 42_Max_Pooling_2D =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 541952 B (0.52 MiB) in total, 3 dependency edges
Upper bound:         541952 B (0.52 MiB)
Baseline model peak: 541952 B (0.52 MiB)   (program order = Upper bound)
ILP model peak:      541952 B (0.52 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     541952 B (0.52 MiB)   (+0.0%) -> optimal
Lower bound:         541952 B (0.52 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = d4d99b3e69bc653f, sum = 53977.1756, out[0] = 0.370358586, out[61503] = 0.565597177
                                 schedule: hash = d4d99b3e69bc653f, sum = 53977.1756, out[0] = 0.370358586, out[61503] = 0.565597177
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    541952 B (0.52 MiB)   (= ILP peak)
execution_correct:   yes

===== 43_Max_Pooling_3D =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 258048 B (0.25 MiB) in total, 3 dependency edges
Upper bound:         258048 B (0.25 MiB)
Baseline model peak: 258048 B (0.25 MiB)   (program order = Upper bound)
ILP model peak:      258048 B (0.25 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     258048 B (0.25 MiB)   (+0.0%) -> optimal
Lower bound:         258048 B (0.25 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = e5316ed88b00f567, sum = 442.999318, out[0] = 0.56399262, out[511] = 0.951770902
                                 schedule: hash = e5316ed88b00f567, sum = 442.999318, out[0] = 0.56399262, out[511] = 0.951770902
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    258048 B (0.25 MiB)   (= ILP peak)
execution_correct:   yes

===== 44_Average_Pooling_1D =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 4196864 B (4.00 MiB) in total, 7 dependency edges
Upper bound:         4196864 B (4.00 MiB)
Baseline model peak: 4196864 B (4.00 MiB)   (program order = Upper bound)
ILP model peak:      2099456 B (2.00 MiB)   (-50.0%)
solver time:         0.01 s
late_alloc peak:     2099456 B (2.00 MiB)   (-50.0%) -> optimal
Lower bound:         2099456 B (2.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = c4c73de594865f9d, sum = -331.809606, out[0] = -0.196247429, out[262207] = 0.0551782697
                                 schedule: hash = c4c73de594865f9d, sum = -331.809606, out[0] = -0.196247429, out[262207] = 0.0551782697
solver_status:       optimal
solver_time:         0.01
variable_count:      97
re-exported_peak:    2099456 B (2.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 45_Average_Pooling_2D =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 4096 B (0.00 MiB) in total, 1 dependency edges
Upper bound:         4096 B (0.00 MiB)
Baseline model peak: 4096 B (0.00 MiB)   (program order = Upper bound)
ILP model peak:      4096 B (0.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     4096 B (0.00 MiB)   (+0.0%) -> optimal
Lower bound:         4096 B (0.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = e052c8ed321f5fe7, sum = -1.39790434, out[0] = 0.0148262735, out[1023] = -0.0338158831
                                 schedule: hash = e052c8ed321f5fe7, sum = -1.39790434, out[0] = 0.0148262735, out[1023] = -0.0338158831
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    4096 B (0.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 46_Average_Pooling_3D =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 493568 B (0.47 MiB) in total, 3 dependency edges
Upper bound:         493568 B (0.47 MiB)
Baseline model peak: 493568 B (0.47 MiB)   (program order = Upper bound)
ILP model peak:      493568 B (0.47 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     493568 B (0.47 MiB)   (+0.0%) -> optimal
Lower bound:         493568 B (0.47 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 8a7fed666df3d797, sum = -20.2631842, out[0] = -0.0576261431, out[8191] = 0.00999059901
                                 schedule: hash = 8a7fed666df3d797, sum = -20.2631842, out[0] = -0.0576261431, out[8191] = 0.00999059901
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    493568 B (0.47 MiB)   (= ILP peak)
execution_correct:   yes

===== 47_Sum_reduction_over_a_dimension =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 16384 B (0.02 MiB) in total, 3 dependency edges
Upper bound:         16384 B (0.02 MiB)
Baseline model peak: 16384 B (0.02 MiB)   (program order = Upper bound)
ILP model peak:      16384 B (0.02 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     16384 B (0.02 MiB)   (+0.0%) -> optimal
Lower bound:         16384 B (0.02 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 9703cd41b7908821, sum = -89.4667114, out[0] = 1.83502769, out[2047] = 2.18483162
                                 schedule: hash = 9703cd41b7908821, sum = -89.4667114, out[0] = 1.83502769, out[2047] = 2.18483162
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    16384 B (0.02 MiB)   (= ILP peak)
execution_correct:   yes

===== 48_Mean_reduction_over_a_dimension =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 8192 B (0.01 MiB) in total, 1 dependency edges
Upper bound:         8192 B (0.01 MiB)
Baseline model peak: 8192 B (0.01 MiB)   (program order = Upper bound)
ILP model peak:      8192 B (0.01 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     8192 B (0.01 MiB)   (+0.0%) -> optimal
Lower bound:         8192 B (0.01 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = b6b219731d908821, sum = -2.79583473, out[0] = 0.0573446155, out[2047] = 0.0682759881
                                 schedule: hash = b6b219731d908821, sum = -2.79583473, out[0] = 0.0573446155, out[2047] = 0.0682759881
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    8192 B (0.01 MiB)   (= ILP peak)
execution_correct:   yes

===== 49_Max_reduction_over_a_dimension =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 8192 B (0.01 MiB) in total, 1 dependency edges
Upper bound:         8192 B (0.01 MiB)
Baseline model peak: 8192 B (0.01 MiB)   (program order = Upper bound)
ILP model peak:      8192 B (0.01 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     8192 B (0.01 MiB)   (+0.0%) -> optimal
Lower bound:         8192 B (0.01 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 5b43813ebd9ed8bb, sum = 1924.06663, out[0] = 0.996224999, out[2047] = 0.986900687
                                 schedule: hash = 5b43813ebd9ed8bb, sum = 1924.06663, out[0] = 0.996224999, out[2047] = 0.986900687
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    8192 B (0.01 MiB)   (= ILP peak)
execution_correct:   yes

===== 50_conv_standard_2D__square_input__square_kernel =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 111360 B (0.11 MiB) in total, 5 dependency edges
Upper bound:         111376 B (0.11 MiB)
Baseline model peak: 111376 B (0.11 MiB)   (program order = Upper bound)
ILP model peak:      86800 B (0.08 MiB)   (-22.1%)
solver time:         0.00 s
late_alloc peak:     86800 B (0.08 MiB)   (-22.1%) -> optimal
Lower bound:         86800 B (0.08 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: 1 warning generated.
                                 schedule: 1 warning generated.
solver_status:       optimal
solver_time:         0.00
variable_count:      61
re-exported_peak:    86800 B (0.08 MiB)   (= ILP peak)
execution_correct:   yes

===== 51_Argmax_over_a_dimension =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 548864 B (0.52 MiB) in total, 5 dependency edges
Upper bound:         548864 B (0.52 MiB)
Baseline model peak: 548864 B (0.52 MiB)   (program order = Upper bound)
ILP model peak:      548864 B (0.52 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     548864 B (0.52 MiB)   (+0.0%) -> optimal
Lower bound:         548864 B (0.52 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = e81f24118f8ea570, sum = 31599, out[0] = 13, out[2047] = 26
                                 schedule: hash = e81f24118f8ea570, sum = 31599, out[0] = 13, out[2047] = 26
solver_status:       optimal
solver_time:         0.00
variable_count:      55
re-exported_peak:    548864 B (0.52 MiB)   (= ILP peak)
execution_correct:   yes

===== 52_Argmin_over_a_dimension =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 548864 B (0.52 MiB) in total, 5 dependency edges
Upper bound:         548864 B (0.52 MiB)
Baseline model peak: 548864 B (0.52 MiB)   (program order = Upper bound)
ILP model peak:      548864 B (0.52 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     548864 B (0.52 MiB)   (+0.0%) -> optimal
Lower bound:         548864 B (0.52 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 9ba8f782ff6f8d4f, sum = 30880, out[0] = 0, out[2047] = 20
                                 schedule: hash = 9ba8f782ff6f8d4f, sum = 30880, out[0] = 0, out[2047] = 20
solver_status:       optimal
solver_time:         0.00
variable_count:      55
re-exported_peak:    548864 B (0.52 MiB)   (= ILP peak)
execution_correct:   yes

===== 53_Min_reduction_over_a_dimension =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 8192 B (0.01 MiB) in total, 1 dependency edges
Upper bound:         8192 B (0.01 MiB)
Baseline model peak: 8192 B (0.01 MiB)   (program order = Upper bound)
ILP model peak:      8192 B (0.01 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     8192 B (0.01 MiB)   (+0.0%) -> optimal
Lower bound:         8192 B (0.01 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 1dffacbb22f0dbd3, sum = -1922.84948, out[0] = -0.95919466, out[2047] = -0.776884437
                                 schedule: hash = 1dffacbb22f0dbd3, sum = -1922.84948, out[0] = -0.95919466, out[2047] = -0.776884437
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    8192 B (0.01 MiB)   (= ILP peak)
execution_correct:   yes

===== 54_conv_standard_3D__square_input__square_kernel =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 55296 B (0.05 MiB) in total, 1 dependency edges
Upper bound:         55296 B (0.05 MiB)
Baseline model peak: 55296 B (0.05 MiB)   (program order = Upper bound)
ILP model peak:      55296 B (0.05 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     55296 B (0.05 MiB)   (+0.0%) -> optimal
Lower bound:         55296 B (0.05 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 2c678b802987bd29, sum = -852.583074, out[0] = -3.54833746, out[13823] = 2.03063965
                                 schedule: hash = 2c678b802987bd29, sum = -852.583074, out[0] = -3.54833746, out[13823] = 2.03063965
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    55296 B (0.05 MiB)   (= ILP peak)
execution_correct:   yes

===== 55_conv_standard_2D__asymmetric_input__square_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 952320 B (0.91 MiB) in total, 3 dependency edges
Upper bound:         952568 B (0.91 MiB)
Baseline model peak: 952568 B (0.91 MiB)   (program order = Upper bound)
ILP model peak:      952320 B (0.91 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     952320 B (0.91 MiB)   (-0.0%) -> optimal
Lower bound:         952320 B (0.91 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 88d7fb5ab69f5108, sum = -368.416095, out[0] = 3.45188236, out[119039] = -1.23779833
                                 schedule: hash = 88d7fb5ab69f5108, sum = -368.416095, out[0] = 3.45188236, out[119039] = -1.23779833
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    952320 B (0.91 MiB)   (= ILP peak)
execution_correct:   yes

===== 56_conv_standard_2D__asymmetric_input__asymmetric_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 115200 B (0.11 MiB) in total, 3 dependency edges
Upper bound:         115236 B (0.11 MiB)
Baseline model peak: 115236 B (0.11 MiB)   (program order = Upper bound)
ILP model peak:      115200 B (0.11 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     115200 B (0.11 MiB)   (-0.0%) -> optimal
Lower bound:         115200 B (0.11 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 49c15cf7ff8f88a6, sum = -1125.56001, out[0] = 0.711567283, out[14399] = 0.995466173
                                 schedule: hash = 49c15cf7ff8f88a6, sum = -1125.56001, out[0] = 0.711567283, out[14399] = 0.995466173
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    115200 B (0.11 MiB)   (= ILP peak)
execution_correct:   yes

===== 57_conv_transposed_2D__square_input__square_kernel =====
Instance:            10 ops (5 alloc, 5 call), 5 buffers, 3418624 B (3.26 MiB) in total, 9 dependency edges
Upper bound:         3418888 B (3.26 MiB)
Baseline model peak: 3418624 B (3.26 MiB)   (program order)
ILP model peak:      2301448 B (2.19 MiB)   (-32.7%)
solver time:         0.00 s
late_alloc peak:     2301448 B (2.19 MiB)   (-32.7%) -> optimal
Lower bound:         2301448 B (2.19 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = f07caa3517611a04, sum = -234.051127, out[0] = 0.549098611, out[278783] = -1.17308521
                                 schedule: hash = f07caa3517611a04, sum = -234.051127, out[0] = 0.549098611, out[278783] = -1.17308521
solver_status:       optimal
solver_time:         0.00
variable_count:      161
re-exported_peak:    2301448 B (2.19 MiB)   (= ILP peak)
execution_correct:   yes

===== 58_conv_transposed_3D__asymmetric_input__asymmetric_kernel =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 2161152 B (2.06 MiB) in total, 7 dependency edges
Upper bound:         2161152 B (2.06 MiB)
Baseline model peak: 2161152 B (2.06 MiB)   (program order = Upper bound)
ILP model peak:      2112000 B (2.01 MiB)   (-2.3%)
solver time:         0.00 s
late_alloc peak:     2112000 B (2.01 MiB)   (-2.3%) -> optimal
Lower bound:         2112000 B (2.01 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = bc9701d8ee2b4645, sum = -23.4627913, out[0] = -0.284527242, out[143999] = -1.09019172
                                 schedule: hash = bc9701d8ee2b4645, sum = -23.4627913, out[0] = -0.284527242, out[143999] = -1.09019172
solver_status:       optimal
solver_time:         0.00
variable_count:      97
re-exported_peak:    2112000 B (2.01 MiB)   (= ILP peak)
execution_correct:   yes

===== 59_conv_standard_3D__asymmetric_input__square_kernel =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 401408 B (0.38 MiB) in total, 1 dependency edges
Upper bound:         401408 B (0.38 MiB)
Baseline model peak: 401408 B (0.38 MiB)   (program order = Upper bound)
ILP model peak:      401408 B (0.38 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     401408 B (0.38 MiB)   (+0.0%) -> optimal
Lower bound:         401408 B (0.38 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 9086a412f77cde62, sum = 860.670806, out[0] = -1.24508297, out[100351] = -0.606225967
                                 schedule: hash = 9086a412f77cde62, sum = 860.670806, out[0] = -1.24508297, out[100351] = -0.606225967
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    401408 B (0.38 MiB)   (= ILP peak)
execution_correct:   yes

===== 60_conv_standard_3D__square_input__asymmetric_kernel =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 1536 B (0.00 MiB) in total, 1 dependency edges
Upper bound:         1536 B (0.00 MiB)
Baseline model peak: 1536 B (0.00 MiB)   (program order = Upper bound)
ILP model peak:      1536 B (0.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     1536 B (0.00 MiB)   (+0.0%) -> optimal
Lower bound:         1536 B (0.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = c7739625ebfeee22, sum = -132.184361, out[0] = -6.62242174, out[383] = -11.1331816
                                 schedule: hash = c7739625ebfeee22, sum = -132.184361, out[0] = -6.62242174, out[383] = -11.1331816
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    1536 B (0.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 61_conv_transposed_3D__square_input__square_kernel =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 712192 B (0.68 MiB) in total, 7 dependency edges
Upper bound:         712192 B (0.68 MiB)
Baseline model peak: 712192 B (0.68 MiB)   (program order = Upper bound)
ILP model peak:      705280 B (0.67 MiB)   (-1.0%)
solver time:         0.00 s
late_alloc peak:     705280 B (0.67 MiB)   (-1.0%) -> optimal
Lower bound:         705280 B (0.67 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 00405465e1034004, sum = -1773.39458, out[0] = -0.2249486, out[63999] = -1.00666046
                                 schedule: hash = 00405465e1034004, sum = -1773.39458, out[0] = -0.2249486, out[63999] = -1.00666046
solver_status:       optimal
solver_time:         0.00
variable_count:      97
re-exported_peak:    705280 B (0.67 MiB)   (= ILP peak)
execution_correct:   yes

===== 62_conv_standard_2D__square_input__asymmetric_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 320000 B (0.31 MiB) in total, 3 dependency edges
Upper bound:         320100 B (0.31 MiB)
Baseline model peak: 320100 B (0.31 MiB)   (program order = Upper bound)
ILP model peak:      320000 B (0.31 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     320000 B (0.31 MiB)   (-0.0%) -> optimal
Lower bound:         320000 B (0.31 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 54c32e9ff56bd9e5, sum = 534.749604, out[0] = 1.30856562, out[39999] = 12.8477545
                                 schedule: hash = 54c32e9ff56bd9e5, sum = 534.749604, out[0] = 1.30856562, out[39999] = 12.8477545
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    320000 B (0.31 MiB)   (= ILP peak)
execution_correct:   yes

===== 63_conv_standard_2D__square_input__square_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 1968128 B (1.88 MiB) in total, 3 dependency edges
Upper bound:         1968376 B (1.88 MiB)
Baseline model peak: 1968376 B (1.88 MiB)   (program order = Upper bound)
ILP model peak:      1968128 B (1.88 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     1968128 B (1.88 MiB)   (-0.0%) -> optimal
Lower bound:         1968128 B (1.88 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 972a6572cc44cab5, sum = -221.396045, out[0] = -1.56580472, out[246015] = 1.54982114
                                 schedule: hash = 972a6572cc44cab5, sum = -221.396045, out[0] = -1.56580472, out[246015] = 1.54982114
solver_status:       optimal
solver_time:         0.00
variable_count:      29
re-exported_peak:    1968128 B (1.88 MiB)   (= ILP peak)
execution_correct:   yes

===== 64_conv_transposed_1D =====
Instance:            12 ops (6 alloc, 6 call), 6 buffers, 4197888 B (4.00 MiB) in total, 11 dependency edges
Upper bound:         4197888 B (4.00 MiB)
Baseline model peak: 4196352 B (4.00 MiB)   (program order)
ILP model peak:      2099456 B (2.00 MiB)   (-50.0%)
solver time:         0.01 s
late_alloc peak:     2099456 B (2.00 MiB)   (-50.0%) -> optimal
Lower bound:         2099456 B (2.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = d100eacc5519bd76, sum = -979.289967, out[0] = 1.30960262, out[262271] = -0.787329376
                                 schedule: hash = d100eacc5519bd76, sum = -979.289967, out[0] = 1.30960262, out[262271] = -0.787329376
solver_status:       optimal
solver_time:         0.01
variable_count:      217
re-exported_peak:    2099456 B (2.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 65_conv_transposed_2D__square_input__asymmetric_kernel =====
Instance:            10 ops (5 alloc, 5 call), 5 buffers, 1115136 B (1.06 MiB) in total, 9 dependency edges
Upper bound:         1115292 B (1.06 MiB)
Baseline model peak: 1115136 B (1.06 MiB)   (program order)
ILP model peak:      769692 B (0.73 MiB)   (-31.0%)
solver time:         0.00 s
late_alloc peak:     769692 B (0.73 MiB)   (-31.0%) -> optimal
Lower bound:         769692 B (0.73 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = e4d67a0c9664e75d, sum = 1821.24348, out[0] = -1.90197217, out[84863] = 0.0934986323
                                 schedule: hash = e4d67a0c9664e75d, sum = 1821.24348, out[0] = -1.90197217, out[84863] = 0.0934986323
solver_status:       optimal
solver_time:         0.00
variable_count:      161
re-exported_peak:    769692 B (0.73 MiB)   (= ILP peak)
execution_correct:   yes

===== 66_conv_standard_3D__asymmetric_input__asymmetric_kernel =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 1536 B (0.00 MiB) in total, 1 dependency edges
Upper bound:         1536 B (0.00 MiB)
Baseline model peak: 1536 B (0.00 MiB)   (program order = Upper bound)
ILP model peak:      1536 B (0.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     1536 B (0.00 MiB)   (+0.0%) -> optimal
Lower bound:         1536 B (0.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = c7739625ebfeee22, sum = -132.184361, out[0] = -6.62242174, out[383] = -11.1331816
                                 schedule: hash = c7739625ebfeee22, sum = -132.184361, out[0] = -6.62242174, out[383] = -11.1331816
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    1536 B (0.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 67_conv_standard_1D =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 4193280 B (4.00 MiB) in total, 3 dependency edges
Upper bound:         4193280 B (4.00 MiB)
Baseline model peak: 4193280 B (4.00 MiB)   (program order = Upper bound)
ILP model peak:      4193280 B (4.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     4193280 B (4.00 MiB)   (+0.0%) -> optimal
Lower bound:         4193280 B (4.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 365ed11cb4006215, sum = 6.10202309, out[0] = 0.790837944, out[524159] = 1.05329478
                                 schedule: hash = 365ed11cb4006215, sum = 6.10202309, out[0] = 0.790837944, out[524159] = 1.05329478
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    4193280 B (4.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 68_conv_transposed_3D__square_input__asymmetric_kernel =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 2161152 B (2.06 MiB) in total, 7 dependency edges
Upper bound:         2161152 B (2.06 MiB)
Baseline model peak: 2161152 B (2.06 MiB)   (program order = Upper bound)
ILP model peak:      2112000 B (2.01 MiB)   (-2.3%)
solver time:         0.00 s
late_alloc peak:     2112000 B (2.01 MiB)   (-2.3%) -> optimal
Lower bound:         2112000 B (2.01 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = bc9701d8ee2b4645, sum = -23.4627913, out[0] = -0.284527242, out[143999] = -1.09019172
                                 schedule: hash = bc9701d8ee2b4645, sum = -23.4627913, out[0] = -0.284527242, out[143999] = -1.09019172
solver_status:       optimal
solver_time:         0.00
variable_count:      97
re-exported_peak:    2112000 B (2.01 MiB)   (= ILP peak)
execution_correct:   yes

===== 69_conv_transposed_2D__asymmetric_input__asymmetric_kernel =====
Instance:            10 ops (5 alloc, 5 call), 5 buffers, 222208 B (0.21 MiB) in total, 9 dependency edges
Upper bound:         222300 B (0.21 MiB)
Baseline model peak: 222208 B (0.21 MiB)   (program order)
ILP model peak:      157276 B (0.15 MiB)   (-29.2%)
solver time:         0.01 s
late_alloc peak:     157276 B (0.15 MiB)   (-29.2%) -> optimal
Lower bound:         157276 B (0.15 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 552dfd2dc883918b, sum = -821.712428, out[0] = -1.56177711, out[14719] = -1.15485287
                                 schedule: hash = 552dfd2dc883918b, sum = -821.712428, out[0] = -1.56177711, out[14719] = -1.15485287
solver_status:       optimal
solver_time:         0.01
variable_count:      161
re-exported_peak:    157276 B (0.15 MiB)   (= ILP peak)
execution_correct:   yes

===== 70_conv_transposed_3D__asymmetric_input__square_kernel =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 712192 B (0.68 MiB) in total, 7 dependency edges
Upper bound:         712192 B (0.68 MiB)
Baseline model peak: 712192 B (0.68 MiB)   (program order = Upper bound)
ILP model peak:      705280 B (0.67 MiB)   (-1.0%)
solver time:         0.00 s
late_alloc peak:     705280 B (0.67 MiB)   (-1.0%) -> optimal
Lower bound:         705280 B (0.67 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 00405465e1034004, sum = -1773.39458, out[0] = -0.2249486, out[63999] = -1.00666046
                                 schedule: hash = 00405465e1034004, sum = -1773.39458, out[0] = -0.2249486, out[63999] = -1.00666046
solver_status:       optimal
solver_time:         0.00
variable_count:      97
re-exported_peak:    705280 B (0.67 MiB)   (= ILP peak)
execution_correct:   yes

===== 71_conv_transposed_2D__asymmetric_input__square_kernel =====
Instance:            10 ops (5 alloc, 5 call), 5 buffers, 1780224 B (1.70 MiB) in total, 9 dependency edges
Upper bound:         1780488 B (1.70 MiB)
Baseline model peak: 1780224 B (1.70 MiB)   (program order)
ILP model peak:      1203720 B (1.15 MiB)   (-32.4%)
solver time:         0.00 s
late_alloc peak:     1203720 B (1.15 MiB)   (-32.4%) -> optimal
Lower bound:         1203720 B (1.15 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = b758acee6c51b67b, sum = 927.523623, out[0] = -0.107920356, out[143615] = 0.106652319
                                 schedule: hash = b758acee6c51b67b, sum = 927.523623, out[0] = -0.107920356, out[143615] = 0.106652319
solver_status:       optimal
solver_time:         0.00
variable_count:      161
re-exported_peak:    1203720 B (1.15 MiB)   (= ILP peak)
execution_correct:   yes

===== 72_conv_transposed_3D_asymmetric_input_asymmetric_kernel___strided_padded_grouped_ =====
Instance:            32 ops (16 alloc, 16 call), 16 buffers, 10907648 B (10.40 MiB) in total, 31 dependency edges
Upper bound:         10907648 B (10.40 MiB)
Baseline model peak: 10883072 B (10.38 MiB)   (program order)
ILP model peak:      4210688 B (4.02 MiB)   (-61.3%)
solver time:         0.14 s
late_alloc peak:     4210688 B (4.02 MiB)   (-61.3%) -> optimal
Lower bound:         4210688 B (4.02 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = d252b739fb181bfc, sum = 1518.67094, out[0] = 0.559100091, out[330751] = -0.15874806
                                 schedule: hash = d252b739fb181bfc, sum = 1518.67094, out[0] = 0.559100091, out[330751] = -0.15874806
solver_status:       optimal
solver_time:         0.14
variable_count:      1537
re-exported_peak:    4210688 B (4.02 MiB)   (= ILP peak)
execution_correct:   yes

===== 73_conv_transposed_3D_asymmetric_input_square_kernel__strided_padded__grouped =====
Instance:            32 ops (16 alloc, 16 call), 16 buffers, 4009216 B (3.82 MiB) in total, 31 dependency edges
Upper bound:         4009216 B (3.82 MiB)
Baseline model peak: 3995392 B (3.81 MiB)   (program order)
ILP model peak:      1067776 B (1.02 MiB)   (-73.3%)
solver time:         0.16 s
late_alloc peak:     1067776 B (1.02 MiB)   (-73.3%) -> optimal
Lower bound:         1067776 B (1.02 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 16cab250000cf056, sum = -743.621384, out[0] = -1.02994835, out[107999] = 0.58065033
                                 schedule: hash = 16cab250000cf056, sum = -743.621384, out[0] = -1.02994835, out[107999] = 0.58065033
solver_status:       optimal
solver_time:         0.16
variable_count:      1537
re-exported_peak:    1067776 B (1.02 MiB)   (= ILP peak)
execution_correct:   yes

===== 74_conv_transposed_1D_dilated =====
Instance:            12 ops (6 alloc, 6 call), 6 buffers, 8414208 B (8.02 MiB) in total, 11 dependency edges
Upper bound:         8414208 B (8.02 MiB)
Baseline model peak: 8410112 B (8.02 MiB)   (program order)
ILP model peak:      4212480 B (4.02 MiB)   (-49.9%)
solver time:         0.00 s
late_alloc peak:     4212480 B (4.02 MiB)   (-49.9%) -> optimal
Lower bound:         4212480 B (4.02 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 217724e20bd1f2e8, sum = -740.367655, out[0] = 0.351244271, out[525631] = 1.39360583
                                 schedule: hash = 217724e20bd1f2e8, sum = -740.367655, out[0] = 0.351244271, out[525631] = 1.39360583
solver_status:       optimal
solver_time:         0.00
variable_count:      217
re-exported_peak:    4212480 B (4.02 MiB)   (= ILP peak)
execution_correct:   yes

===== 75_conv_transposed_2D_asymmetric_input_asymmetric_kernel_strided__grouped____padded____dilated__ =====
Instance:            22 ops (11 alloc, 11 call), 11 buffers, 1415168 B (1.35 MiB) in total, 21 dependency edges
Upper bound:         1415364 B (1.35 MiB)
Baseline model peak: 1412096 B (1.35 MiB)   (program order)
ILP model peak:      516036 B (0.49 MiB)   (-63.5%)
solver time:         0.10 s
late_alloc peak:     516036 B (0.49 MiB)   (-63.5%) -> optimal
Lower bound:         516036 B (0.49 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = f1008fa17e059006, sum = -14.2422747, out[0] = 0, out[53311] = 0
                                 schedule: hash = f1008fa17e059006, sum = -14.2422747, out[0] = 0, out[53311] = 0
solver_status:       optimal
solver_time:         0.10
variable_count:      749
re-exported_peak:    516036 B (0.49 MiB)   (= ILP peak)
execution_correct:   yes

===== 76_conv_standard_1D_dilated_strided__ =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 31744 B (0.03 MiB) in total, 3 dependency edges
Upper bound:         31744 B (0.03 MiB)
Baseline model peak: 31744 B (0.03 MiB)   (program order = Upper bound)
ILP model peak:      31744 B (0.03 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     31744 B (0.03 MiB)   (+0.0%) -> optimal
Lower bound:         31744 B (0.03 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 92704647b4b0409c, sum = -149.84894, out[0] = -1.37572455, out[3967] = 0.67880547
                                 schedule: hash = 92704647b4b0409c, sum = -149.84894, out[0] = -1.37572455, out[3967] = 0.67880547
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    31744 B (0.03 MiB)   (= ILP peak)
execution_correct:   yes

===== 77_conv_transposed_3D_square_input_square_kernel___padded____dilated____strided__ =====
Instance:            32 ops (16 alloc, 16 call), 16 buffers, 9511424 B (9.07 MiB) in total, 31 dependency edges
Upper bound:         9511424 B (9.07 MiB)
Baseline model peak: 9497600 B (9.06 MiB)   (program order)
ILP model peak:      3635456 B (3.47 MiB)   (-61.7%)
solver time:         0.12 s
late_alloc peak:     3635456 B (3.47 MiB)   (-61.7%) -> optimal
Lower bound:         3635456 B (3.47 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = c1b9a32d9a83549a, sum = -1180.86527, out[0] = 0, out[314431] = 0
                                 schedule: hash = c1b9a32d9a83549a, sum = -1180.86527, out[0] = 0, out[314431] = 0
solver_status:       optimal
solver_time:         0.12
variable_count:      1537
re-exported_peak:    3635456 B (3.47 MiB)   (= ILP peak)
execution_correct:   yes

===== 78_conv_transposed_2D_asymmetric_input_asymmetric_kernel___padded__ =====
Instance:            10 ops (5 alloc, 5 call), 5 buffers, 1703936 B (1.62 MiB) in total, 9 dependency edges
Upper bound:         1704196 B (1.63 MiB)
Baseline model peak: 1703936 B (1.62 MiB)   (program order)
ILP model peak:      1165572 B (1.11 MiB)   (-31.6%)
solver time:         0.00 s
late_alloc peak:     1165572 B (1.11 MiB)   (-31.6%) -> optimal
Lower bound:         1165572 B (1.11 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 5645cda9dd6a7875, sum = -1387.7493, out[0] = -0.905527592, out[133119] = 1.01428843
                                 schedule: hash = 5645cda9dd6a7875, sum = -1387.7493, out[0] = -0.905527592, out[133119] = 1.01428843
solver_status:       optimal
solver_time:         0.00
variable_count:      161
re-exported_peak:    1165572 B (1.11 MiB)   (= ILP peak)
execution_correct:   yes

===== 79_conv_transposed_1D_asymmetric_input_square_kernel___padded____strided____dilated__ =====
Instance:            18 ops (9 alloc, 9 call), 9 buffers, 25168896 B (24.00 MiB) in total, 17 dependency edges
Upper bound:         25168896 B (24.00 MiB)
Baseline model peak: 25167360 B (24.00 MiB)   (program order)
ILP model peak:      8390912 B (8.00 MiB)   (-66.7%)
solver time:         0.01 s
late_alloc peak:     8390912 B (8.00 MiB)   (-66.7%) -> optimal
Lower bound:         8390912 B (8.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 8d0a2fcde04d198a, sum = -501.807121, out[0] = 0, out[1048639] = 0
                                 schedule: hash = 8d0a2fcde04d198a, sum = -501.807121, out[0] = 0, out[1048639] = 0
solver_status:       optimal
solver_time:         0.01
variable_count:      487
re-exported_peak:    8390912 B (8.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 80_conv_standard_2D_square_input_asymmetric_kernel___dilated____padded__ =====
Instance:            6 ops (3 alloc, 3 call), 3 buffers, 582656 B (0.56 MiB) in total, 5 dependency edges
Upper bound:         582732 B (0.56 MiB)
Baseline model peak: 582732 B (0.56 MiB)   (program order = Upper bound)
ILP model peak:      475724 B (0.45 MiB)   (-18.4%)
solver time:         0.00 s
late_alloc peak:     475724 B (0.45 MiB)   (-18.4%) -> optimal
Lower bound:         475724 B (0.45 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 746e1e03ff04f75a, sum = 1410.5073, out[0] = 15.8913221, out[26751] = -0.826370955
                                 schedule: hash = 746e1e03ff04f75a, sum = 1410.5073, out[0] = 15.8913221, out[26751] = -0.826370955
solver_status:       optimal
solver_time:         0.00
variable_count:      61
re-exported_peak:    475724 B (0.45 MiB)   (= ILP peak)
execution_correct:   yes

===== 81_conv_transposed_2D_asymmetric_input_square_kernel___dilated____padded____strided__ =====
Instance:            22 ops (11 alloc, 11 call), 11 buffers, 4949504 B (4.72 MiB) in total, 21 dependency edges
Upper bound:         4949740 B (4.72 MiB)
Baseline model peak: 4944896 B (4.72 MiB)   (program order)
ILP model peak:      1909740 B (1.82 MiB)   (-61.4%)
solver time:         0.07 s
late_alloc peak:     1909740 B (1.82 MiB)   (-61.4%) -> optimal
Lower bound:         1909740 B (1.82 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 4569e0b049488f9f, sum = 139.683, out[0] = 0, out[222783] = 0
                                 schedule: hash = 4569e0b049488f9f, sum = 139.683, out[0] = 0, out[222783] = 0
solver_status:       optimal
solver_time:         0.07
variable_count:      749
re-exported_peak:    1909740 B (1.82 MiB)   (= ILP peak)
execution_correct:   yes

===== 82_conv_depthwise_2D_square_input_square_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 460800 B (0.44 MiB) in total, 3 dependency edges
Upper bound:         460800 B (0.44 MiB)
Baseline model peak: 460800 B (0.44 MiB)   (program order = Upper bound)
ILP model peak:      460800 B (0.44 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     460800 B (0.44 MiB)   (+0.0%) -> optimal
Lower bound:         460800 B (0.44 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 7c2f9072a34c9d46, sum = -95.0337056, out[0] = -0.0241189282, out[57599] = -0.41279164
                                 schedule: hash = 7c2f9072a34c9d46, sum = -95.0337056, out[0] = -0.0241189282, out[57599] = -0.41279164
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    460800 B (0.44 MiB)   (= ILP peak)
execution_correct:   yes

===== 83_conv_depthwise_2D_square_input_asymmetric_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 491520 B (0.47 MiB) in total, 3 dependency edges
Upper bound:         491520 B (0.47 MiB)
Baseline model peak: 491520 B (0.47 MiB)   (program order = Upper bound)
ILP model peak:      491520 B (0.47 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     491520 B (0.47 MiB)   (+0.0%) -> optimal
Lower bound:         491520 B (0.47 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = d90d96cf13505342, sum = -116.601426, out[0] = 0.547471404, out[61439] = 0.333735645
                                 schedule: hash = d90d96cf13505342, sum = -116.601426, out[0] = 0.547471404, out[61439] = 0.333735645
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    491520 B (0.47 MiB)   (= ILP peak)
execution_correct:   yes

===== 84_conv_depthwise_2D_asymmetric_input_square_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 215040 B (0.21 MiB) in total, 3 dependency edges
Upper bound:         215040 B (0.21 MiB)
Baseline model peak: 215040 B (0.21 MiB)   (program order = Upper bound)
ILP model peak:      215040 B (0.21 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     215040 B (0.21 MiB)   (+0.0%) -> optimal
Lower bound:         215040 B (0.21 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = e743073b62cc551b, sum = -204.157953, out[0] = -0.0241189282, out[26879] = 1.95741761
                                 schedule: hash = e743073b62cc551b, sum = -204.157953, out[0] = -0.0241189282, out[26879] = 1.95741761
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    215040 B (0.21 MiB)   (= ILP peak)
execution_correct:   yes

===== 85_conv_depthwise_2D_asymmetric_input_asymmetric_kernel =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 27648 B (0.03 MiB) in total, 3 dependency edges
Upper bound:         27648 B (0.03 MiB)
Baseline model peak: 27648 B (0.03 MiB)   (program order = Upper bound)
ILP model peak:      27648 B (0.03 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     27648 B (0.03 MiB)   (+0.0%) -> optimal
Lower bound:         27648 B (0.03 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 9349881a8b3cc38c, sum = -169.653798, out[0] = -0.0508843325, out[3455] = -1.43557763
                                 schedule: hash = 9349881a8b3cc38c, sum = -169.653798, out[0] = -0.0508843325, out[3455] = -1.43557763
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    27648 B (0.03 MiB)   (= ILP peak)
execution_correct:   yes

===== 86_conv_depthwise_separable_2D =====
Instance:            8 ops (4 alloc, 4 call), 4 buffers, 1082368 B (1.03 MiB) in total, 7 dependency edges
Upper bound:         1082368 B (1.03 MiB)
Baseline model peak: 1082368 B (1.03 MiB)   (program order = Upper bound)
ILP model peak:      558080 B (0.53 MiB)   (-48.4%)
solver time:         0.00 s
late_alloc peak:     558080 B (0.53 MiB)   (-48.4%) -> optimal
Lower bound:         558080 B (0.53 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 42fcec646d25fe13, sum = 271.34594, out[0] = -0.754583418, out[65535] = 0.613825619
                                 schedule: hash = 42fcec646d25fe13, sum = 271.34594, out[0] = -0.754583418, out[65535] = 0.613825619
solver_status:       optimal
solver_time:         0.00
variable_count:      97
re-exported_peak:    558080 B (0.53 MiB)   (= ILP peak)
execution_correct:   yes

===== 87_conv_pointwise_2D =====
Instance:            4 ops (2 alloc, 2 call), 2 buffers, 2097152 B (2.00 MiB) in total, 3 dependency edges
Upper bound:         2097152 B (2.00 MiB)
Baseline model peak: 2097152 B (2.00 MiB)   (program order = Upper bound)
ILP model peak:      2097152 B (2.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     2097152 B (2.00 MiB)   (+0.0%) -> optimal
Lower bound:         2097152 B (2.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = aa9b856dcbbcbff7, sum = -230.510259, out[0] = -0.28617081, out[262143] = -1.35955667
                                 schedule: hash = aa9b856dcbbcbff7, sum = -230.510259, out[0] = -0.28617081, out[262143] = -1.35955667
solver_status:       optimal
solver_time:         0.00
variable_count:      25
re-exported_peak:    2097152 B (2.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 88_MinGPTNewGelu =====
Instance:            2 ops (1 alloc, 1 call), 1 buffers, 1048576 B (1.00 MiB) in total, 1 dependency edges
Upper bound:         1048576 B (1.00 MiB)
Baseline model peak: 1048576 B (1.00 MiB)   (program order = Upper bound)
ILP model peak:      1048576 B (1.00 MiB)   (+0.0%)
solver time:         0.00 s
late_alloc peak:     1048576 B (1.00 MiB)   (+0.0%) -> optimal
Lower bound:         1048576 B (1.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 6d8a3bb4d2adfb03, sum = 31588.7213, out[0] = -0.161983579, out[262143] = 0.224937156
                                 schedule: hash = 6d8a3bb4d2adfb03, sum = 31588.7213, out[0] = -0.161983579, out[262143] = 0.224937156
solver_status:       optimal
solver_time:         0.00
variable_count:      7
re-exported_peak:    1048576 B (1.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 89_cumsum =====
Instance:            44 ops (22 alloc, 22 call), 22 buffers, 385867776 B (367.99 MiB) in total, 98 dependency edges
Upper bound:         385867776 B (367.99 MiB)
Baseline model peak: 234872832 B (223.99 MiB)   (program order)
ILP model peak:      218095616 B (207.99 MiB)   (-7.1%)
solver time:         1.26 s
late_alloc peak:     218095616 B (207.99 MiB)   (-7.1%) -> optimal
Lower bound:         218095616 B (207.99 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = fd1bc46455dcfd18, sum = 1000123.42, out[0] = -0.95919466, out[4194303] = 3.99423075
                                 schedule: hash = fd1bc46455dcfd18, sum = 1000123.42, out[0] = -0.95919466, out[4194303] = 3.99423075
solver_status:       optimal
solver_time:         1.26
variable_count:      2905
re-exported_peak:    218095616 B (207.99 MiB)   (= ILP peak)
execution_correct:   yes

===== 90_cumprod =====
Instance:            44 ops (22 alloc, 22 call), 22 buffers, 385867776 B (367.99 MiB) in total, 98 dependency edges
Upper bound:         385867776 B (367.99 MiB)
Baseline model peak: 234872832 B (223.99 MiB)   (program order)
ILP model peak:      218095616 B (207.99 MiB)   (-7.1%)
solver time:         1.08 s
late_alloc peak:     218095616 B (207.99 MiB)   (-7.1%) -> optimal
Lower bound:         218095616 B (207.99 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 75be1f04b6a0abe3, sum = 2.04093174, out[0] = -0.95919466, out[4194303] = -0
                                 schedule: hash = 75be1f04b6a0abe3, sum = 2.04093174, out[0] = -0.95919466, out[4194303] = -0
solver_status:       optimal
solver_time:         1.08
variable_count:      2905
re-exported_peak:    218095616 B (207.99 MiB)   (= ILP peak)
execution_correct:   yes

===== 91_cumsum_reverse =====
Instance:            50 ops (25 alloc, 25 call), 25 buffers, 407363584 B (388.49 MiB) in total, 104 dependency edges
Upper bound:         407363584 B (388.49 MiB)
Baseline model peak: 256368640 B (244.49 MiB)   (program order)
ILP model peak:      239591424 B (228.49 MiB)   (-6.5%)
solver time:         3.57 s
late_alloc peak:     239591424 B (228.49 MiB)   (-6.5%) -> optimal
Lower bound:         239591424 B (228.49 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 92fb30c3c77ed0ce, sum = -1434144.77, out[0] = 0.476664782, out[4194303] = 0.642583847
                                 schedule: hash = 92fb30c3c77ed0ce, sum = -1434144.77, out[0] = 0.476664782, out[4194303] = 0.642583847
solver_status:       optimal
solver_time:         3.57
variable_count:      3751
re-exported_peak:    239591424 B (228.49 MiB)   (= ILP peak)
execution_correct:   yes

===== 92_cumsum_exclusive =====
Instance:            48 ops (24 alloc, 24 call), 24 buffers, 419430400 B (400.00 MiB) in total, 102 dependency edges
Upper bound:         419430400 B (400.00 MiB)
Baseline model peak: 268435456 B (256.00 MiB)   (program order)
ILP model peak:      218095616 B (207.99 MiB)   (-18.8%)
solver time:         2.24 s
late_alloc peak:     218095616 B (207.99 MiB)   (-18.8%) -> optimal
Lower bound:         218095616 B (207.99 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = ed7085a01a4c461d, sum = 1000335.24, out[0] = 0, out[4194303] = 3.35164928
                                 schedule: hash = ed7085a01a4c461d, sum = 1000335.24, out[0] = 0, out[4194303] = 3.35164928
solver_status:       optimal
solver_time:         2.24
variable_count:      3457
re-exported_peak:    218095616 B (207.99 MiB)   (= ILP peak)
execution_correct:   yes

===== 93_masked_cumsum =====
Instance:            46 ops (23 alloc, 23 call), 23 buffers, 402644992 B (383.99 MiB) in total, 100 dependency edges
Upper bound:         402644992 B (383.99 MiB)
Baseline model peak: 234872832 B (223.99 MiB)   (program order)
ILP model peak:      218095616 B (207.99 MiB)   (-7.1%)
solver time:         2.82 s
late_alloc peak:     218095616 B (207.99 MiB)   (-7.1%) -> optimal
Lower bound:         218095616 B (207.99 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 5773446c84429ef7, sum = -3174976.91, out[0] = 0.580964088, out[4194303] = -6.03192759
                                 schedule: hash = 5773446c84429ef7, sum = -3174976.91, out[0] = 0.580964088, out[4194303] = -6.03192759
solver_status:       optimal
solver_time:         2.82
variable_count:      3175
re-exported_peak:    218095616 B (207.99 MiB)   (= ILP peak)
execution_correct:   yes

===== 94_MSELoss =====
Instance:            7 ops (3 alloc, 3 call, 1 read), 3 buffers, 16777736 B (16.00 MiB) in total, 6 dependency edges
Upper bound:         16777736 B (16.00 MiB)
Baseline model peak: 16777736 B (16.00 MiB)   (program order = Upper bound)
ILP model peak:      16777728 B (16.00 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     16777728 B (16.00 MiB)   (-0.0%) -> optimal
Lower bound:         16777728 B (16.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 5f6b6f925c231525, sum = 0.666782618, out[0] = 0.666782618, out[0] = 0.666782618
                                 schedule: hash = 5f6b6f925c231525, sum = 0.666782618, out[0] = 0.666782618, out[0] = 0.666782618
solver_status:       optimal
solver_time:         0.00
variable_count:      71
re-exported_peak:    16777728 B (16.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 95_CrossEntropyLoss =====
Instance:            34 ops (16 alloc, 16 call, 2 read), 16 buffers, 2675744 B (2.55 MiB) in total, 36 dependency edges
Upper bound:         2675744 B (2.55 MiB)
Baseline model peak: 2397200 B (2.29 MiB)   (program order)
ILP model peak:      2123776 B (2.03 MiB)   (-11.4%)
solver time:         13.59 s
late_alloc peak:     2124800 B (2.03 MiB)   (-11.4%)
Lower bound:         2113536 B (2.02 MiB)   (ILP optimal, bound not reached)
Program result:      exit 0 / 0; baseline: hash = d2c5e266f225c68e, sum = 5.68941927, out[0] = 5.68941927, out[0] = 5.68941927
                                 schedule: hash = d2c5e266f225c68e, sum = 5.68941927, out[0] = 5.68941927, out[0] = 5.68941927
solver_status:       optimal
solver_time:         13.59
variable_count:      1701
re-exported_peak:    2123776 B (2.03 MiB)   (= ILP peak)
execution_correct:   yes

===== 96_HuberLoss =====
Instance:            7 ops (3 alloc, 3 call, 1 read), 3 buffers, 16777736 B (16.00 MiB) in total, 6 dependency edges
Upper bound:         16777736 B (16.00 MiB)
Baseline model peak: 16777736 B (16.00 MiB)   (program order = Upper bound)
ILP model peak:      16777728 B (16.00 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     16777728 B (16.00 MiB)   (-0.0%) -> optimal
Lower bound:         16777728 B (16.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = e4c555933ebad6f7, sum = 0.312562406, out[0] = 0.312562406, out[0] = 0.312562406
                                 schedule: hash = e4c555933ebad6f7, sum = 0.312562406, out[0] = 0.312562406, out[0] = 0.312562406
solver_status:       optimal
solver_time:         0.00
variable_count:      71
re-exported_peak:    16777728 B (16.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 97_ScaledDotProductAttention =====
Instance:            20 ops (10 alloc, 10 call), 10 buffers, 2902016 B (2.77 MiB) in total, 23 dependency edges
Upper bound:         2902272 B (2.77 MiB)
Baseline model peak: 2623616 B (2.50 MiB)   (program order)
ILP model peak:      1310848 B (1.25 MiB)   (-50.0%)
solver time:         0.04 s
late_alloc peak:     1310848 B (1.25 MiB)   (-50.0%) -> optimal
Lower bound:         1310848 B (1.25 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 6c5fd8916f7bb8ae, sum = -91.964619, out[0] = -0.111282296, out[131071] = -0.118824206
                                 schedule: hash = 6c5fd8916f7bb8ae, sum = -91.964619, out[0] = -0.111282296, out[131071] = -0.118824206
solver_status:       optimal
solver_time:         0.04
variable_count:      641
re-exported_peak:    1310848 B (1.25 MiB)   (= ILP peak)
execution_correct:   yes

===== 98_KLDivLoss =====
Instance:            7 ops (3 alloc, 3 call, 1 read), 3 buffers, 4194440 B (4.00 MiB) in total, 6 dependency edges
Upper bound:         4194440 B (4.00 MiB)
Baseline model peak: 4194440 B (4.00 MiB)   (program order = Upper bound)
ILP model peak:      4194432 B (4.00 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     4194432 B (4.00 MiB)   (-0.0%) -> optimal
Lower bound:         4194432 B (4.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 04bd2bfe820cf799, sum = nan, out[0] = nan, out[0] = nan
                                 schedule: hash = 04bd2bfe820cf799, sum = nan, out[0] = nan, out[0] = nan
solver_status:       optimal
solver_time:         0.00
variable_count:      71
re-exported_peak:    4194432 B (4.00 MiB)   (= ILP peak)
execution_correct:   yes

===== 99_TripletMarginLoss =====
Instance:            11 ops (5 alloc, 5 call, 1 read), 5 buffers, 278544 B (0.27 MiB) in total, 10 dependency edges
Upper bound:         278544 B (0.27 MiB)
Baseline model peak: 278544 B (0.27 MiB)   (program order = Upper bound)
ILP model peak:      270336 B (0.26 MiB)   (-2.9%)
solver time:         0.00 s
late_alloc peak:     270336 B (0.26 MiB)   (-2.9%) -> optimal
Lower bound:         270336 B (0.26 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 8a959a92a57bbc36, sum = 0.999396384, out[0] = 0.999396384, out[0] = 0.999396384
                                 schedule: hash = 8a959a92a57bbc36, sum = 0.999396384, out[0] = 0.999396384, out[0] = 0.999396384
solver_status:       optimal
solver_time:         0.00
variable_count:      177
re-exported_peak:    270336 B (0.26 MiB)   (= ILP peak)
execution_correct:   yes

===== 100_HingeLoss =====
Instance:            7 ops (3 alloc, 3 call, 1 read), 3 buffers, 16777736 B (16.00 MiB) in total, 6 dependency edges
Upper bound:         16777736 B (16.00 MiB)
Baseline model peak: 16777736 B (16.00 MiB)   (program order = Upper bound)
ILP model peak:      16777728 B (16.00 MiB)   (-0.0%)
solver time:         0.00 s
late_alloc peak:     16777728 B (16.00 MiB)   (-0.0%) -> optimal
Lower bound:         16777728 B (16.00 MiB)   (schedule is optimal)
Program result:      exit 0 / 0; baseline: hash = 8ab1ea92a5abd826, sum = 0.99993521, out[0] = 0.99993521, out[0] = 0.99993521
                                 schedule: hash = 8ab1ea92a5abd826, sum = 0.99993521, out[0] = 0.99993521, out[0] = 0.99993521
solver_status:       optimal
solver_time:         0.00
variable_count:      71
re-exported_peak:    16777728 B (16.00 MiB)   (= ILP peak)
execution_correct:   yes
