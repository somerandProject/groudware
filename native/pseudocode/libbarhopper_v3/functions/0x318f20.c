// rea decompile_all
// name: FUN_00318f20
// address: 0x318f20
// body: available
// range: 0x318f20-0x31944f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00318f20(long param_1,undefined4 *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  ulong uVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  int iVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 uVar26;
  
  piVar10 = *(int **)(param_2 + 4);
  iVar15 = *piVar10;
  uVar3 = iVar15 - 2;
  if (iVar15 < 3) {
    iVar18 = 1;
  }
  else {
    uVar12 = (ulong)uVar3;
    if (uVar3 < 8) {
      uVar16 = 0;
      iVar18 = 1;
    }
    else {
      uVar16 = uVar12 & 0xfffffff8;
      piVar9 = piVar10 + 5;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar11 = uVar16;
      do {
        piVar1 = piVar9 + -4;
        piVar5 = piVar9 + -2;
        piVar6 = piVar9 + 2;
        uVar26 = *(undefined8 *)piVar9;
        uVar11 = uVar11 - 8;
        piVar9 = piVar9 + 8;
        iVar18 = (int)*(undefined8 *)piVar1 * iVar18;
        iVar19 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) * iVar19;
        iVar20 = (int)*(undefined8 *)piVar5 * iVar20;
        iVar21 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) * iVar21;
        iVar22 = (int)uVar26 * iVar22;
        iVar23 = (int)((ulong)uVar26 >> 0x20) * iVar23;
        iVar24 = (int)*(undefined8 *)piVar6 * iVar24;
        iVar25 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar25;
      } while (uVar11 != 0);
      iVar18 = iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar16 == uVar12) goto LAB_00318fb8;
    }
    piVar9 = piVar10 + uVar16;
    lVar13 = uVar12 - uVar16;
    do {
      piVar9 = piVar9 + 1;
      lVar13 = lVar13 + -1;
      iVar18 = *piVar9 * iVar18;
    } while (lVar13 != 0);
  }
LAB_00318fb8:
  uVar2 = piVar10[(long)(iVar15 + -1) + 1];
  lVar13 = (long)(int)uVar2;
  uVar3 = piVar10[(long)(int)uVar3 + 1];
  uVar12 = (ulong)uVar3;
  uVar11 = (ulong)uVar2;
  switch(*param_2) {
  case 2:
    if (param_1 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)(param_1 + 8);
    }
    if (((0 < iVar18) && (0 < (int)uVar3)) && (0 < (int)uVar2)) {
      lVar17 = *(long *)(param_2 + 2);
      iVar15 = 0;
      iVar19 = 0;
      do {
        uVar16 = 0;
        lVar7 = lVar17;
        do {
          uVar8 = 0;
          do {
            while (uVar16 != uVar8) {
              *(undefined4 *)(lVar7 + uVar8 * 4) = 0;
              uVar8 = uVar8 + 1;
              if (uVar11 == uVar8) goto LAB_003190c4;
            }
            lVar4 = (long)iVar19;
            iVar19 = iVar19 + 1;
            *(undefined4 *)(lVar17 + (uVar16 + uVar16 * lVar13) * 4) =
                 *(undefined4 *)(lVar14 + lVar4 * 4);
            uVar8 = uVar8 + 1;
          } while (uVar11 != uVar8);
LAB_003190c4:
          uVar16 = uVar16 + 1;
          lVar7 = lVar7 + lVar13 * 4;
        } while (uVar16 != uVar12);
        iVar15 = iVar15 + 1;
        lVar17 = lVar17 + (long)(int)(uVar2 * uVar3) * 4;
      } while (iVar15 != iVar18);
    }
    break;
  case 3:
    if (param_1 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)(param_1 + 8);
    }
    if (((0 < iVar18) && (0 < (int)uVar3)) && (0 < (int)uVar2)) {
      lVar17 = *(long *)(param_2 + 2);
      iVar15 = 0;
      iVar19 = 0;
      do {
        uVar16 = 0;
        lVar7 = lVar17;
        do {
          uVar8 = 0;
          do {
            while (uVar16 != uVar8) {
              *(undefined1 *)(lVar7 + uVar8) = 0;
              uVar8 = uVar8 + 1;
              if (uVar11 == uVar8) goto LAB_00319164;
            }
            lVar4 = (long)iVar19;
            iVar19 = iVar19 + 1;
            *(undefined1 *)(lVar17 + uVar16 + uVar16 * lVar13) = *(undefined1 *)(lVar14 + lVar4);
            uVar8 = uVar8 + 1;
          } while (uVar11 != uVar8);
LAB_00319164:
          uVar16 = uVar16 + 1;
          lVar7 = lVar7 + lVar13;
        } while (uVar16 != uVar12);
        iVar15 = iVar15 + 1;
        lVar17 = lVar17 + (int)(uVar2 * uVar3);
      } while (iVar15 != iVar18);
    }
    break;
  case 4:
    if (param_1 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)(param_1 + 8);
    }
    if (((0 < iVar18) && (0 < (int)uVar3)) && (0 < (int)uVar2)) {
      lVar17 = *(long *)(param_2 + 2);
      iVar15 = 0;
      iVar19 = 0;
      do {
        uVar16 = 0;
        lVar7 = lVar17;
        do {
          uVar8 = 0;
          do {
            while (uVar16 != uVar8) {
              *(undefined8 *)(lVar7 + uVar8 * 8) = 0;
              uVar8 = uVar8 + 1;
              if (uVar11 == uVar8) goto LAB_0031920c;
            }
            lVar4 = (long)iVar19;
            iVar19 = iVar19 + 1;
            *(undefined8 *)(lVar17 + (uVar16 + uVar16 * lVar13) * 8) =
                 *(undefined8 *)(lVar14 + lVar4 * 8);
            uVar8 = uVar8 + 1;
          } while (uVar11 != uVar8);
LAB_0031920c:
          uVar16 = uVar16 + 1;
          lVar7 = lVar7 + lVar13 * 8;
        } while (uVar16 != uVar12);
        iVar15 = iVar15 + 1;
        lVar17 = lVar17 + (long)(int)(uVar2 * uVar3) * 8;
      } while (iVar15 != iVar18);
    }
    break;
  default:
    if (param_1 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)(param_1 + 8);
    }
    if (((0 < iVar18) && (0 < (int)uVar3)) && (0 < (int)uVar2)) {
      lVar17 = *(long *)(param_2 + 2);
      iVar15 = 0;
      iVar19 = 0;
      do {
        uVar16 = 0;
        lVar7 = lVar17;
        do {
          uVar8 = 0;
          do {
            while (uVar16 != uVar8) {
              *(undefined4 *)(lVar7 + uVar8 * 4) = 0;
              uVar8 = uVar8 + 1;
              if (uVar11 == uVar8) goto LAB_003192b4;
            }
            lVar4 = (long)iVar19;
            iVar19 = iVar19 + 1;
            *(undefined4 *)(lVar17 + (uVar16 + uVar16 * lVar13) * 4) =
                 *(undefined4 *)(lVar14 + lVar4 * 4);
            uVar8 = uVar8 + 1;
          } while (uVar11 != uVar8);
LAB_003192b4:
          uVar16 = uVar16 + 1;
          lVar7 = lVar7 + lVar13 * 4;
        } while (uVar16 != uVar12);
        iVar15 = iVar15 + 1;
        lVar17 = lVar17 + (long)(int)(uVar2 * uVar3) * 4;
      } while (iVar15 != iVar18);
    }
    break;
  case 7:
    if (param_1 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)(param_1 + 8);
    }
    if (((0 < iVar18) && (0 < (int)uVar3)) && (0 < (int)uVar2)) {
      lVar17 = *(long *)(param_2 + 2);
      iVar15 = 0;
      iVar19 = 0;
      do {
        uVar16 = 0;
        lVar7 = lVar17;
        do {
          uVar8 = 0;
          do {
            while (uVar16 != uVar8) {
              *(undefined2 *)(lVar7 + uVar8 * 2) = 0;
              uVar8 = uVar8 + 1;
              if (uVar11 == uVar8) goto LAB_0031935c;
            }
            lVar4 = (long)iVar19;
            iVar19 = iVar19 + 1;
            *(undefined2 *)(lVar17 + (uVar16 + uVar16 * lVar13) * 2) =
                 *(undefined2 *)(lVar14 + lVar4 * 2);
            uVar8 = uVar8 + 1;
          } while (uVar11 != uVar8);
LAB_0031935c:
          uVar16 = uVar16 + 1;
          lVar7 = lVar7 + lVar13 * 2;
        } while (uVar16 != uVar12);
        iVar15 = iVar15 + 1;
        lVar17 = lVar17 + (long)(int)(uVar2 * uVar3) * 2;
      } while (iVar15 != iVar18);
    }
    break;
  case 9:
    if (param_1 == 0) {
      lVar14 = 0;
    }
    else {
      lVar14 = *(long *)(param_1 + 8);
    }
    if (((0 < iVar18) && (0 < (int)uVar3)) && (0 < (int)uVar2)) {
      lVar17 = *(long *)(param_2 + 2);
      iVar15 = 0;
      iVar19 = 0;
      do {
        uVar16 = 0;
        lVar7 = lVar17;
        do {
          uVar8 = 0;
          do {
            while (uVar16 != uVar8) {
              *(undefined1 *)(lVar7 + uVar8) = 0;
              uVar8 = uVar8 + 1;
              if (uVar11 == uVar8) goto LAB_003193fc;
            }
            lVar4 = (long)iVar19;
            iVar19 = iVar19 + 1;
            *(undefined1 *)(lVar17 + uVar16 + uVar16 * lVar13) = *(undefined1 *)(lVar14 + lVar4);
            uVar8 = uVar8 + 1;
          } while (uVar11 != uVar8);
LAB_003193fc:
          uVar16 = uVar16 + 1;
          lVar7 = lVar7 + lVar13;
        } while (uVar16 != uVar12);
        iVar15 = iVar15 + 1;
        lVar17 = lVar17 + (int)(uVar2 * uVar3);
      } while (iVar15 != iVar18);
    }
  }
  return;
}

