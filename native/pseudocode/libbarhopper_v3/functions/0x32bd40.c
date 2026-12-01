// rea decompile_all
// name: FUN_0032bd40
// address: 0x32bd40
// body: available
// range: 0x32bd40-0x32bf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0032bd40(long *param_1)

{
  undefined8 *puVar1;
  uint uVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  uint *puVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  
  uVar20 = *(uint *)(param_1 + 5);
  uVar11 = (ulong)uVar20;
  if ((int)uVar20 < 1) {
    uVar20 = 1;
  }
  else {
    if (uVar20 < 8) {
      uVar15 = 0;
      uVar20 = 1;
LAB_0032bdb8:
      piVar14 = (int *)(*(long *)(*param_1 + 0x10) + uVar15 * 4);
      lVar12 = uVar11 - uVar15;
      do {
        piVar14 = piVar14 + 1;
        lVar12 = lVar12 + -1;
        uVar20 = *piVar14 * uVar20;
      } while (lVar12 != 0);
    }
    else {
      uVar15 = uVar11 & 0xfffffff8;
      puVar10 = (undefined8 *)(*(long *)(*param_1 + 0x10) + 0x14);
      iVar19 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      iVar27 = 1;
      uVar18 = uVar15;
      do {
        puVar1 = puVar10 + -2;
        puVar6 = puVar10 + -1;
        puVar7 = puVar10 + 1;
        uVar28 = *puVar10;
        uVar18 = uVar18 - 8;
        puVar10 = puVar10 + 4;
        iVar19 = (int)*puVar1 * iVar19;
        iVar21 = (int)((ulong)*puVar1 >> 0x20) * iVar21;
        iVar22 = (int)*puVar6 * iVar22;
        iVar23 = (int)((ulong)*puVar6 >> 0x20) * iVar23;
        iVar24 = (int)uVar28 * iVar24;
        iVar25 = (int)((ulong)uVar28 >> 0x20) * iVar25;
        iVar26 = (int)*puVar7 * iVar26;
        iVar27 = (int)((ulong)*puVar7 >> 0x20) * iVar27;
      } while (uVar18 != 0);
      uVar20 = iVar24 * iVar19 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
      if (uVar15 != uVar11) goto LAB_0032bdb8;
    }
    if (uVar20 == 0) {
      return;
    }
  }
  lVar12 = *param_1;
  puVar13 = *(uint **)(lVar12 + 0x10);
  uVar2 = *puVar13;
  uVar11 = (ulong)uVar2;
  if ((int)uVar2 < 1) {
    lVar17 = 1;
  }
  else {
    if (uVar2 == 1) {
      uVar15 = 0;
      lVar17 = 1;
    }
    else {
      uVar15 = uVar11 & 0xfffffffe;
      lVar16 = 1;
      lVar17 = 1;
      uVar18 = uVar15;
      puVar8 = puVar13;
      do {
        uVar18 = uVar18 - 2;
        lVar16 = lVar16 * (int)puVar8[1];
        lVar17 = lVar17 * (int)puVar8[2];
        puVar8 = puVar8 + 2;
      } while (uVar18 != 0);
      lVar17 = lVar17 * lVar16;
      if (uVar15 == uVar11) goto LAB_0032be5c;
    }
    puVar13 = puVar13 + uVar15;
    lVar16 = uVar11 - uVar15;
    do {
      puVar13 = puVar13 + 1;
      lVar16 = lVar16 + -1;
      lVar17 = lVar17 * (int)*puVar13;
    } while (lVar16 != 0);
  }
LAB_0032be5c:
  lVar16 = 0;
  if (param_1[4] != 0) {
    lVar16 = *(long *)(param_1[4] + 8);
  }
  piVar14 = (int *)0x0;
  if (lVar12 != 0) {
    piVar14 = *(int **)(lVar12 + 8);
  }
  if ((0 < (int)uVar20) && (iVar19 = **(int **)(param_1[1] + 8), 0 < iVar19)) {
    uVar11 = 0;
    if ((long)(int)uVar20 != 0) {
      uVar11 = lVar17 / (long)(int)uVar20;
    }
    uVar18 = 0;
    cVar3 = **(char **)(param_1[2] + 8);
    cVar4 = **(char **)(param_1[3] + 8);
    do {
      if (0 < (int)uVar11) {
        iVar21 = 0;
        do {
          uVar15 = uVar11 & 0xffffffff;
          piVar9 = piVar14;
          lVar12 = lVar16;
          do {
            cVar5 = cVar3;
            if (iVar21 != *piVar9) {
              cVar5 = cVar4;
            }
            uVar15 = uVar15 - 1;
            lVar16 = lVar12 + 1;
            *(bool *)lVar12 = cVar5 != '\0';
            piVar9 = piVar9 + 2;
            lVar12 = lVar16;
          } while (uVar15 != 0);
          iVar21 = iVar21 + 1;
        } while (iVar21 != iVar19);
      }
      uVar18 = uVar18 + 1;
      piVar14 = (int *)((long)piVar14 +
                       (-((uVar11 & 0xffffffff) >> 0x1f) & 0xfffffff800000000 |
                       (uVar11 & 0xffffffff) << 3));
    } while (uVar18 != uVar20);
  }
  return;
}

