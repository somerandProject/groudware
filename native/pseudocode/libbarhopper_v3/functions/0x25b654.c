// rea decompile_all
// name: FUN_0025b654
// address: 0x25b654
// body: available
// range: 0x25b654-0x25be03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0025b654(long param_1,undefined8 *param_2)

{
  undefined2 *puVar1;
  long lVar2;
  float *pfVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  bool bVar6;
  int iVar7;
  undefined8 uVar8;
  char *pcVar9;
  undefined *puVar10;
  undefined8 uVar11;
  code *pcVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  double dVar28;
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  int iVar29;
  int iVar30;
  int iVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  double dVar36;
  undefined1 auVar37 [16];
  double dVar38;
  int *local_70;
  int *local_68;
  
  if ((int *)*param_2 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)*param_2;
    if (iVar7 == 1) {
      if ((int *)param_2[1] == (int *)0x0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)param_2[1];
        if (iVar7 == 1) {
          lVar2 = param_2[4];
          pfVar3 = (float *)param_2[5];
          iVar7 = FUN_003d9114(param_1,param_2,0,&local_68);
          if (iVar7 != 0) {
            return iVar7;
          }
          iVar7 = FUN_003d9270(param_1,param_2,0,&local_70);
          if (iVar7 != 0) {
            return iVar7;
          }
          if (**(int **)(local_68 + 4) < 1) {
            (**(code **)(param_1 + 0x28))
                      (param_1,"%s:%d %s was not true.",
                       "third_party/tensorflow/lite/kernels/activations.cc",0x246,
                       "NumDimensions(input) >= 1");
            return 1;
          }
          iVar7 = *local_68;
          if (iVar7 != 3) {
            if (iVar7 == 7) {
              if (*local_70 == 7) {
                iVar7 = local_70[7];
                if (iVar7 == 0) {
                  fVar15 = (float)local_70[6];
                  fVar16 = fVar15 + -3.0517578e-05;
                  if (fVar15 <= 3.0517578e-05) {
                    fVar16 = 3.0517578e-05 - fVar15;
                  }
                  if (3.051758e-08 < fVar16) {
                    pcVar12 = *(code **)(param_1 + 0x28);
                    pcVar9 = "1.f / 32768";
                    uVar8 = 0x24f;
LAB_0025ba60:
                    auVar23._0_8_ = (double)fVar15;
                    auVar23._8_8_ = 0;
                    (*pcVar12)(auVar23,0,param_1,"%s:%d %s not near %s (%f != %f)",
                               "third_party/tensorflow/lite/kernels/activations.cc",uVar8,
                               "output->params.scale",pcVar9);
                    return 1;
                  }
                  goto LAB_0025ba74;
                }
                pcVar12 = *(code **)(param_1 + 0x28);
                pcVar9 = "output->params.zero_point";
                uVar8 = 0x24d;
              }
              else {
LAB_0025ba74:
                iVar7 = local_68[7];
                if (iVar7 == 0) {
                  iVar7 = local_70[7];
                  if (iVar7 == 0) {
                    iVar30 = 0;
                    iVar31 = 1;
                    lVar14 = 0;
                    iVar29 = 1;
                    iVar7 = 0;
                    auVar24 = NEON_fmov(0xc024000000000000,8);
                    auVar37 = NEON_fmov(0x3fe0000000000000,8);
                    *(long *)(lVar2 + 0x30) = lVar2 + 0x650;
                    dVar38 = auVar37._8_8_;
                    dVar36 = auVar37._0_8_;
                    do {
                      auVar25._0_8_ = (long)iVar30;
                      auVar25._8_8_ = (long)iVar31;
                      auVar37 = NEON_scvtf(auVar25,8);
                      dVar18 = auVar37._0_8_ * 0.01953125 + auVar24._0_8_;
                      dVar28 = auVar37._8_8_ * 0.01953125 + auVar24._8_8_;
                      dVar19 = exp(dVar28);
                      dVar20 = exp(dVar18);
                      dVar28 = exp(dVar28 + 0.009765625);
                      dVar18 = exp(dVar18 + 0.009765625);
                      auVar26._0_8_ = (long)(iVar7 + 1);
                      auVar26._8_8_ = (long)(iVar29 + 1);
                      auVar37 = NEON_scvtf(auVar26,8);
                      dVar21 = exp(auVar37._8_8_ * 0.01953125 + auVar24._8_8_);
                      dVar22 = exp(auVar37._0_8_ * 0.01953125 + auVar24._0_8_);
                      puVar1 = (undefined2 *)(lVar2 + 0x650 + lVar14);
                      auVar27._0_8_ =
                           (double)(long)(dVar20 * 32768.0) -
                           (double)(long)(((double)(long)(((double)(long)(dVar20 * 32768.0) +
                                                          dVar22 * 32768.0) * dVar36) -
                                          (double)(long)(dVar18 * 32768.0)) * dVar36);
                      auVar27._8_8_ =
                           (double)(long)(dVar19 * 32768.0) -
                           (double)(long)(((double)(long)(((double)(long)(dVar19 * 32768.0) +
                                                          dVar21 * 32768.0) * dVar38) -
                                          (double)(long)(dVar28 * 32768.0)) * dVar38);
                      lVar14 = lVar14 + 4;
                      iVar30 = iVar30 + 2;
                      iVar31 = iVar31 + 2;
                      auVar37._12_4_ = 0xc0e00000;
                      auVar37._0_12_ = ZEXT812(0xc0e0000000000000);
                      auVar37 = NEON_fmax(auVar27,auVar37,8);
                      auVar35._12_4_ = 0x40dfffc0;
                      auVar35._0_12_ = ZEXT812(0x40dfffc000000000);
                      auVar37 = NEON_fmin(auVar37,auVar35,8);
                      *puVar1 = (short)(long)auVar37._0_8_;
                      puVar1[1] = (short)(long)auVar37._8_8_;
                      iVar7 = iVar7 + 2;
                      iVar29 = iVar29 + 2;
                    } while (lVar14 != 0x400);
                    *(undefined2 *)(lVar2 + 0xa50) = 0x7fff;
                    iVar30 = 0;
                    iVar31 = 1;
                    iVar29 = 1;
                    iVar7 = 0;
                    lVar14 = 0;
                    auVar24 = NEON_fmov(0x3ff0000000000000,8);
                    *(long *)(lVar2 + 0x38) = lVar2 + 0xa52;
                    do {
                      auVar32._0_8_ = (long)iVar30;
                      auVar32._8_8_ = (long)iVar31;
                      auVar37 = NEON_scvtf(auVar32,8);
                      auVar34._0_8_ = (long)(iVar7 + 1);
                      auVar34._8_8_ = (long)(iVar29 + 1);
                      auVar35 = NEON_scvtf(auVar34,8);
                      dVar20 = auVar37._0_8_ * 0.001953125 + 0.0;
                      dVar28 = auVar37._8_8_ * 0.001953125 + 0.0;
                      dVar18 = auVar24._0_8_;
                      dVar19 = auVar24._8_8_;
                      dVar21 = (double)(long)((dVar18 / (dVar20 + dVar18)) * 32768.0);
                      dVar22 = (double)(long)((dVar19 / (dVar28 + dVar19)) * 32768.0);
                      auVar33._0_8_ =
                           dVar21 - (double)(long)(((double)(long)((dVar21 + (dVar18 / (auVar35.
                                                  _0_8_ * 0.001953125 + 0.0 + dVar18)) * 32768.0) *
                                                  dVar36) - (double)(long)((dVar18 / (dVar20 + 
                                                  0.0009765625 + dVar18)) * 32768.0)) * dVar36);
                      auVar33._8_8_ =
                           dVar22 - (double)(long)(((double)(long)((dVar22 + (dVar19 / (auVar35.
                                                  _8_8_ * 0.001953125 + 0.0 + dVar19)) * 32768.0) *
                                                  dVar38) - (double)(long)((dVar19 / (dVar28 + 
                                                  0.0009765625 + dVar19)) * 32768.0)) * dVar38);
                      auVar4._8_8_ = 0xc0e0000000000000;
                      auVar4._0_8_ = 0xc0e0000000000000;
                      auVar37 = NEON_fmax(auVar33,auVar4,8);
                      auVar5._8_8_ = 0x40dfffc000000000;
                      auVar5._0_8_ = 0x40dfffc000000000;
                      auVar37 = NEON_fmin(auVar37,auVar5,8);
                      puVar1 = (undefined2 *)(lVar2 + 0xa52 + lVar14);
                      lVar14 = lVar14 + 4;
                      iVar7 = iVar7 + 2;
                      iVar29 = iVar29 + 2;
                      iVar30 = iVar30 + 2;
                      iVar31 = iVar31 + 2;
                      *puVar1 = (short)(long)auVar37._0_8_;
                      puVar1[1] = (short)(long)auVar37._8_8_;
                    } while (lVar14 != 0x400);
                    *(undefined2 *)(lVar2 + 0xe52) = 0x4000;
                    *(int *)(lVar2 + 0x1c) = local_70[7];
                    *(int *)(lVar2 + 0x20) = local_70[6];
                    auVar24._0_8_ = (double)((float)local_68[6] * *pfVar3) / 0.00015259021896696422;
                    auVar24._8_8_ = 0;
                    FUN_003da2e4(auVar24,lVar2 + 8,lVar2 + 0xc);
                    goto LAB_0025b99c;
                  }
                  pcVar12 = *(code **)(param_1 + 0x28);
                  pcVar9 = "output->params.zero_point";
                  uVar8 = 0x278;
                }
                else {
                  pcVar12 = *(code **)(param_1 + 0x28);
                  pcVar9 = "input->params.zero_point";
                  uVar8 = 0x277;
                }
              }
              puVar10 = &DAT_0012d22d;
              uVar11 = 0;
LAB_0025bae4:
              (*pcVar12)(param_1,"%s:%d %s != %s (%d != %d)",
                         "third_party/tensorflow/lite/kernels/activations.cc",uVar8,pcVar9,puVar10,
                         iVar7,uVar11);
              return 1;
            }
            if (iVar7 != 9) goto LAB_0025b99c;
            if (*local_70 == 9) {
              iVar7 = local_70[7];
              if (iVar7 != -0x80) {
                pcVar12 = *(code **)(param_1 + 0x28);
                pcVar9 = "output->params.zero_point";
                puVar10 = &DAT_00136a0f;
                uVar8 = 0x249;
                uVar11 = 0xffffff80;
                goto LAB_0025bae4;
              }
              fVar15 = (float)local_70[6];
              fVar16 = fVar15 + -0.00390625;
              if (fVar15 <= 0.00390625) {
                fVar16 = 0.00390625 - fVar15;
              }
              if (3.90625e-06 < fVar16) {
                pcVar12 = *(code **)(param_1 + 0x28);
                pcVar9 = "1.f / 256";
                uVar8 = 0x24b;
                goto LAB_0025ba60;
              }
            }
          }
          if ((*local_70 == 9) || (*local_70 == 3)) {
            lVar14 = lVar2 + 0x450;
            *(long *)(lVar2 + 0x40) = lVar14;
            *(long *)(lVar2 + 0x48) = lVar2 + 0x550;
            fVar16 = (float)local_68[6];
            fVar15 = *pfVar3;
            lVar13 = 0;
            while( true ) {
              fVar17 = expf(fVar16 * fVar15 * (float)((int)lVar13 + -0xff));
              iVar7 = (int)(fVar17 * 65535.0 + 0.5);
              if (0xfffe < iVar7) {
                iVar7 = 0xffff;
              }
              *(char *)(lVar14 + lVar13) = (char)((uint)iVar7 >> 8);
              *(char *)(*(long *)(lVar2 + 0x48) + lVar13) = (char)iVar7;
              if (lVar13 == 0xff) break;
              lVar14 = *(long *)(lVar2 + 0x40);
              lVar13 = lVar13 + 1;
            }
          }
          else {
            *(long *)(lVar2 + 0x28) = lVar2 + 0x50;
            fVar16 = (float)local_68[6];
            fVar17 = *pfVar3;
            fVar15 = expf(fVar17 * -fVar16 * 0.0);
            iVar7 = 1;
            *(float *)(lVar2 + 0x44c) = fVar15;
            lVar14 = 0x3f8;
            do {
              lVar13 = *(long *)(lVar2 + 0x28);
              fVar15 = expf(fVar17 * -fVar16 * (float)iVar7);
              *(float *)(lVar13 + lVar14) = fVar15;
              bVar6 = lVar14 != 0;
              iVar7 = iVar7 + 1;
              lVar14 = lVar14 + -4;
            } while (bVar6);
          }
          *(int *)(lVar2 + 0x1c) = local_70[7];
          *(int *)(lVar2 + 0x20) = local_70[6];
LAB_0025b99c:
          pcVar12 = *(code **)(param_1 + 0x20);
          uVar8 = FUN_004432c0(*(undefined8 *)(local_68 + 4));
          iVar7 = (*pcVar12)(param_1,local_70,uVar8);
          return iVar7;
        }
      }
      pcVar12 = *(code **)(param_1 + 0x28);
      pcVar9 = "NumOutputs(node)";
      uVar8 = 0x240;
      goto LAB_0025b7f4;
    }
  }
  pcVar12 = *(code **)(param_1 + 0x28);
  pcVar9 = "NumInputs(node)";
  uVar8 = 0x23f;
LAB_0025b7f4:
  (*pcVar12)(param_1,"%s:%d %s != %s (%d != %d)",
             "third_party/tensorflow/lite/kernels/activations.cc",uVar8,pcVar9,&DAT_00132fdb,iVar7,1
            );
  return 1;
}

