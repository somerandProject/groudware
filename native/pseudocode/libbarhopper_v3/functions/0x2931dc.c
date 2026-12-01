// rea decompile_all
// name: FUN_002931dc
// address: 0x2931dc
// body: available
// range: 0x2931dc-0x2938fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_002931dc(long param_1,float *param_2,undefined4 *param_3,int param_4)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [12];
  float *pfVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  undefined1 uVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  undefined2 uVar12;
  undefined2 uVar13;
  undefined2 uVar14;
  undefined2 uVar15;
  undefined1 (*pauVar16) [12];
  int *piVar17;
  undefined8 uVar18;
  float *pfVar19;
  float *pfVar20;
  float *pfVar21;
  long lVar22;
  ulong uVar23;
  ulong uVar24;
  undefined1 (*pauVar25) [16];
  undefined1 (*pauVar26) [12];
  float *pfVar27;
  ulong uVar28;
  code *pcVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined8 uVar32;
  ulong uVar33;
  ulong uVar34;
  undefined1 auVar35 [16];
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      lVar22 = (long)param_4;
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = lVar22 * 4 - 4;
      pfVar21 = pfVar19;
      pfVar20 = param_2;
      if ((0x1b < uVar23) && ((param_2 + lVar22 <= pfVar19 || (pfVar19 + lVar22 <= param_2)))) {
        uVar23 = (uVar23 >> 2) + 1;
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pauVar25 = (undefined1 (*) [16])(param_2 + 4);
        pfVar21 = pfVar19 + uVar24;
        pfVar20 = param_2 + uVar24;
        pfVar19 = pfVar19 + 4;
        uVar28 = uVar24;
        do {
          pauVar1 = pauVar25 + -1;
          auVar35 = *pauVar25;
          pauVar25 = pauVar25 + 2;
          uVar28 = uVar28 - 8;
          auVar31 = NEON_scvtf(*pauVar1,4);
          auVar35 = NEON_scvtf(auVar35,4);
          *(long *)(pfVar19 + -2) = auVar31._8_8_;
          *(long *)(pfVar19 + -4) = auVar31._0_8_;
          *(long *)(pfVar19 + 2) = auVar35._8_8_;
          *(long *)pfVar19 = auVar35._0_8_;
          pfVar19 = pfVar19 + 8;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar19 = pfVar20 + 1;
        *pfVar21 = (float)(int)*pfVar20;
        pfVar21 = pfVar21 + 1;
        pfVar20 = pfVar19;
      } while (param_2 + param_4 != pfVar19);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      lVar22 = (long)param_4;
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = lVar22 * 4 - 4;
      pfVar21 = pfVar19;
      pfVar20 = param_2;
      if ((0x1b < uVar23) && ((param_2 + lVar22 <= pfVar19 || (pfVar19 + lVar22 <= param_2)))) {
        uVar23 = (uVar23 >> 2) + 1;
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pfVar27 = param_2 + 4;
        pfVar21 = pfVar19 + uVar24;
        pfVar20 = param_2 + uVar24;
        pfVar19 = pfVar19 + 4;
        uVar28 = uVar24;
        do {
          uVar18 = *(undefined8 *)(pfVar27 + -4);
          pfVar3 = pfVar27 + -2;
          uVar32 = *(undefined8 *)pfVar27;
          uVar4 = *(undefined8 *)(pfVar27 + 2);
          pfVar27 = pfVar27 + 8;
          uVar28 = uVar28 - 8;
          *(undefined8 *)(pfVar19 + -2) = *(undefined8 *)pfVar3;
          *(undefined8 *)(pfVar19 + -4) = uVar18;
          *(undefined8 *)(pfVar19 + 2) = uVar4;
          *(undefined8 *)pfVar19 = uVar32;
          pfVar19 = pfVar19 + 8;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar19 = pfVar20 + 1;
        *pfVar21 = *pfVar20;
        pfVar21 = pfVar21 + 1;
        pfVar20 = pfVar19;
      } while (param_2 + param_4 != pfVar19);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = (long)param_4 * 4 - 4;
      pfVar20 = param_2;
      pfVar21 = pfVar19;
      if ((0x1b < uVar23) &&
         ((uVar23 = (uVar23 >> 2) + 1, param_2 + uVar23 <= pfVar19 ||
          ((float *)((long)pfVar19 + uVar23) <= param_2)))) {
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pfVar27 = param_2 + 4;
        pfVar21 = (float *)((long)pfVar19 + uVar24);
        pfVar20 = param_2 + uVar24;
        pfVar19 = pfVar19 + 1;
        uVar28 = uVar24;
        do {
          pfVar3 = pfVar27 + -4;
          pfVar5 = pfVar27 + -3;
          pfVar6 = pfVar27 + -2;
          pfVar7 = pfVar27 + -1;
          uVar8 = *(undefined1 *)pfVar27;
          pfVar9 = pfVar27 + 1;
          pfVar10 = pfVar27 + 2;
          pfVar11 = pfVar27 + 3;
          pfVar27 = pfVar27 + 8;
          uVar28 = uVar28 - 8;
          *(ulong *)(pfVar19 + -1) =
               CONCAT44(CONCAT13(*(undefined1 *)pfVar11,
                                 CONCAT12(*(undefined1 *)pfVar10,
                                          CONCAT11(*(undefined1 *)pfVar9,uVar8))),
                        CONCAT13(*(undefined1 *)pfVar7,
                                 CONCAT12(*(undefined1 *)pfVar6,
                                          CONCAT11(*(undefined1 *)pfVar5,*(undefined1 *)pfVar3))));
          pfVar19 = pfVar19 + 2;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar19 = pfVar20 + 1;
        *(char *)pfVar21 = SUB41(*pfVar20,0);
        pfVar20 = pfVar19;
        pfVar21 = (float *)((long)pfVar21 + 1);
      } while (param_2 + param_4 != pfVar19);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = (long)param_4 * 4 - 4;
      pfVar20 = param_2;
      pfVar21 = pfVar19;
      if ((0xb < uVar23) &&
         ((uVar23 = (uVar23 >> 2) + 1, param_2 + uVar23 <= pfVar19 ||
          (pfVar19 + uVar23 * 2 <= param_2)))) {
        uVar24 = uVar23 & 0x7ffffffffffffffc;
        pfVar27 = param_2 + 2;
        pfVar21 = pfVar19 + uVar24 * 2;
        pfVar20 = param_2 + uVar24;
        pfVar19 = pfVar19 + 4;
        uVar28 = uVar24;
        do {
          uVar18 = *(undefined8 *)(pfVar27 + -2);
          uVar32 = *(undefined8 *)pfVar27;
          pfVar27 = pfVar27 + 4;
          uVar28 = uVar28 - 4;
          *(long *)(pfVar19 + -2) = (long)(int)((ulong)uVar18 >> 0x20);
          *(long *)(pfVar19 + -4) = (long)(int)uVar18;
          *(long *)(pfVar19 + 2) = (long)(int)((ulong)uVar32 >> 0x20);
          *(long *)pfVar19 = (long)(int)uVar32;
          pfVar19 = pfVar19 + 8;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar19 = pfVar20 + 1;
        *(long *)pfVar21 = (long)(int)*pfVar20;
        pfVar20 = pfVar19;
        pfVar21 = pfVar21 + 2;
      } while (param_2 + param_4 != pfVar19);
      return 0;
    }
    break;
  default:
    pcVar29 = *(code **)(param_1 + 0x28);
    uVar18 = FUN_004436ec(*param_3);
    (*pcVar29)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar18,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = (long)param_4 * 4 - 4;
      pfVar21 = param_2;
      if ((0x1b < uVar23) &&
         ((uVar23 = (uVar23 >> 2) + 1, param_2 + uVar23 <= pfVar19 ||
          ((float *)((long)pfVar19 + uVar23) <= param_2)))) {
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pfVar20 = param_2 + 4;
        pfVar27 = pfVar19 + 1;
        pfVar19 = (float *)((long)pfVar19 + uVar24);
        pfVar21 = param_2 + uVar24;
        uVar28 = uVar24;
        do {
          pfVar3 = pfVar20 + -4;
          pfVar5 = pfVar20 + -3;
          pfVar6 = pfVar20 + -2;
          pfVar7 = pfVar20 + -1;
          fVar30 = *pfVar20;
          pfVar9 = pfVar20 + 1;
          pfVar10 = pfVar20 + 2;
          pfVar11 = pfVar20 + 3;
          pfVar20 = pfVar20 + 8;
          uVar28 = uVar28 - 8;
          uVar33 = (ulong)CONCAT16(~-(*pfVar7 == 0.0),
                                   (uint6)CONCAT14(~-(*pfVar6 == 0.0),
                                                   (uint)CONCAT12(~-(*pfVar5 == 0.0),
                                                                  (ushort)(byte)~-(*pfVar3 == 0.0)))
                                  ) & 0x1000100010001;
          uVar34 = (ulong)CONCAT16(~-(*pfVar11 == 0.0),
                                   (uint6)CONCAT14(~-(*pfVar10 == 0.0),
                                                   (uint)CONCAT12(~-(*pfVar9 == 0.0),
                                                                  (ushort)(byte)~-(fVar30 == 0.0))))
                   & 0x1000100010001;
          *(ulong *)(pfVar27 + -1) =
               CONCAT44(CONCAT13((char)(uVar34 >> 0x30),
                                 CONCAT12((char)(uVar34 >> 0x20),
                                          CONCAT11((char)(uVar34 >> 0x10),(char)uVar34))),
                        CONCAT13((char)(uVar33 >> 0x30),
                                 CONCAT12((char)(uVar33 >> 0x20),
                                          CONCAT11((char)(uVar33 >> 0x10),(char)uVar33))));
          pfVar27 = pfVar27 + 2;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar20 = pfVar21 + 1;
        *(bool *)pfVar19 = *pfVar21 != 0.0;
        pfVar21 = pfVar20;
        pfVar19 = (float *)((long)pfVar19 + 1);
      } while (param_2 + param_4 != pfVar20);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = (long)param_4 * 4 - 4;
      pfVar20 = param_2;
      pfVar21 = pfVar19;
      if ((0x1b < uVar23) &&
         ((uVar23 = (uVar23 >> 2) + 1, param_2 + uVar23 <= pfVar19 ||
          ((float *)((long)pfVar19 + uVar23 * 2) <= param_2)))) {
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pfVar27 = param_2 + 4;
        pfVar21 = (float *)((long)pfVar19 + uVar24 * 2);
        pfVar20 = param_2 + uVar24;
        pfVar19 = pfVar19 + 2;
        uVar28 = uVar24;
        do {
          pfVar3 = pfVar27 + -4;
          pfVar5 = pfVar27 + -3;
          pfVar6 = pfVar27 + -2;
          pfVar7 = pfVar27 + -1;
          uVar12 = *(undefined2 *)pfVar27;
          uVar13 = *(undefined2 *)(pfVar27 + 1);
          uVar14 = *(undefined2 *)(pfVar27 + 2);
          uVar15 = *(undefined2 *)(pfVar27 + 3);
          pfVar27 = pfVar27 + 8;
          uVar28 = uVar28 - 8;
          *(ulong *)(pfVar19 + -2) =
               CONCAT26(*(undefined2 *)pfVar7,
                        CONCAT24(*(undefined2 *)pfVar6,
                                 CONCAT22(*(undefined2 *)pfVar5,*(undefined2 *)pfVar3)));
          *(ulong *)pfVar19 = CONCAT26(uVar15,CONCAT24(uVar14,CONCAT22(uVar13,uVar12)));
          pfVar19 = pfVar19 + 4;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar19 = pfVar20 + 1;
        *(short *)pfVar21 = SUB42(*pfVar20,0);
        pfVar20 = pfVar19;
        pfVar21 = (float *)((long)pfVar21 + 2);
      } while (param_2 + param_4 != pfVar19);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      pfVar21 = *(float **)(param_3 + 2);
      uVar23 = (long)param_4 * 4 - 4;
      pfVar19 = param_2;
      if ((0x1b < uVar23) &&
         ((uVar23 = (uVar23 >> 2) + 1, param_2 + uVar23 <= pfVar21 ||
          (pfVar21 + uVar23 * 2 <= param_2)))) {
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pfVar20 = pfVar21 + 8;
        pauVar26 = (undefined1 (*) [12])(param_2 + 4);
        pfVar19 = param_2 + uVar24;
        pfVar21 = pfVar21 + uVar24 * 2;
        uVar28 = uVar24;
        do {
          pauVar16 = pauVar26 + -2;
          piVar17 = (int *)*pauVar26;
          auVar2 = *pauVar26;
          uVar28 = uVar28 - 8;
          pauVar26 = (undefined1 (*) [12])((long)pauVar26[2] + 8);
          auVar31 = NEON_scvtf(*(undefined1 (*) [16])((long)*pauVar16 + 8),4);
          auVar35._12_4_ = (int)((ulong)*(undefined8 *)(piVar17 + 2) >> 0x20);
          auVar35._0_12_ = auVar2;
          auVar35 = NEON_scvtf(auVar35,4);
          pfVar20[-8] = auVar31._0_4_;
          pfVar20[-7] = 0.0;
          pfVar20[-6] = auVar31._4_4_;
          pfVar20[-5] = 0.0;
          pfVar20[-4] = auVar31._8_4_;
          pfVar20[-3] = 0.0;
          pfVar20[-2] = auVar31._12_4_;
          pfVar20[-1] = 0.0;
          *pfVar20 = auVar35._0_4_;
          pfVar20[1] = 0.0;
          pfVar20[2] = auVar35._4_4_;
          pfVar20[3] = 0.0;
          pfVar20[4] = auVar35._8_4_;
          pfVar20[5] = 0.0;
          pfVar20[6] = auVar35._12_4_;
          pfVar20[7] = 0.0;
          pfVar20 = pfVar20 + 0x10;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar20 = pfVar19 + 1;
        fVar30 = *pfVar19;
        pfVar21[1] = 0.0;
        *pfVar21 = (float)(int)fVar30;
        pfVar19 = pfVar20;
        pfVar21 = pfVar21 + 2;
      } while (param_2 + param_4 != pfVar20);
      return 0;
    }
    break;
  case 9:
    if (param_4 != 0) {
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = (long)param_4 * 4 - 4;
      pfVar20 = param_2;
      pfVar21 = pfVar19;
      if ((0x1b < uVar23) &&
         ((uVar23 = (uVar23 >> 2) + 1, param_2 + uVar23 <= pfVar19 ||
          ((float *)((long)pfVar19 + uVar23) <= param_2)))) {
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pfVar27 = param_2 + 4;
        pfVar21 = (float *)((long)pfVar19 + uVar24);
        pfVar20 = param_2 + uVar24;
        pfVar19 = pfVar19 + 1;
        uVar28 = uVar24;
        do {
          pfVar3 = pfVar27 + -4;
          pfVar5 = pfVar27 + -3;
          pfVar6 = pfVar27 + -2;
          pfVar7 = pfVar27 + -1;
          uVar8 = *(undefined1 *)pfVar27;
          pfVar9 = pfVar27 + 1;
          pfVar10 = pfVar27 + 2;
          pfVar11 = pfVar27 + 3;
          pfVar27 = pfVar27 + 8;
          uVar28 = uVar28 - 8;
          *(ulong *)(pfVar19 + -1) =
               CONCAT44(CONCAT13(*(undefined1 *)pfVar11,
                                 CONCAT12(*(undefined1 *)pfVar10,
                                          CONCAT11(*(undefined1 *)pfVar9,uVar8))),
                        CONCAT13(*(undefined1 *)pfVar7,
                                 CONCAT12(*(undefined1 *)pfVar6,
                                          CONCAT11(*(undefined1 *)pfVar5,*(undefined1 *)pfVar3))));
          pfVar19 = pfVar19 + 2;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar19 = pfVar20 + 1;
        *(char *)pfVar21 = SUB41(*pfVar20,0);
        pfVar20 = pfVar19;
        pfVar21 = (float *)((long)pfVar21 + 1);
      } while (param_2 + param_4 != pfVar19);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      lVar22 = (long)param_4;
      pfVar19 = *(float **)(param_3 + 2);
      uVar23 = lVar22 * 4 - 4;
      pfVar21 = pfVar19;
      pfVar20 = param_2;
      if ((0x1b < uVar23) && ((param_2 + lVar22 <= pfVar19 || (pfVar19 + lVar22 <= param_2)))) {
        uVar23 = (uVar23 >> 2) + 1;
        uVar24 = uVar23 & 0x7ffffffffffffff8;
        pfVar27 = param_2 + 4;
        pfVar21 = pfVar19 + uVar24;
        pfVar20 = param_2 + uVar24;
        pfVar19 = pfVar19 + 4;
        uVar28 = uVar24;
        do {
          uVar18 = *(undefined8 *)(pfVar27 + -4);
          pfVar3 = pfVar27 + -2;
          uVar32 = *(undefined8 *)pfVar27;
          uVar4 = *(undefined8 *)(pfVar27 + 2);
          pfVar27 = pfVar27 + 8;
          uVar28 = uVar28 - 8;
          *(undefined8 *)(pfVar19 + -2) = *(undefined8 *)pfVar3;
          *(undefined8 *)(pfVar19 + -4) = uVar18;
          *(undefined8 *)(pfVar19 + 2) = uVar4;
          *(undefined8 *)pfVar19 = uVar32;
          pfVar19 = pfVar19 + 8;
        } while (uVar28 != 0);
        if (uVar23 == uVar24) {
          return 0;
        }
      }
      do {
        pfVar19 = pfVar20 + 1;
        *pfVar21 = *pfVar20;
        pfVar21 = pfVar21 + 1;
        pfVar20 = pfVar19;
      } while (param_2 + param_4 != pfVar19);
    }
  }
  return 0;
}

