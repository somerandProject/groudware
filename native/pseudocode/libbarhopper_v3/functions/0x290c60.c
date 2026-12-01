// rea decompile_all
// name: FUN_00290c60
// address: 0x290c60
// body: available
// range: 0x290c60-0x290ed7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x290ed4 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00290c60(uint *param_1,long param_2,uint *param_3,long param_4,uint *param_5,long param_6)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  ulong uVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  uint uVar9;
  ulong uVar10;
  ulong uVar11;
  uint *puVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  undefined8 uVar23;
  
  uVar13 = *param_5;
  uVar5 = (ulong)uVar13;
  if ((int)uVar13 < 6) {
    if ((int)uVar13 < 1) {
      uVar13 = 1;
      goto LAB_00290d10;
    }
    param_5 = param_5 + 2;
  }
  else {
    param_5 = *(uint **)(param_5 + 2);
  }
  if (uVar13 < 8) {
    uVar8 = 0;
    uVar13 = 1;
LAB_00290ce4:
    lVar6 = uVar5 - uVar8;
    puVar7 = param_5 + uVar8;
    do {
      lVar6 = lVar6 + -1;
      uVar13 = *puVar7 * uVar13;
      puVar7 = puVar7 + 1;
    } while (lVar6 != 0);
  }
  else {
    uVar8 = uVar5 & 0xfffffff8;
    puVar7 = param_5 + 4;
    iVar14 = 1;
    iVar15 = 1;
    iVar16 = 1;
    iVar17 = 1;
    iVar18 = 1;
    iVar19 = 1;
    iVar20 = 1;
    iVar21 = 1;
    uVar10 = uVar8;
    do {
      puVar12 = puVar7 + -4;
      puVar2 = puVar7 + -2;
      puVar3 = puVar7 + 2;
      uVar23 = *(undefined8 *)puVar7;
      uVar10 = uVar10 - 8;
      puVar7 = puVar7 + 8;
      iVar14 = (int)*(undefined8 *)puVar12 * iVar14;
      iVar15 = (int)((ulong)*(undefined8 *)puVar12 >> 0x20) * iVar15;
      iVar16 = (int)*(undefined8 *)puVar2 * iVar16;
      iVar17 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar17;
      iVar18 = (int)uVar23 * iVar18;
      iVar19 = (int)((ulong)uVar23 >> 0x20) * iVar19;
      iVar20 = (int)*(undefined8 *)puVar3 * iVar20;
      iVar21 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar21;
    } while (uVar10 != 0);
    uVar13 = iVar18 * iVar14 * iVar20 * iVar16 * iVar19 * iVar15 * iVar21 * iVar17;
    if (uVar8 != uVar5) goto LAB_00290ce4;
  }
  if ((int)uVar13 < 1) {
    return;
  }
LAB_00290d10:
  uVar5 = 0;
  do {
    uVar9 = *param_1;
    uVar10 = (ulong)uVar9;
    uVar1 = ~(uint)uVar5;
    if ((int)uVar9 < 6) {
      puVar7 = param_1 + 2;
      if (0 < (int)uVar9) goto LAB_00290d64;
      uVar9 = uVar1 + 1;
      if (-1 < (int)uVar9) goto LAB_00290de0;
LAB_00290e04:
      iVar15 = 1;
      uVar10 = (ulong)*param_3;
      iVar14 = 1;
      if (5 < (int)*param_3) goto LAB_00290df0;
LAB_00290e14:
      iVar15 = iVar14;
      puVar7 = param_3 + 2;
      if (0 < (int)uVar10) goto LAB_00290e20;
      uVar9 = uVar1 + 1;
      if (-1 < (int)uVar9) goto LAB_00290e9c;
LAB_00290eb8:
      iVar16 = 1;
      iVar14 = 1;
      if (iVar15 != 1) goto LAB_00290ec4;
LAB_00290d24:
      iVar15 = iVar14;
    }
    else {
      puVar7 = *(uint **)(param_1 + 2);
LAB_00290d64:
      if (uVar9 < 8) {
        uVar11 = 0;
        iVar14 = 1;
LAB_00290dc0:
        lVar6 = uVar10 - uVar11;
        puVar7 = puVar7 + uVar11;
        do {
          lVar6 = lVar6 + -1;
          iVar14 = *puVar7 * iVar14;
          puVar7 = puVar7 + 1;
        } while (lVar6 != 0);
      }
      else {
        uVar11 = uVar10 & 0xfffffff8;
        puVar12 = puVar7 + 4;
        iVar14 = 1;
        iVar15 = 1;
        iVar16 = 1;
        iVar17 = 1;
        iVar18 = 1;
        iVar19 = 1;
        iVar20 = 1;
        iVar21 = 1;
        uVar8 = uVar11;
        do {
          puVar2 = puVar12 + -4;
          puVar3 = puVar12 + -2;
          puVar4 = puVar12 + 2;
          uVar23 = *(undefined8 *)puVar12;
          uVar8 = uVar8 - 8;
          puVar12 = puVar12 + 8;
          iVar14 = (int)*(undefined8 *)puVar2 * iVar14;
          iVar15 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar15;
          iVar16 = (int)*(undefined8 *)puVar3 * iVar16;
          iVar17 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar17;
          iVar18 = (int)uVar23 * iVar18;
          iVar19 = (int)((ulong)uVar23 >> 0x20) * iVar19;
          iVar20 = (int)*(undefined8 *)puVar4 * iVar20;
          iVar21 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar21;
        } while (uVar8 != 0);
        iVar14 = iVar18 * iVar14 * iVar20 * iVar16 * iVar19 * iVar15 * iVar21 * iVar17;
        if (uVar11 != uVar10) goto LAB_00290dc0;
      }
      uVar9 = iVar14 + uVar1;
      if ((int)uVar9 < 0) goto LAB_00290e04;
LAB_00290de0:
      iVar15 = (int)*(undefined8 *)(param_2 + (ulong)uVar9 * 8);
      uVar10 = (ulong)*param_3;
      iVar14 = iVar15;
      if ((int)*param_3 < 6) goto LAB_00290e14;
LAB_00290df0:
      puVar7 = *(uint **)(param_3 + 2);
LAB_00290e20:
      if ((uint)uVar10 < 8) {
        uVar11 = 0;
        iVar14 = 1;
LAB_00290e7c:
        lVar6 = uVar10 - uVar11;
        puVar7 = puVar7 + uVar11;
        do {
          lVar6 = lVar6 + -1;
          iVar14 = *puVar7 * iVar14;
          puVar7 = puVar7 + 1;
        } while (lVar6 != 0);
      }
      else {
        uVar11 = uVar10 & 0xfffffff8;
        puVar12 = puVar7 + 4;
        iVar14 = 1;
        iVar16 = 1;
        iVar17 = 1;
        iVar18 = 1;
        iVar19 = 1;
        iVar20 = 1;
        iVar21 = 1;
        iVar22 = 1;
        uVar8 = uVar11;
        do {
          puVar2 = puVar12 + -4;
          puVar3 = puVar12 + -2;
          puVar4 = puVar12 + 2;
          uVar23 = *(undefined8 *)puVar12;
          uVar8 = uVar8 - 8;
          puVar12 = puVar12 + 8;
          iVar14 = (int)*(undefined8 *)puVar2 * iVar14;
          iVar16 = (int)((ulong)*(undefined8 *)puVar2 >> 0x20) * iVar16;
          iVar17 = (int)*(undefined8 *)puVar3 * iVar17;
          iVar18 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar18;
          iVar19 = (int)uVar23 * iVar19;
          iVar20 = (int)((ulong)uVar23 >> 0x20) * iVar20;
          iVar21 = (int)*(undefined8 *)puVar4 * iVar21;
          iVar22 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar22;
        } while (uVar8 != 0);
        iVar14 = iVar19 * iVar14 * iVar21 * iVar17 * iVar20 * iVar16 * iVar22 * iVar18;
        if (uVar11 != uVar10) goto LAB_00290e7c;
      }
      uVar9 = iVar14 + uVar1;
      if ((int)uVar9 < 0) goto LAB_00290eb8;
LAB_00290e9c:
      iVar16 = (int)*(undefined8 *)(param_4 + (ulong)uVar9 * 8);
      iVar14 = iVar16;
      if (iVar15 == 1) goto LAB_00290d24;
LAB_00290ec4:
      if ((iVar16 != 1) && (iVar15 != iVar16)) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    uVar5 = uVar5 + 1;
    *(long *)(param_6 + (long)(int)(uVar13 + uVar1) * 8) = (long)iVar15;
    if (uVar5 == uVar13) {
      return;
    }
  } while( true );
}

