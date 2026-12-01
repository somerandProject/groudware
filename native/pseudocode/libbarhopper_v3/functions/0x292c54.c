// rea decompile_all
// name: FUN_00292c54
// address: 0x292c54
// body: available
// range: 0x292c54-0x2931db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00292c54(long param_1,float *param_2,undefined4 *param_3,int param_4)

{
  undefined1 (*pauVar1) [16];
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined1 *puVar11;
  ulong uVar12;
  float *pfVar13;
  float *pfVar14;
  long lVar15;
  float *pfVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  float *pfVar19;
  ulong uVar20;
  code *pcVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  
  switch(*param_3) {
  case 1:
    if (param_4 != 0) {
      pfVar16 = *(float **)(param_3 + 2);
      uVar12 = (long)param_4 * 8 - 8;
      pfVar13 = param_2;
      pfVar14 = pfVar16;
      if ((0x17 < uVar12) &&
         ((uVar12 = (uVar12 >> 3) + 1, param_2 + uVar12 * 2 <= pfVar16 ||
          (pfVar16 + uVar12 <= param_2)))) {
        uVar17 = uVar12 & 0x3ffffffffffffffc;
        pauVar18 = (undefined1 (*) [16])(param_2 + 4);
        pfVar14 = pfVar16 + uVar17;
        pfVar13 = param_2 + uVar17 * 2;
        pfVar16 = pfVar16 + 2;
        uVar20 = uVar17;
        do {
          pauVar1 = pauVar18 + -1;
          auVar23 = *pauVar18;
          pauVar18 = pauVar18 + 2;
          uVar20 = uVar20 - 4;
          auVar22 = NEON_scvtf(*pauVar1,8);
          auVar23 = NEON_scvtf(auVar23,8);
          *(ulong *)(pfVar16 + -2) = CONCAT44((float)auVar22._8_8_,(float)auVar22._0_8_);
          *(ulong *)pfVar16 = CONCAT44((float)auVar23._8_8_,(float)auVar23._0_8_);
          pfVar16 = pfVar16 + 4;
        } while (uVar20 != 0);
        if (uVar12 == uVar17) {
          return 0;
        }
      }
      do {
        pfVar16 = pfVar13 + 2;
        *pfVar14 = (float)*(long *)pfVar13;
        pfVar13 = pfVar16;
        pfVar14 = pfVar14 + 1;
      } while (param_2 + (long)param_4 * 2 != pfVar16);
      return 0;
    }
    break;
  case 2:
    if (param_4 != 0) {
      pfVar16 = *(float **)(param_3 + 2);
      uVar12 = (long)param_4 * 8 - 8;
      pfVar13 = param_2;
      pfVar14 = pfVar16;
      if ((0x17 < uVar12) &&
         ((uVar12 = (uVar12 >> 3) + 1, param_2 + uVar12 * 2 <= pfVar16 ||
          (pfVar16 + uVar12 <= param_2)))) {
        uVar17 = uVar12 & 0x3ffffffffffffffc;
        pfVar19 = param_2 + 4;
        pfVar14 = pfVar16 + uVar17;
        pfVar13 = param_2 + uVar17 * 2;
        pfVar16 = pfVar16 + 2;
        uVar20 = uVar17;
        do {
          pfVar2 = pfVar19 + -4;
          pfVar3 = pfVar19 + -2;
          uVar5 = *(undefined2 *)pfVar19;
          uVar6 = *(undefined2 *)((long)pfVar19 + 2);
          uVar7 = *(undefined2 *)(pfVar19 + 2);
          uVar8 = *(undefined2 *)((long)pfVar19 + 10);
          pfVar19 = pfVar19 + 8;
          uVar20 = uVar20 - 4;
          *(ulong *)(pfVar16 + -2) = CONCAT44(*pfVar3,*pfVar2);
          *(undefined2 *)pfVar16 = uVar5;
          *(undefined2 *)((long)pfVar16 + 2) = uVar6;
          *(undefined2 *)(pfVar16 + 1) = uVar7;
          *(undefined2 *)((long)pfVar16 + 6) = uVar8;
          pfVar16 = pfVar16 + 4;
        } while (uVar20 != 0);
        if (uVar12 == uVar17) {
          return 0;
        }
      }
      do {
        pfVar16 = pfVar13 + 2;
        *pfVar14 = (float)*(long *)pfVar13;
        pfVar13 = pfVar16;
        pfVar14 = pfVar14 + 1;
      } while (param_2 + (long)param_4 * 2 != pfVar16);
      return 0;
    }
    break;
  case 3:
    if (param_4 != 0) {
      lVar15 = (long)param_4 << 3;
      puVar11 = *(undefined1 **)(param_3 + 2);
      do {
        lVar15 = lVar15 + -8;
        *puVar11 = (char)*(long *)param_2;
        param_2 = param_2 + 2;
        puVar11 = puVar11 + 1;
      } while (lVar15 != 0);
      return 0;
    }
    break;
  case 4:
    if (param_4 != 0) {
      lVar15 = (long)param_4;
      pfVar16 = *(float **)(param_3 + 2);
      uVar12 = lVar15 * 8 - 8;
      pfVar14 = pfVar16;
      pfVar13 = param_2;
      if ((0x17 < uVar12) &&
         ((param_2 + lVar15 * 2 <= pfVar16 || (pfVar16 + lVar15 * 2 <= param_2)))) {
        uVar12 = (uVar12 >> 3) + 1;
        uVar17 = uVar12 & 0x3ffffffffffffffc;
        pfVar19 = param_2 + 4;
        pfVar14 = pfVar16 + uVar17 * 2;
        pfVar13 = param_2 + uVar17 * 2;
        pfVar16 = pfVar16 + 4;
        uVar20 = uVar17;
        do {
          lVar15 = *(long *)(pfVar19 + -4);
          pfVar2 = pfVar19 + -2;
          lVar10 = *(long *)pfVar19;
          lVar4 = *(long *)(pfVar19 + 2);
          pfVar19 = pfVar19 + 8;
          uVar20 = uVar20 - 4;
          *(long *)(pfVar16 + -2) = *(long *)pfVar2;
          *(long *)(pfVar16 + -4) = lVar15;
          *(long *)(pfVar16 + 2) = lVar4;
          *(long *)pfVar16 = lVar10;
          pfVar16 = pfVar16 + 8;
        } while (uVar20 != 0);
        if (uVar12 == uVar17) {
          return 0;
        }
      }
      do {
        pfVar16 = pfVar13 + 2;
        *(long *)pfVar14 = *(long *)pfVar13;
        pfVar14 = pfVar14 + 2;
        pfVar13 = pfVar16;
      } while (param_2 + (long)param_4 * 2 != pfVar16);
      return 0;
    }
    break;
  default:
    pcVar21 = *(code **)(param_1 + 0x28);
    uVar9 = FUN_004436ec(*param_3);
    (*pcVar21)(param_1,"%s:%d Type %s is unsupported by op %s.",
               "third_party/tensorflow/lite/kernels/cast.cc",0x6b,uVar9,&DAT_00136076);
    return 1;
  case 6:
    if (param_4 != 0) {
      lVar15 = (long)param_4 << 3;
      lVar10 = *(long *)(param_3 + 2);
      do {
        lVar15 = lVar15 + -8;
        *(bool *)lVar10 = *(long *)param_2 != 0;
        param_2 = param_2 + 2;
        lVar10 = lVar10 + 1;
      } while (lVar15 != 0);
      return 0;
    }
    break;
  case 7:
    if (param_4 != 0) {
      pfVar16 = *(float **)(param_3 + 2);
      uVar12 = (long)param_4 * 8 - 8;
      pfVar13 = param_2;
      pfVar14 = pfVar16;
      if ((0x17 < uVar12) &&
         ((uVar12 = (uVar12 >> 3) + 1, param_2 + uVar12 * 2 <= pfVar16 ||
          ((float *)((long)pfVar16 + uVar12 * 2) <= param_2)))) {
        uVar17 = uVar12 & 0x3ffffffffffffffc;
        pfVar19 = param_2 + 4;
        pfVar14 = (float *)((long)pfVar16 + uVar17 * 2);
        pfVar13 = param_2 + uVar17 * 2;
        pfVar16 = pfVar16 + 1;
        uVar20 = uVar17;
        do {
          pfVar2 = pfVar19 + -4;
          uVar5 = *(undefined2 *)(pfVar19 + -2);
          uVar6 = *(undefined2 *)pfVar19;
          uVar7 = *(undefined2 *)(pfVar19 + 2);
          pfVar19 = pfVar19 + 8;
          uVar20 = uVar20 - 4;
          *(undefined2 *)(pfVar16 + -1) = *(undefined2 *)pfVar2;
          *(undefined2 *)pfVar16 = uVar6;
          *(undefined2 *)((long)pfVar16 + -2) = uVar5;
          *(undefined2 *)((long)pfVar16 + 2) = uVar7;
          pfVar16 = pfVar16 + 2;
        } while (uVar20 != 0);
        if (uVar12 == uVar17) {
          return 0;
        }
      }
      do {
        pfVar16 = pfVar13 + 2;
        *(short *)pfVar14 = (short)*(long *)pfVar13;
        pfVar13 = pfVar16;
        pfVar14 = (float *)((long)pfVar14 + 2);
      } while (param_2 + (long)param_4 * 2 != pfVar16);
      return 0;
    }
    break;
  case 8:
    if (param_4 != 0) {
      lVar15 = (long)param_4;
      pfVar14 = *(float **)(param_3 + 2);
      uVar12 = lVar15 * 8 - 8;
      pfVar16 = param_2;
      if ((0x17 < uVar12) &&
         ((param_2 + lVar15 * 2 <= pfVar14 || (pfVar14 + lVar15 * 2 <= param_2)))) {
        uVar12 = (uVar12 >> 3) + 1;
        uVar17 = uVar12 & 0x3ffffffffffffffc;
        pfVar13 = pfVar14 + 4;
        pauVar18 = (undefined1 (*) [16])(param_2 + 4);
        pfVar16 = param_2 + uVar17 * 2;
        pfVar14 = pfVar14 + uVar17 * 2;
        uVar20 = uVar17;
        do {
          pauVar1 = pauVar18 + -1;
          auVar23 = *pauVar18;
          uVar20 = uVar20 - 4;
          pauVar18 = pauVar18 + 2;
          auVar22 = NEON_scvtf(*pauVar1,8);
          auVar23 = NEON_scvtf(auVar23,8);
          pfVar13[-4] = (float)auVar22._0_8_;
          pfVar13[-3] = 0.0;
          pfVar13[-2] = (float)auVar22._8_8_;
          pfVar13[-1] = 0.0;
          *pfVar13 = (float)auVar23._0_8_;
          pfVar13[1] = 0.0;
          pfVar13[2] = (float)auVar23._8_8_;
          pfVar13[3] = 0.0;
          pfVar13 = pfVar13 + 8;
        } while (uVar20 != 0);
        if (uVar12 == uVar17) {
          return 0;
        }
      }
      do {
        pfVar13 = pfVar16 + 2;
        lVar15 = *(long *)pfVar16;
        pfVar14[1] = 0.0;
        *pfVar14 = (float)lVar15;
        pfVar16 = pfVar13;
        pfVar14 = pfVar14 + 2;
      } while (param_2 + (long)param_4 * 2 != pfVar13);
      return 0;
    }
    break;
  case 9:
    if (param_4 != 0) {
      lVar15 = (long)param_4 << 3;
      puVar11 = *(undefined1 **)(param_3 + 2);
      do {
        lVar15 = lVar15 + -8;
        *puVar11 = (char)*(long *)param_2;
        param_2 = param_2 + 2;
        puVar11 = puVar11 + 1;
      } while (lVar15 != 0);
      return 0;
    }
    break;
  case 0x10:
    if (param_4 != 0) {
      pfVar16 = *(float **)(param_3 + 2);
      uVar12 = (long)param_4 * 8 - 8;
      pfVar13 = param_2;
      pfVar14 = pfVar16;
      if ((0x17 < uVar12) &&
         ((uVar12 = (uVar12 >> 3) + 1, param_2 + uVar12 * 2 <= pfVar16 ||
          (pfVar16 + uVar12 <= param_2)))) {
        uVar17 = uVar12 & 0x3ffffffffffffffc;
        pfVar19 = param_2 + 4;
        pfVar14 = pfVar16 + uVar17;
        pfVar13 = param_2 + uVar17 * 2;
        pfVar16 = pfVar16 + 2;
        uVar20 = uVar17;
        do {
          pfVar2 = pfVar19 + -4;
          pfVar3 = pfVar19 + -2;
          uVar5 = *(undefined2 *)pfVar19;
          uVar6 = *(undefined2 *)((long)pfVar19 + 2);
          uVar7 = *(undefined2 *)(pfVar19 + 2);
          uVar8 = *(undefined2 *)((long)pfVar19 + 10);
          pfVar19 = pfVar19 + 8;
          uVar20 = uVar20 - 4;
          *(ulong *)(pfVar16 + -2) = CONCAT44(*pfVar3,*pfVar2);
          *(undefined2 *)pfVar16 = uVar5;
          *(undefined2 *)((long)pfVar16 + 2) = uVar6;
          *(undefined2 *)(pfVar16 + 1) = uVar7;
          *(undefined2 *)((long)pfVar16 + 6) = uVar8;
          pfVar16 = pfVar16 + 4;
        } while (uVar20 != 0);
        if (uVar12 == uVar17) {
          return 0;
        }
      }
      do {
        pfVar16 = pfVar13 + 2;
        *pfVar14 = (float)*(long *)pfVar13;
        pfVar13 = pfVar16;
        pfVar14 = pfVar14 + 1;
      } while (param_2 + (long)param_4 * 2 != pfVar16);
    }
  }
  return 0;
}

