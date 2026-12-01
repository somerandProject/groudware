// rea decompile_all
// name: FUN_0032b8c4
// address: 0x32b8c4
// body: available
// range: 0x32b8c4-0x32ba93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032b8c4(long *param_1)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  int iVar21;
  uint uVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  undefined8 uVar30;
  
  uVar22 = *(uint *)(param_1 + 5);
  uVar11 = (ulong)uVar22;
  if ((int)uVar22 < 1) {
    uVar22 = 1;
  }
  else {
    if (uVar22 < 8) {
      uVar17 = 0;
      uVar22 = 1;
LAB_0032b93c:
      piVar16 = (int *)(*(long *)(*param_1 + 0x10) + uVar17 * 4);
      lVar12 = uVar11 - uVar17;
      do {
        piVar16 = piVar16 + 1;
        lVar12 = lVar12 + -1;
        uVar22 = *piVar16 * uVar22;
      } while (lVar12 != 0);
    }
    else {
      uVar17 = uVar11 & 0xfffffff8;
      puVar10 = (undefined8 *)(*(long *)(*param_1 + 0x10) + 0x14);
      iVar21 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      iVar28 = 1;
      iVar29 = 1;
      uVar20 = uVar17;
      do {
        puVar1 = puVar10 + -2;
        puVar6 = puVar10 + -1;
        puVar7 = puVar10 + 1;
        uVar30 = *puVar10;
        uVar20 = uVar20 - 8;
        puVar10 = puVar10 + 4;
        iVar21 = (int)*puVar1 * iVar21;
        iVar23 = (int)((ulong)*puVar1 >> 0x20) * iVar23;
        iVar24 = (int)*puVar6 * iVar24;
        iVar25 = (int)((ulong)*puVar6 >> 0x20) * iVar25;
        iVar26 = (int)uVar30 * iVar26;
        iVar27 = (int)((ulong)uVar30 >> 0x20) * iVar27;
        iVar28 = (int)*puVar7 * iVar28;
        iVar29 = (int)((ulong)*puVar7 >> 0x20) * iVar29;
      } while (uVar20 != 0);
      uVar22 = iVar26 * iVar21 * iVar28 * iVar24 * iVar27 * iVar23 * iVar29 * iVar25;
      if (uVar17 != uVar11) goto LAB_0032b93c;
    }
    if (uVar22 == 0) {
      return;
    }
  }
  lVar12 = *param_1;
  puVar13 = *(uint **)(lVar12 + 0x10);
  uVar3 = *puVar13;
  uVar11 = (ulong)uVar3;
  if ((int)uVar3 < 1) {
    lVar18 = 1;
  }
  else {
    if (uVar3 == 1) {
      uVar17 = 0;
      lVar18 = 1;
    }
    else {
      uVar17 = uVar11 & 0xfffffffe;
      lVar19 = 1;
      lVar18 = 1;
      uVar20 = uVar17;
      puVar8 = puVar13;
      do {
        uVar20 = uVar20 - 2;
        lVar19 = lVar19 * (int)puVar8[1];
        lVar18 = lVar18 * (int)puVar8[2];
        puVar8 = puVar8 + 2;
      } while (uVar20 != 0);
      lVar18 = lVar18 * lVar19;
      if (uVar17 == uVar11) goto LAB_0032b9e0;
    }
    puVar13 = puVar13 + uVar17;
    lVar19 = uVar11 - uVar17;
    do {
      puVar13 = puVar13 + 1;
      lVar19 = lVar19 + -1;
      lVar18 = lVar18 * (int)*puVar13;
    } while (lVar19 != 0);
  }
LAB_0032b9e0:
  puVar14 = (undefined1 *)0x0;
  if (param_1[4] != 0) {
    puVar14 = *(undefined1 **)(param_1[4] + 8);
  }
  piVar16 = (int *)0x0;
  if (lVar12 != 0) {
    piVar16 = *(int **)(lVar12 + 8);
  }
  if ((0 < (int)uVar22) && (iVar21 = **(int **)(param_1[1] + 8), 0 < iVar21)) {
    uVar11 = 0;
    if ((long)(int)uVar22 != 0) {
      uVar11 = lVar18 / (long)(int)uVar22;
    }
    uVar20 = 0;
    uVar4 = **(undefined1 **)(param_1[2] + 8);
    uVar5 = **(undefined1 **)(param_1[3] + 8);
    do {
      if (0 < (int)uVar11) {
        iVar23 = 0;
        do {
          uVar17 = uVar11 & 0xffffffff;
          piVar9 = piVar16;
          puVar15 = puVar14;
          do {
            uVar2 = uVar4;
            if (iVar23 != *piVar9) {
              uVar2 = uVar5;
            }
            uVar17 = uVar17 - 1;
            puVar14 = puVar15 + 1;
            *puVar15 = uVar2;
            piVar9 = piVar9 + 2;
            puVar15 = puVar14;
          } while (uVar17 != 0);
          iVar23 = iVar23 + 1;
        } while (iVar23 != iVar21);
      }
      uVar20 = uVar20 + 1;
      piVar16 = (int *)((long)piVar16 +
                       (-((uVar11 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 |
                       (uVar11 & 0xffffffff) << 3));
    } while (uVar20 != uVar22);
  }
  return;
}

