// rea decompile_all
// name: FUN_00295d70
// address: 0x295d70
// body: available
// range: 0x295d70-0x296547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00295d70(long param_1,float *param_2,undefined4 *param_3,int param_4)

{
  float *pfVar3;
  float *pfVar2;
  float *pfVar1;
  float *pfVar6;
  float *pfVar5;
  float *pfVar4;
  undefined8 uVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  float *pfVar15;
  code *pcVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined8 uVar20;
  float fVar21;
  undefined8 uVar22;
  float fVar23;
  ulong uVar24;
  undefined8 uVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      pfVar8 = *(float **)(param_3 + 2);
      uVar11 = (long)param_4 * 8 - 8;
      pfVar9 = pfVar8;
      pfVar10 = param_2;
      if ((0x3f < uVar11) &&
         ((param_2 + (long)param_4 * 2 + -1 <= pfVar8 ||
          ((float *)((long)pfVar8 + (uVar11 >> 1) + 4) <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 8;
        if ((uVar11 & 7) != 0) {
          uVar24 = uVar11 & 7;
        }
        lVar14 = uVar11 - uVar24;
        pfVar12 = param_2 + 8;
        pfVar10 = param_2 + lVar14 * 2;
        pfVar9 = pfVar8 + lVar14;
        pfVar8 = pfVar8 + 4;
        do {
          fVar17 = *pfVar12;
          fVar18 = pfVar12[2];
          fVar19 = pfVar12[4];
          fVar21 = pfVar12[6];
          fVar23 = pfVar12[-8];
          fVar26 = pfVar12[-6];
          pfVar3 = pfVar12 + -4;
          pfVar2 = pfVar12 + -2;
          pfVar12 = pfVar12 + 0x10;
          lVar14 = lVar14 + -8;
          *(ulong *)(pfVar8 + -2) = CONCAT44(*pfVar2,*pfVar3);
          *(ulong *)(pfVar8 + -4) = CONCAT44(fVar26,fVar23);
          *(ulong *)(pfVar8 + 2) = CONCAT44(fVar21,fVar19);
          *(ulong *)pfVar8 = CONCAT44(fVar18,fVar17);
          pfVar8 = pfVar8 + 8;
        } while (lVar14 != 0);
      }
      do {
        pfVar8 = pfVar10 + 2;
        *pfVar9 = *pfVar10;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar8;
      } while (param_2 + (long)param_4 * 2 != pfVar8);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      pfVar8 = *(float **)(param_3 + 2);
      uVar11 = (long)param_4 * 8 - 8;
      pfVar9 = pfVar8;
      pfVar10 = param_2;
      if ((0x3f < uVar11) &&
         ((param_2 + (long)param_4 * 2 + -1 <= pfVar8 ||
          ((float *)((long)pfVar8 + (uVar11 >> 1) + 4) <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 8;
        if ((uVar11 & 7) != 0) {
          uVar24 = uVar11 & 7;
        }
        lVar14 = uVar11 - uVar24;
        pfVar12 = param_2 + 8;
        pfVar10 = param_2 + lVar14 * 2;
        pfVar9 = pfVar8 + lVar14;
        pfVar8 = pfVar8 + 4;
        do {
          fVar17 = *pfVar12;
          fVar18 = pfVar12[2];
          fVar19 = pfVar12[4];
          fVar21 = pfVar12[6];
          fVar23 = pfVar12[-8];
          fVar26 = pfVar12[-6];
          pfVar2 = pfVar12 + -4;
          pfVar3 = pfVar12 + -2;
          pfVar12 = pfVar12 + 0x10;
          lVar14 = lVar14 + -8;
          *(ulong *)(pfVar8 + -2) = CONCAT44((int)*pfVar3,(int)*pfVar2);
          *(ulong *)(pfVar8 + -4) = CONCAT44((int)fVar26,(int)fVar23);
          *(ulong *)(pfVar8 + 2) = CONCAT44((int)fVar21,(int)fVar19);
          *(ulong *)pfVar8 = CONCAT44((int)fVar18,(int)fVar17);
          pfVar8 = pfVar8 + 8;
        } while (lVar14 != 0);
      }
      do {
        pfVar8 = pfVar10 + 2;
        *pfVar9 = (float)(int)*pfVar10;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar8;
      } while (param_2 + (long)param_4 * 2 != pfVar8);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      pfVar8 = *(float **)(param_3 + 2);
      uVar11 = (long)param_4 * 8 - 8;
      pfVar10 = param_2;
      pfVar9 = pfVar8;
      if ((0x3f < uVar11) &&
         ((param_2 + (long)param_4 * 2 + -1 <= pfVar8 ||
          ((float *)((long)pfVar8 + (uVar11 >> 3) + 1) <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 8;
        if ((uVar11 & 7) != 0) {
          uVar24 = uVar11 & 7;
        }
        lVar14 = uVar11 - uVar24;
        pfVar12 = param_2 + 8;
        pfVar10 = param_2 + lVar14 * 2;
        pfVar9 = (float *)((long)pfVar8 + lVar14);
        pfVar8 = pfVar8 + 1;
        do {
          pfVar15 = pfVar12 + -8;
          fVar17 = *pfVar12;
          pfVar1 = pfVar12 + 2;
          pfVar2 = pfVar12 + 4;
          pfVar3 = pfVar12 + 6;
          pfVar4 = pfVar12 + -6;
          pfVar5 = pfVar12 + -4;
          pfVar6 = pfVar12 + -2;
          pfVar12 = pfVar12 + 0x10;
          lVar14 = lVar14 + -8;
          *(ulong *)(pfVar8 + -1) =
               CONCAT44(CONCAT13((char)(int)*pfVar3,
                                 CONCAT12((char)(int)*pfVar2,
                                          CONCAT11((char)(int)*pfVar1,(char)(int)fVar17))),
                        CONCAT13((char)(int)*pfVar6,
                                 CONCAT12((char)(int)*pfVar5,
                                          CONCAT11((char)(int)*pfVar4,(char)(int)*pfVar15))));
          pfVar8 = pfVar8 + 2;
        } while (lVar14 != 0);
      }
      do {
        pfVar8 = pfVar10 + 2;
        *(char *)pfVar9 = (char)(int)*pfVar10;
        pfVar10 = pfVar8;
        pfVar9 = (float *)((long)pfVar9 + 1);
      } while (param_2 + (long)param_4 * 2 != pfVar8);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      lVar14 = (long)param_4;
      pfVar8 = *(float **)(param_3 + 2);
      uVar11 = lVar14 * 8 - 8;
      pfVar9 = pfVar8;
      pfVar10 = param_2;
      if ((0x1f < uVar11) &&
         ((param_2 + lVar14 * 2 + -1 <= pfVar8 || (pfVar8 + lVar14 * 2 <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 4;
        if ((uVar11 & 3) != 0) {
          uVar24 = uVar11 & 3;
        }
        lVar14 = uVar11 - uVar24;
        pfVar12 = param_2 + 4;
        pfVar10 = param_2 + lVar14 * 2;
        pfVar9 = pfVar8 + lVar14 * 2;
        pfVar8 = pfVar8 + 4;
        do {
          fVar17 = *pfVar12;
          fVar18 = pfVar12[2];
          fVar19 = pfVar12[-4];
          pfVar3 = pfVar12 + -2;
          pfVar12 = pfVar12 + 8;
          lVar14 = lVar14 + -4;
          *(long *)(pfVar8 + -2) = (long)*pfVar3;
          *(long *)(pfVar8 + -4) = (long)fVar19;
          *(long *)(pfVar8 + 2) = (long)fVar18;
          *(long *)pfVar8 = (long)fVar17;
          pfVar8 = pfVar8 + 8;
        } while (lVar14 != 0);
      }
      do {
        pfVar8 = pfVar10 + 2;
        *(long *)pfVar9 = (long)*pfVar10;
        pfVar9 = pfVar9 + 2;
        pfVar10 = pfVar8;
      } while (param_2 + (long)param_4 * 2 != pfVar8);
      return 0;
    }
    break;
  default:
    pcVar16 = *(code **)(param_1 + 0x28);
    uVar7 = FUN_004436ec(*param_3);
    (*pcVar16)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar7,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      pfVar10 = *(float **)(param_3 + 2);
      uVar11 = (long)param_4 * 8 - 8;
      pfVar8 = param_2;
      if ((0x3f < uVar11) &&
         ((param_2 + (long)param_4 * 2 + -1 <= pfVar10 ||
          ((float *)((long)pfVar10 + (uVar11 >> 3) + 1) <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 8;
        if ((uVar11 & 7) != 0) {
          uVar24 = uVar11 & 7;
        }
        lVar14 = uVar11 - uVar24;
        pfVar9 = param_2 + 8;
        pfVar12 = pfVar10 + 1;
        pfVar8 = param_2 + lVar14 * 2;
        pfVar10 = (float *)((long)pfVar10 + lVar14);
        do {
          pfVar15 = pfVar9 + -8;
          fVar17 = *pfVar9;
          pfVar3 = pfVar9 + 2;
          pfVar2 = pfVar9 + 4;
          pfVar1 = pfVar9 + 6;
          pfVar4 = pfVar9 + -6;
          pfVar5 = pfVar9 + -4;
          pfVar6 = pfVar9 + -2;
          pfVar9 = pfVar9 + 0x10;
          lVar14 = lVar14 + -8;
          uVar11 = (ulong)CONCAT16(~-(*pfVar1 == 0.0),
                                   (uint6)CONCAT14(~-(*pfVar2 == 0.0),
                                                   (uint)(byte)~-(*pfVar3 == 0.0) << 0x10)) &
                   0x1000100010001;
          uVar24 = (ulong)CONCAT16(~-(*pfVar6 == 0.0),
                                   (uint6)CONCAT14(~-(*pfVar5 == 0.0),
                                                   (uint)(byte)~-(*pfVar4 == 0.0) << 0x10)) &
                   0x1000100010001;
          *(ulong *)(pfVar12 + -1) =
               CONCAT44(CONCAT13((char)(uVar11 >> 0x30),
                                 CONCAT12((char)(uVar11 >> 0x20),
                                          CONCAT11((char)(uVar11 >> 0x10),~-(fVar17 == 0.0)))),
                        CONCAT13((char)(uVar24 >> 0x30),
                                 CONCAT12((char)(uVar24 >> 0x20),
                                          CONCAT11((char)(uVar24 >> 0x10),~-(*pfVar15 == 0.0))))) &
               0xffffff01ffffff01;
          pfVar12 = pfVar12 + 2;
        } while (lVar14 != 0);
      }
      do {
        pfVar9 = pfVar8 + 2;
        *(bool *)pfVar10 = *pfVar8 != 0.0;
        pfVar8 = pfVar9;
        pfVar10 = (float *)((long)pfVar10 + 1);
      } while (param_2 + (long)param_4 * 2 != pfVar9);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      pfVar8 = *(float **)(param_3 + 2);
      uVar11 = (long)param_4 * 8 - 8;
      pfVar9 = pfVar8;
      pfVar10 = param_2;
      if ((0x3f < uVar11) &&
         ((param_2 + (long)param_4 * 2 + -1 <= pfVar8 ||
          ((float *)((long)pfVar8 + (uVar11 >> 2) + 2) <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 8;
        if ((uVar11 & 7) != 0) {
          uVar24 = uVar11 & 7;
        }
        lVar14 = uVar11 - uVar24;
        pfVar12 = param_2 + 8;
        pfVar10 = param_2 + lVar14 * 2;
        pfVar9 = (float *)((long)pfVar8 + lVar14 * 2);
        pfVar8 = pfVar8 + 2;
        do {
          pfVar6 = pfVar12 + -8;
          fVar17 = *pfVar12;
          fVar18 = pfVar12[2];
          fVar19 = pfVar12[4];
          fVar21 = pfVar12[6];
          pfVar3 = pfVar12 + -6;
          pfVar1 = pfVar12 + -4;
          pfVar2 = pfVar12 + -2;
          pfVar12 = pfVar12 + 0x10;
          lVar14 = lVar14 + -8;
          *(ulong *)(pfVar8 + -2) =
               CONCAT26((short)(int)*pfVar2,
                        CONCAT24((short)(int)*pfVar1,
                                 CONCAT22((short)(int)*pfVar3,(short)(int)*pfVar6)));
          *(ulong *)pfVar8 =
               CONCAT26((short)(int)fVar21,
                        CONCAT24((short)(int)fVar19,CONCAT22((short)(int)fVar18,(short)(int)fVar17))
                       );
          pfVar8 = pfVar8 + 4;
        } while (lVar14 != 0);
      }
      do {
        pfVar8 = pfVar10 + 2;
        *(short *)pfVar9 = (short)(int)*pfVar10;
        pfVar9 = (float *)((long)pfVar9 + 2);
        pfVar10 = pfVar8;
      } while (param_2 + (long)param_4 * 2 != pfVar8);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      lVar14 = (long)param_4;
      pfVar10 = *(float **)(param_3 + 2);
      uVar11 = lVar14 * 8 - 8;
      pfVar8 = param_2;
      if ((0x37 < uVar11) &&
         ((param_2 + lVar14 * 2 <= pfVar10 || (pfVar10 + lVar14 * 2 <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar13 = uVar11 & 0x3ffffffffffffff8;
        pfVar9 = pfVar10 + 8;
        pfVar8 = param_2 + uVar13 * 2;
        pfVar10 = pfVar10 + uVar13 * 2;
        pfVar12 = param_2 + 8;
        uVar24 = uVar13;
        do {
          uVar22 = *(undefined8 *)(pfVar12 + -8);
          uVar20 = *(undefined8 *)(pfVar12 + -2);
          uVar7 = *(undefined8 *)(pfVar12 + -4);
          uVar29 = *(undefined8 *)(pfVar12 + 2);
          uVar28 = *(undefined8 *)pfVar12;
          uVar27 = *(undefined8 *)(pfVar12 + 6);
          uVar25 = *(undefined8 *)(pfVar12 + 4);
          uVar24 = uVar24 - 8;
          *(undefined8 *)(pfVar9 + -6) = *(undefined8 *)(pfVar12 + -6);
          *(undefined8 *)(pfVar9 + -8) = uVar22;
          *(undefined8 *)(pfVar9 + -2) = uVar20;
          *(undefined8 *)(pfVar9 + -4) = uVar7;
          *(undefined8 *)(pfVar9 + 2) = uVar29;
          *(undefined8 *)pfVar9 = uVar28;
          *(undefined8 *)(pfVar9 + 6) = uVar27;
          *(undefined8 *)(pfVar9 + 4) = uVar25;
          pfVar9 = pfVar9 + 0x10;
          pfVar12 = pfVar12 + 0x10;
        } while (uVar24 != 0);
        if (uVar11 == uVar13) {
          return 0;
        }
      }
      do {
        pfVar9 = pfVar8 + 2;
        *(undefined8 *)pfVar10 = *(undefined8 *)pfVar8;
        pfVar8 = pfVar9;
        pfVar10 = pfVar10 + 2;
      } while (param_2 + (long)param_4 * 2 != pfVar9);
      return 0;
    }
    break;
  case 9:
    if (param_4 != 0) {
      pfVar8 = *(float **)(param_3 + 2);
      uVar11 = (long)param_4 * 8 - 8;
      pfVar10 = param_2;
      pfVar9 = pfVar8;
      if ((0x3f < uVar11) &&
         ((param_2 + (long)param_4 * 2 + -1 <= pfVar8 ||
          ((float *)((long)pfVar8 + (uVar11 >> 3) + 1) <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 8;
        if ((uVar11 & 7) != 0) {
          uVar24 = uVar11 & 7;
        }
        lVar14 = uVar11 - uVar24;
        pfVar12 = param_2 + 8;
        pfVar10 = param_2 + lVar14 * 2;
        pfVar9 = (float *)((long)pfVar8 + lVar14);
        pfVar8 = pfVar8 + 1;
        do {
          pfVar15 = pfVar12 + -8;
          fVar17 = *pfVar12;
          pfVar3 = pfVar12 + 2;
          pfVar2 = pfVar12 + 4;
          pfVar1 = pfVar12 + 6;
          pfVar4 = pfVar12 + -6;
          pfVar6 = pfVar12 + -4;
          pfVar5 = pfVar12 + -2;
          pfVar12 = pfVar12 + 0x10;
          lVar14 = lVar14 + -8;
          *(ulong *)(pfVar8 + -1) =
               CONCAT44(CONCAT13((char)(int)*pfVar1,
                                 CONCAT12((char)(int)*pfVar2,
                                          CONCAT11((char)(int)*pfVar3,(char)(int)fVar17))),
                        CONCAT13((char)(int)*pfVar5,
                                 CONCAT12((char)(int)*pfVar6,
                                          CONCAT11((char)(int)*pfVar4,(char)(int)*pfVar15))));
          pfVar8 = pfVar8 + 2;
        } while (lVar14 != 0);
      }
      do {
        pfVar8 = pfVar10 + 2;
        *(char *)pfVar9 = (char)(int)*pfVar10;
        pfVar10 = pfVar8;
        pfVar9 = (float *)((long)pfVar9 + 1);
      } while (param_2 + (long)param_4 * 2 != pfVar8);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      pfVar8 = *(float **)(param_3 + 2);
      uVar11 = (long)param_4 * 8 - 8;
      pfVar9 = pfVar8;
      pfVar10 = param_2;
      if ((0x3f < uVar11) &&
         ((param_2 + (long)param_4 * 2 + -1 <= pfVar8 ||
          ((float *)((long)pfVar8 + (uVar11 >> 1) + 4) <= param_2)))) {
        uVar11 = (uVar11 >> 3) + 1;
        uVar24 = 8;
        if ((uVar11 & 7) != 0) {
          uVar24 = uVar11 & 7;
        }
        lVar14 = uVar11 - uVar24;
        pfVar12 = param_2 + 8;
        pfVar10 = param_2 + lVar14 * 2;
        pfVar9 = pfVar8 + lVar14;
        pfVar8 = pfVar8 + 4;
        do {
          fVar17 = *pfVar12;
          fVar18 = pfVar12[2];
          fVar19 = pfVar12[4];
          fVar21 = pfVar12[6];
          fVar23 = pfVar12[-8];
          fVar26 = pfVar12[-6];
          pfVar3 = pfVar12 + -4;
          pfVar2 = pfVar12 + -2;
          pfVar12 = pfVar12 + 0x10;
          lVar14 = lVar14 + -8;
          *(ulong *)(pfVar8 + -2) = CONCAT44((int)*pfVar2,(int)*pfVar3);
          *(ulong *)(pfVar8 + -4) = CONCAT44((int)fVar26,(int)fVar23);
          *(ulong *)(pfVar8 + 2) = CONCAT44((int)fVar21,(int)fVar19);
          *(ulong *)pfVar8 = CONCAT44((int)fVar18,(int)fVar17);
          pfVar8 = pfVar8 + 8;
        } while (lVar14 != 0);
      }
      do {
        pfVar8 = pfVar10 + 2;
        *pfVar9 = (float)(int)*pfVar10;
        pfVar9 = pfVar9 + 1;
        pfVar10 = pfVar8;
      } while (param_2 + (long)param_4 * 2 != pfVar8);
    }
  }
  return 0;
}

