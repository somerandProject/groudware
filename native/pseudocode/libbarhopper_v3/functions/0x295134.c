// rea decompile_all
// name: FUN_00295134
// address: 0x295134
// body: available
// range: 0x295134-0x295883 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00295134(long param_1,float *param_2,undefined4 *param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 uVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  code *pcVar13;
  float fVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 uVar17;
  ulong uVar18;
  undefined8 uVar19;
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      lVar8 = (long)param_4;
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = lVar8 * 4 - 4;
      pfVar7 = pfVar5;
      pfVar6 = param_2;
      if ((0x1b < uVar9) && ((param_2 + lVar8 <= pfVar5 || (pfVar5 + lVar8 <= param_2)))) {
        uVar9 = (uVar9 >> 2) + 1;
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar11 = param_2 + 4;
        pfVar7 = pfVar5 + uVar10;
        pfVar6 = param_2 + uVar10;
        pfVar5 = pfVar5 + 4;
        uVar12 = uVar10;
        do {
          pfVar1 = pfVar11 + -2;
          uVar4 = *(undefined8 *)(pfVar11 + -4);
          uVar17 = *(undefined8 *)(pfVar11 + 2);
          uVar15 = *(undefined8 *)pfVar11;
          pfVar11 = pfVar11 + 8;
          uVar12 = uVar12 - 8;
          *(undefined8 *)(pfVar5 + -2) = *(undefined8 *)pfVar1;
          *(undefined8 *)(pfVar5 + -4) = uVar4;
          *(undefined8 *)(pfVar5 + 2) = uVar17;
          *(undefined8 *)pfVar5 = uVar15;
          pfVar5 = pfVar5 + 8;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar5 = pfVar6 + 1;
        *pfVar7 = *pfVar6;
        pfVar7 = pfVar7 + 1;
        pfVar6 = pfVar5;
      } while (param_2 + param_4 != pfVar5);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      lVar8 = (long)param_4;
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = lVar8 * 4 - 4;
      pfVar7 = pfVar5;
      pfVar6 = param_2;
      if ((0x1b < uVar9) && ((param_2 + lVar8 <= pfVar5 || (pfVar5 + lVar8 <= param_2)))) {
        uVar9 = (uVar9 >> 2) + 1;
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar11 = param_2 + 4;
        pfVar7 = pfVar5 + uVar10;
        pfVar6 = param_2 + uVar10;
        pfVar5 = pfVar5 + 4;
        uVar12 = uVar10;
        do {
          pfVar1 = pfVar11 + -2;
          uVar4 = *(undefined8 *)(pfVar11 + -4);
          uVar17 = *(undefined8 *)(pfVar11 + 2);
          uVar15 = *(undefined8 *)pfVar11;
          pfVar11 = pfVar11 + 8;
          uVar12 = uVar12 - 8;
          *(ulong *)(pfVar5 + -2) =
               CONCAT44((int)(float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                        (int)(float)*(undefined8 *)pfVar1);
          *(ulong *)(pfVar5 + -4) = CONCAT44((int)(float)((ulong)uVar4 >> 0x20),(int)(float)uVar4);
          *(ulong *)(pfVar5 + 2) = CONCAT44((int)(float)((ulong)uVar17 >> 0x20),(int)(float)uVar17);
          *(ulong *)pfVar5 = CONCAT44((int)(float)((ulong)uVar15 >> 0x20),(int)(float)uVar15);
          pfVar5 = pfVar5 + 8;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar5 = pfVar6 + 1;
        *pfVar7 = (float)(int)*pfVar6;
        pfVar7 = pfVar7 + 1;
        pfVar6 = pfVar5;
      } while (param_2 + param_4 != pfVar5);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = (long)param_4 * 4 - 4;
      pfVar6 = param_2;
      pfVar7 = pfVar5;
      if ((0x1b < uVar9) &&
         ((uVar9 = (uVar9 >> 2) + 1, param_2 + uVar9 <= pfVar5 ||
          ((float *)((long)pfVar5 + uVar9) <= param_2)))) {
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar11 = param_2 + 4;
        pfVar7 = (float *)((long)pfVar5 + uVar10);
        pfVar6 = param_2 + uVar10;
        pfVar5 = pfVar5 + 1;
        uVar12 = uVar10;
        do {
          pfVar1 = pfVar11 + -4;
          pfVar2 = pfVar11 + -2;
          pfVar3 = pfVar11 + 2;
          uVar4 = *(undefined8 *)pfVar11;
          pfVar11 = pfVar11 + 8;
          uVar12 = uVar12 - 8;
          *(ulong *)(pfVar5 + -1) =
               CONCAT44(CONCAT13((char)(int)(float)((ulong)*(undefined8 *)pfVar3 >> 0x20),
                                 CONCAT12((char)(int)(float)*(undefined8 *)pfVar3,
                                          CONCAT11((char)(int)(float)((ulong)uVar4 >> 0x20),
                                                   (char)(int)(float)uVar4))),
                        CONCAT13((char)(int)(float)((ulong)*(undefined8 *)pfVar2 >> 0x20),
                                 CONCAT12((char)(int)(float)*(undefined8 *)pfVar2,
                                          CONCAT11((char)(int)(float)((ulong)*(undefined8 *)pfVar1
                                                                     >> 0x20),
                                                   (char)(int)(float)*(undefined8 *)pfVar1))));
          pfVar5 = pfVar5 + 2;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar5 = pfVar6 + 1;
        *(char *)pfVar7 = (char)(int)*pfVar6;
        pfVar6 = pfVar5;
        pfVar7 = (float *)((long)pfVar7 + 1);
      } while (param_2 + param_4 != pfVar5);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = (long)param_4 * 4 - 4;
      pfVar6 = param_2;
      pfVar7 = pfVar5;
      if ((0xb < uVar9) &&
         ((uVar9 = (uVar9 >> 2) + 1, param_2 + uVar9 <= pfVar5 || (pfVar5 + uVar9 * 2 <= param_2))))
      {
        uVar10 = uVar9 & 0x7ffffffffffffffc;
        pfVar11 = param_2 + 2;
        pfVar7 = pfVar5 + uVar10 * 2;
        pfVar6 = param_2 + uVar10;
        pfVar5 = pfVar5 + 4;
        uVar12 = uVar10;
        do {
          uVar4 = *(undefined8 *)(pfVar11 + -2);
          uVar15 = *(undefined8 *)pfVar11;
          pfVar11 = pfVar11 + 4;
          uVar12 = uVar12 - 4;
          *(long *)(pfVar5 + -2) = (long)(float)((ulong)uVar4 >> 0x20);
          *(long *)(pfVar5 + -4) = (long)(float)uVar4;
          *(long *)(pfVar5 + 2) = (long)(float)((ulong)uVar15 >> 0x20);
          *(long *)pfVar5 = (long)(float)uVar15;
          pfVar5 = pfVar5 + 8;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar5 = pfVar6 + 1;
        *(long *)pfVar7 = (long)*pfVar6;
        pfVar6 = pfVar5;
        pfVar7 = pfVar7 + 2;
      } while (param_2 + param_4 != pfVar5);
      return 0;
    }
    break;
  default:
    pcVar13 = *(code **)(param_1 + 0x28);
    uVar4 = FUN_004436ec(*param_3);
    (*pcVar13)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar4,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = (long)param_4 * 4 - 4;
      pfVar7 = param_2;
      if ((0x1b < uVar9) &&
         ((uVar9 = (uVar9 >> 2) + 1, param_2 + uVar9 <= pfVar5 ||
          ((float *)((long)pfVar5 + uVar9) <= param_2)))) {
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar6 = param_2 + 4;
        pfVar11 = pfVar5 + 1;
        pfVar5 = (float *)((long)pfVar5 + uVar10);
        pfVar7 = param_2 + uVar10;
        uVar12 = uVar10;
        do {
          pfVar1 = pfVar6 + -4;
          pfVar2 = pfVar6 + -2;
          pfVar3 = pfVar6 + 2;
          uVar4 = *(undefined8 *)pfVar6;
          pfVar6 = pfVar6 + 8;
          uVar12 = uVar12 - 8;
          uVar16 = (ulong)CONCAT16(~-((float)((ulong)*(undefined8 *)pfVar2 >> 0x20) == 0.0),
                                   (uint6)CONCAT14(~-((float)*(undefined8 *)pfVar2 == 0.0),
                                                   (uint)(byte)~-((float)((ulong)*(undefined8 *)
                                                                                  pfVar1 >> 0x20) ==
                                                                 0.0) << 0x10)) & 0x1000100010001;
          uVar18 = (ulong)CONCAT16(~-((float)((ulong)*(undefined8 *)pfVar3 >> 0x20) == 0.0),
                                   (uint6)CONCAT14(~-((float)*(undefined8 *)pfVar3 == 0.0),
                                                   (uint)(byte)~-((float)((ulong)uVar4 >> 0x20) ==
                                                                 0.0) << 0x10)) & 0x1000100010001;
          *(ulong *)(pfVar11 + -1) =
               CONCAT44(CONCAT13((char)(uVar18 >> 0x30),
                                 CONCAT12((char)(uVar18 >> 0x20),
                                          CONCAT11((char)(uVar18 >> 0x10),~-((float)uVar4 == 0.0))))
                        ,CONCAT13((char)(uVar16 >> 0x30),
                                  CONCAT12((char)(uVar16 >> 0x20),
                                           CONCAT11((char)(uVar16 >> 0x10),
                                                    ~-((float)*(undefined8 *)pfVar1 == 0.0))))) &
               0xffffff01ffffff01;
          pfVar11 = pfVar11 + 2;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar6 = pfVar7 + 1;
        *(bool *)pfVar5 = *pfVar7 != 0.0;
        pfVar7 = pfVar6;
        pfVar5 = (float *)((long)pfVar5 + 1);
      } while (param_2 + param_4 != pfVar6);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = (long)param_4 * 4 - 4;
      pfVar6 = param_2;
      pfVar7 = pfVar5;
      if ((0x1b < uVar9) &&
         ((uVar9 = (uVar9 >> 2) + 1, param_2 + uVar9 <= pfVar5 ||
          ((float *)((long)pfVar5 + uVar9 * 2) <= param_2)))) {
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar11 = param_2 + 4;
        pfVar7 = (float *)((long)pfVar5 + uVar10 * 2);
        pfVar6 = param_2 + uVar10;
        pfVar5 = pfVar5 + 2;
        uVar12 = uVar10;
        do {
          pfVar1 = pfVar11 + -4;
          pfVar2 = pfVar11 + -2;
          uVar15 = *(undefined8 *)(pfVar11 + 2);
          uVar4 = *(undefined8 *)pfVar11;
          pfVar11 = pfVar11 + 8;
          uVar12 = uVar12 - 8;
          *(ulong *)(pfVar5 + -2) =
               CONCAT26((short)(int)(float)((ulong)*(undefined8 *)pfVar2 >> 0x20),
                        CONCAT24((short)(int)(float)*(undefined8 *)pfVar2,
                                 CONCAT22((short)(int)(float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                                          (short)(int)(float)*(undefined8 *)pfVar1)));
          *(ulong *)pfVar5 =
               CONCAT26((short)(int)(float)((ulong)uVar15 >> 0x20),
                        CONCAT24((short)(int)(float)uVar15,
                                 CONCAT22((short)(int)(float)((ulong)uVar4 >> 0x20),
                                          (short)(int)(float)uVar4)));
          pfVar5 = pfVar5 + 4;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar5 = pfVar6 + 1;
        *(short *)pfVar7 = (short)(int)*pfVar6;
        pfVar6 = pfVar5;
        pfVar7 = (float *)((long)pfVar7 + 2);
      } while (param_2 + param_4 != pfVar5);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      pfVar7 = *(float **)(param_3 + 2);
      uVar9 = (long)param_4 * 4 - 4;
      pfVar5 = param_2;
      if ((0x1b < uVar9) &&
         ((uVar9 = (uVar9 >> 2) + 1, param_2 + uVar9 <= pfVar7 || (pfVar7 + uVar9 * 2 <= param_2))))
      {
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar6 = pfVar7 + 8;
        pfVar11 = param_2 + 4;
        pfVar5 = param_2 + uVar10;
        pfVar7 = pfVar7 + uVar10 * 2;
        uVar12 = uVar10;
        do {
          uVar15 = *(undefined8 *)(pfVar11 + -2);
          uVar4 = *(undefined8 *)(pfVar11 + -4);
          uVar19 = *(undefined8 *)(pfVar11 + 2);
          uVar17 = *(undefined8 *)pfVar11;
          uVar12 = uVar12 - 8;
          pfVar6[-8] = (float)uVar4;
          pfVar6[-7] = 0.0;
          pfVar6[-6] = (float)((ulong)uVar4 >> 0x20);
          pfVar6[-5] = 0.0;
          pfVar6[-4] = (float)uVar15;
          pfVar6[-3] = 0.0;
          pfVar6[-2] = (float)((ulong)uVar15 >> 0x20);
          pfVar6[-1] = 0.0;
          *pfVar6 = (float)uVar17;
          pfVar6[1] = 0.0;
          pfVar6[2] = (float)((ulong)uVar17 >> 0x20);
          pfVar6[3] = 0.0;
          pfVar6[4] = (float)uVar19;
          pfVar6[5] = 0.0;
          pfVar6[6] = (float)((ulong)uVar19 >> 0x20);
          pfVar6[7] = 0.0;
          pfVar6 = pfVar6 + 0x10;
          pfVar11 = pfVar11 + 8;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar6 = pfVar5 + 1;
        fVar14 = *pfVar5;
        pfVar7[1] = 0.0;
        *pfVar7 = fVar14;
        pfVar5 = pfVar6;
        pfVar7 = pfVar7 + 2;
      } while (param_2 + param_4 != pfVar6);
      return 0;
    }
    break;
  case 9:
    if (param_4 != 0) {
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = (long)param_4 * 4 - 4;
      pfVar6 = param_2;
      pfVar7 = pfVar5;
      if ((0x1b < uVar9) &&
         ((uVar9 = (uVar9 >> 2) + 1, param_2 + uVar9 <= pfVar5 ||
          ((float *)((long)pfVar5 + uVar9) <= param_2)))) {
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar11 = param_2 + 4;
        pfVar7 = (float *)((long)pfVar5 + uVar10);
        pfVar6 = param_2 + uVar10;
        pfVar5 = pfVar5 + 1;
        uVar12 = uVar10;
        do {
          pfVar1 = pfVar11 + -4;
          pfVar2 = pfVar11 + -2;
          pfVar3 = pfVar11 + 2;
          uVar4 = *(undefined8 *)pfVar11;
          pfVar11 = pfVar11 + 8;
          uVar12 = uVar12 - 8;
          *(ulong *)(pfVar5 + -1) =
               CONCAT44(CONCAT13((char)(int)(float)((ulong)*(undefined8 *)pfVar3 >> 0x20),
                                 CONCAT12((char)(int)(float)*(undefined8 *)pfVar3,
                                          CONCAT11((char)(int)(float)((ulong)uVar4 >> 0x20),
                                                   (char)(int)(float)uVar4))),
                        CONCAT13((char)(int)(float)((ulong)*(undefined8 *)pfVar2 >> 0x20),
                                 CONCAT12((char)(int)(float)*(undefined8 *)pfVar2,
                                          CONCAT11((char)(int)(float)((ulong)*(undefined8 *)pfVar1
                                                                     >> 0x20),
                                                   (char)(int)(float)*(undefined8 *)pfVar1))));
          pfVar5 = pfVar5 + 2;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar5 = pfVar6 + 1;
        *(char *)pfVar7 = (char)(int)*pfVar6;
        pfVar6 = pfVar5;
        pfVar7 = (float *)((long)pfVar7 + 1);
      } while (param_2 + param_4 != pfVar5);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      lVar8 = (long)param_4;
      pfVar5 = *(float **)(param_3 + 2);
      uVar9 = lVar8 * 4 - 4;
      pfVar7 = pfVar5;
      pfVar6 = param_2;
      if ((0x1b < uVar9) && ((param_2 + lVar8 <= pfVar5 || (pfVar5 + lVar8 <= param_2)))) {
        uVar9 = (uVar9 >> 2) + 1;
        uVar10 = uVar9 & 0x7ffffffffffffff8;
        pfVar11 = param_2 + 4;
        pfVar7 = pfVar5 + uVar10;
        pfVar6 = param_2 + uVar10;
        pfVar5 = pfVar5 + 4;
        uVar12 = uVar10;
        do {
          pfVar1 = pfVar11 + -2;
          uVar4 = *(undefined8 *)(pfVar11 + -4);
          uVar17 = *(undefined8 *)(pfVar11 + 2);
          uVar15 = *(undefined8 *)pfVar11;
          pfVar11 = pfVar11 + 8;
          uVar12 = uVar12 - 8;
          *(ulong *)(pfVar5 + -2) =
               CONCAT44((int)(float)((ulong)*(undefined8 *)pfVar1 >> 0x20),
                        (int)(float)*(undefined8 *)pfVar1);
          *(ulong *)(pfVar5 + -4) = CONCAT44((int)(float)((ulong)uVar4 >> 0x20),(int)(float)uVar4);
          *(ulong *)(pfVar5 + 2) = CONCAT44((int)(float)((ulong)uVar17 >> 0x20),(int)(float)uVar17);
          *(ulong *)pfVar5 = CONCAT44((int)(float)((ulong)uVar15 >> 0x20),(int)(float)uVar15);
          pfVar5 = pfVar5 + 8;
        } while (uVar12 != 0);
        if (uVar9 == uVar10) {
          return 0;
        }
      }
      do {
        pfVar5 = pfVar6 + 1;
        *pfVar7 = (float)(int)*pfVar6;
        pfVar7 = pfVar7 + 1;
        pfVar6 = pfVar5;
      } while (param_2 + param_4 != pfVar5);
    }
  }
  return 0;
}

