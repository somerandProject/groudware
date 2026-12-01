// rea decompile_all
// name: FUN_003196c8
// address: 0x3196c8
// body: available
// range: 0x3196c8-0x319cc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_003196c8(long param_1,long param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  int *piVar10;
  int *piVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  long lVar17;
  int iVar18;
  long lVar19;
  long lVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  undefined8 uVar29;
  
  piVar11 = *(int **)(param_3 + 4);
  iVar18 = *piVar11;
  uVar3 = iVar18 - 2;
  if (iVar18 < 3) {
    iVar21 = 1;
  }
  else {
    uVar13 = (ulong)uVar3;
    if (uVar3 < 8) {
      uVar16 = 0;
      iVar21 = 1;
    }
    else {
      uVar16 = uVar13 & 0xfffffff8;
      piVar10 = piVar11 + 5;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      uVar12 = uVar16;
      do {
        piVar1 = piVar10 + -4;
        piVar5 = piVar10 + -2;
        piVar6 = piVar10 + 2;
        uVar29 = *(undefined8 *)piVar10;
        uVar12 = uVar12 - 8;
        piVar10 = piVar10 + 8;
        iVar21 = (int)*(undefined8 *)piVar1 * iVar21;
        iVar22 = (int)((ulong)*(undefined8 *)piVar1 >> 0x20) * iVar22;
        iVar23 = (int)*(undefined8 *)piVar5 * iVar23;
        iVar24 = (int)((ulong)*(undefined8 *)piVar5 >> 0x20) * iVar24;
        iVar25 = (int)uVar29 * iVar25;
        iVar26 = (int)((ulong)uVar29 >> 0x20) * iVar26;
        iVar27 = (int)*(undefined8 *)piVar6 * iVar27;
        iVar28 = (int)((ulong)*(undefined8 *)piVar6 >> 0x20) * iVar28;
      } while (uVar12 != 0);
      iVar21 = iVar25 * iVar21 * iVar27 * iVar23 * iVar26 * iVar22 * iVar28 * iVar24;
      if (uVar16 == uVar13) goto LAB_00319760;
    }
    piVar10 = piVar11 + uVar16;
    lVar14 = uVar13 - uVar16;
    do {
      piVar10 = piVar10 + 1;
      lVar14 = lVar14 + -1;
      iVar21 = *piVar10 * iVar21;
    } while (lVar14 != 0);
  }
LAB_00319760:
  uVar2 = piVar11[(long)(iVar18 + -1) + 1];
  lVar14 = (long)(int)uVar2;
  uVar3 = piVar11[(long)(int)uVar3 + 1];
  uVar13 = (ulong)uVar3;
  uVar12 = (ulong)uVar2;
  switch(*param_3) {
  case 2:
    break;
  case 3:
    if (param_1 == 0) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(param_1 + 8);
    }
    if (param_2 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = *(long *)(param_2 + 8);
    }
    if (iVar21 < 1) {
      return;
    }
    if ((int)uVar3 < 1) {
      return;
    }
    if ((int)uVar2 < 1) {
      return;
    }
    lVar19 = *(long *)(param_3 + 2);
    iVar18 = 0;
    iVar22 = 0;
    do {
      uVar16 = 0;
      lVar7 = lVar15;
      lVar20 = lVar19;
      do {
        uVar9 = 0;
        do {
          while (uVar16 != uVar9) {
            *(undefined1 *)(lVar20 + uVar9) = *(undefined1 *)(lVar7 + uVar9);
            uVar9 = uVar9 + 1;
            if (uVar12 == uVar9) goto LAB_00319968;
          }
          lVar8 = (long)iVar22;
          iVar22 = iVar22 + 1;
          *(undefined1 *)(lVar19 + uVar16 + uVar16 * lVar14) = *(undefined1 *)(lVar17 + lVar8);
          uVar9 = uVar9 + 1;
        } while (uVar12 != uVar9);
LAB_00319968:
        uVar16 = uVar16 + 1;
        lVar20 = lVar20 + lVar14;
        lVar7 = lVar7 + lVar14;
      } while (uVar16 != uVar13);
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + (int)(uVar2 * uVar3);
      lVar15 = lVar15 + (int)(uVar2 * uVar3);
      if (iVar18 == iVar21) {
        return;
      }
    } while( true );
  case 4:
    if (param_1 == 0) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(param_1 + 8);
    }
    if (param_2 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = *(long *)(param_2 + 8);
    }
    if (iVar21 < 1) {
      return;
    }
    if ((int)uVar3 < 1) {
      return;
    }
    if ((int)uVar2 < 1) {
      return;
    }
    lVar19 = *(long *)(param_3 + 2);
    iVar18 = 0;
    iVar22 = 0;
    lVar20 = (long)(int)(uVar2 * uVar3) * 8;
    do {
      uVar16 = 0;
      lVar8 = lVar15;
      lVar7 = lVar19;
      do {
        uVar9 = 0;
        do {
          while (uVar16 != uVar9) {
            *(undefined8 *)(lVar7 + uVar9 * 8) = *(undefined8 *)(lVar8 + uVar9 * 8);
            uVar9 = uVar9 + 1;
            if (uVar12 == uVar9) goto LAB_00319a28;
          }
          lVar4 = (long)iVar22;
          iVar22 = iVar22 + 1;
          *(undefined8 *)(lVar19 + (uVar16 + uVar16 * lVar14) * 8) =
               *(undefined8 *)(lVar17 + lVar4 * 8);
          uVar9 = uVar9 + 1;
        } while (uVar12 != uVar9);
LAB_00319a28:
        uVar16 = uVar16 + 1;
        lVar7 = lVar7 + lVar14 * 8;
        lVar8 = lVar8 + lVar14 * 8;
      } while (uVar16 != uVar13);
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + lVar20;
      lVar15 = lVar15 + lVar20;
      if (iVar18 == iVar21) {
        return;
      }
    } while( true );
  default:
    if (param_1 == 0) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(param_1 + 8);
    }
    if (param_2 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = *(long *)(param_2 + 8);
    }
    if (iVar21 < 1) {
      return;
    }
    if ((int)uVar3 < 1) {
      return;
    }
    if ((int)uVar2 < 1) {
      return;
    }
    lVar19 = *(long *)(param_3 + 2);
    iVar18 = 0;
    iVar22 = 0;
    lVar20 = (long)(int)(uVar2 * uVar3) * 4;
    do {
      uVar16 = 0;
      lVar8 = lVar15;
      lVar7 = lVar19;
      do {
        uVar9 = 0;
        do {
          while (uVar16 != uVar9) {
            *(undefined4 *)(lVar7 + uVar9 * 4) = *(undefined4 *)(lVar8 + uVar9 * 4);
            uVar9 = uVar9 + 1;
            if (uVar12 == uVar9) goto LAB_00319aec;
          }
          lVar4 = (long)iVar22;
          iVar22 = iVar22 + 1;
          *(undefined4 *)(lVar19 + (uVar16 + uVar16 * lVar14) * 4) =
               *(undefined4 *)(lVar17 + lVar4 * 4);
          uVar9 = uVar9 + 1;
        } while (uVar12 != uVar9);
LAB_00319aec:
        uVar16 = uVar16 + 1;
        lVar7 = lVar7 + lVar14 * 4;
        lVar8 = lVar8 + lVar14 * 4;
      } while (uVar16 != uVar13);
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + lVar20;
      lVar15 = lVar15 + lVar20;
      if (iVar18 == iVar21) {
        return;
      }
    } while( true );
  case 7:
    if (param_1 == 0) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(param_1 + 8);
    }
    if (param_2 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = *(long *)(param_2 + 8);
    }
    if (iVar21 < 1) {
      return;
    }
    if ((int)uVar3 < 1) {
      return;
    }
    if ((int)uVar2 < 1) {
      return;
    }
    lVar19 = *(long *)(param_3 + 2);
    iVar18 = 0;
    iVar22 = 0;
    lVar20 = (long)(int)(uVar2 * uVar3) * 2;
    do {
      uVar16 = 0;
      lVar8 = lVar15;
      lVar7 = lVar19;
      do {
        uVar9 = 0;
        do {
          while (uVar16 != uVar9) {
            *(undefined2 *)(lVar7 + uVar9 * 2) = *(undefined2 *)(lVar8 + uVar9 * 2);
            uVar9 = uVar9 + 1;
            if (uVar12 == uVar9) goto LAB_00319bb0;
          }
          lVar4 = (long)iVar22;
          iVar22 = iVar22 + 1;
          *(undefined2 *)(lVar19 + (uVar16 + uVar16 * lVar14) * 2) =
               *(undefined2 *)(lVar17 + lVar4 * 2);
          uVar9 = uVar9 + 1;
        } while (uVar12 != uVar9);
LAB_00319bb0:
        uVar16 = uVar16 + 1;
        lVar7 = lVar7 + lVar14 * 2;
        lVar8 = lVar8 + lVar14 * 2;
      } while (uVar16 != uVar13);
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + lVar20;
      lVar15 = lVar15 + lVar20;
      if (iVar18 == iVar21) {
        return;
      }
    } while( true );
  case 9:
    if (param_1 == 0) {
      lVar15 = 0;
    }
    else {
      lVar15 = *(long *)(param_1 + 8);
    }
    if (param_2 == 0) {
      lVar17 = 0;
    }
    else {
      lVar17 = *(long *)(param_2 + 8);
    }
    if (iVar21 < 1) {
      return;
    }
    if ((int)uVar3 < 1) {
      return;
    }
    if ((int)uVar2 < 1) {
      return;
    }
    lVar19 = *(long *)(param_3 + 2);
    iVar18 = 0;
    iVar22 = 0;
    do {
      uVar16 = 0;
      lVar7 = lVar15;
      lVar20 = lVar19;
      do {
        uVar9 = 0;
        do {
          while (uVar16 != uVar9) {
            *(undefined1 *)(lVar20 + uVar9) = *(undefined1 *)(lVar7 + uVar9);
            uVar9 = uVar9 + 1;
            if (uVar12 == uVar9) goto LAB_00319c6c;
          }
          lVar8 = (long)iVar22;
          iVar22 = iVar22 + 1;
          *(undefined1 *)(lVar19 + uVar16 + uVar16 * lVar14) = *(undefined1 *)(lVar17 + lVar8);
          uVar9 = uVar9 + 1;
        } while (uVar12 != uVar9);
LAB_00319c6c:
        uVar16 = uVar16 + 1;
        lVar20 = lVar20 + lVar14;
        lVar7 = lVar7 + lVar14;
      } while (uVar16 != uVar13);
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + (int)(uVar2 * uVar3);
      lVar15 = lVar15 + (int)(uVar2 * uVar3);
      if (iVar18 == iVar21) {
        return;
      }
    } while( true );
  }
  if (param_1 == 0) {
    lVar15 = 0;
  }
  else {
    lVar15 = *(long *)(param_1 + 8);
  }
  if (param_2 == 0) {
    lVar17 = 0;
  }
  else {
    lVar17 = *(long *)(param_2 + 8);
  }
  if (((0 < iVar21) && (0 < (int)uVar3)) && (0 < (int)uVar2)) {
    lVar19 = *(long *)(param_3 + 2);
    iVar18 = 0;
    iVar22 = 0;
    lVar20 = (long)(int)(uVar2 * uVar3) * 4;
    do {
      uVar16 = 0;
      lVar8 = lVar15;
      lVar7 = lVar19;
      do {
        uVar9 = 0;
        do {
          while (uVar16 != uVar9) {
            *(undefined4 *)(lVar7 + uVar9 * 4) = *(undefined4 *)(lVar8 + uVar9 * 4);
            uVar9 = uVar9 + 1;
            if (uVar12 == uVar9) goto LAB_003198ac;
          }
          lVar4 = (long)iVar22;
          iVar22 = iVar22 + 1;
          *(undefined4 *)(lVar19 + (uVar16 + uVar16 * lVar14) * 4) =
               *(undefined4 *)(lVar17 + lVar4 * 4);
          uVar9 = uVar9 + 1;
        } while (uVar12 != uVar9);
LAB_003198ac:
        uVar16 = uVar16 + 1;
        lVar7 = lVar7 + lVar14 * 4;
        lVar8 = lVar8 + lVar14 * 4;
      } while (uVar16 != uVar13);
      iVar18 = iVar18 + 1;
      lVar19 = lVar19 + lVar20;
      lVar15 = lVar15 + lVar20;
    } while (iVar18 != iVar21);
  }
  return;
}

