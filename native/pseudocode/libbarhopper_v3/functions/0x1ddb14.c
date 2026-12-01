// rea decompile_all
// name: FUN_001ddb14
// address: 0x1ddb14
// body: available
// range: 0x1ddb14-0x1dddbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001ddb14(long param_1)

{
  undefined1 *puVar1;
  long *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  int *piVar9;
  int iVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  uint uVar17;
  long *plVar18;
  long *plVar19;
  ulong uVar20;
  int iVar21;
  long lVar22;
  undefined1 local_64 [4];
  
  iVar4 = *(int *)(param_1 + 0x44);
  iVar7 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x58);
  if (iVar4 == iVar7) {
    iVar5 = *(int *)(param_1 + 0x48);
    lVar22 = *(long *)(param_1 + 0x28);
    iVar21 = 0;
    lVar11 = lVar22 + (long)iVar5 * 0x20;
    plVar18 = (long *)(lVar11 + 8);
    piVar9 = (int *)*plVar18;
    plVar19 = (long *)(lVar11 + 0x10);
    lVar11 = *plVar19;
    uVar13 = lVar11 - (long)piVar9;
    uVar20 = uVar13;
    if ((long)uVar13 < 0) {
      uVar20 = 0xffffffffffffffff;
    }
    uVar12 = (long)piVar9 - lVar11;
    if (0 < (long)uVar20) {
      uVar20 = 1;
    }
    if ((long)uVar12 <= (long)uVar13) {
      uVar12 = uVar13;
    }
    for (lVar11 = uVar20 * (uVar12 >> 3); lVar11 != 0; lVar11 = lVar11 + -1) {
      iVar21 = *piVar9 + iVar21;
      piVar9 = piVar9 + 2;
    }
    plVar2 = (long *)(param_1 + 0x70);
    FUN_001cc1bc(plVar2,(long)iVar21);
    lVar11 = *plVar18;
    uVar13 = 0;
    piVar9 = (int *)(lVar22 + (long)iVar5 * 0x20);
    for (uVar20 = 0; uVar17 = (uint)uVar13, uVar20 < (ulong)(*plVar19 - lVar11 >> 3);
        uVar20 = uVar20 + 1) {
      uVar13 = -(uVar13 >> 0x1f) & 0xffffffe000000000 | uVar13 << 5;
      for (iVar21 = 0; iVar21 < *(int *)(lVar11 + uVar20 * 8); iVar21 = iVar21 + 1) {
        iVar5 = *(int *)(lVar11 + uVar20 * 8 + 4);
        iVar10 = *piVar9;
        *(int *)(*plVar2 + uVar13) = iVar5;
        local_64[0] = 0;
        FUN_001c8e90(*plVar2 + uVar13 + 8,(long)iVar10 + (long)iVar5,local_64);
        lVar11 = *plVar18;
        uVar13 = uVar13 + 0x20;
      }
      uVar13 = (ulong)(uVar17 + iVar21);
    }
    lVar11 = *(long *)(param_1 + 0x70);
    uVar6 = (int)((ulong)(*(long *)(param_1 + 0x78) - lVar11) >> 5) - 1;
    iVar21 = *(int *)(lVar11 + 0x10) - *(int *)(lVar11 + 8);
    lVar22 = (-(ulong)(uVar6 >> 0x1f) & 0xffffffe000000000 | (ulong)uVar6 << 5) + 0x28;
    uVar20 = (long)(int)uVar6;
    do {
      uVar13 = uVar20;
      lVar14 = lVar22;
      if ((int)uVar13 < 0) break;
      lVar8 = lVar11 + (uVar13 & 0xffffffff) * 0x20;
      lVar22 = lVar14 + -0x20;
      uVar20 = uVar13 - 1;
    } while (*(int *)(lVar8 + 0x10) - *(int *)(lVar8 + 8) != iVar21);
    uVar20 = (ulong)(uVar17 & ((int)uVar17 >> 0x1f ^ 0xffffffffU));
    lVar11 = 0;
    uVar12 = (long)iVar21 - (long)*piVar9;
    for (lVar22 = 0; lVar22 < (long)uVar12; lVar22 = lVar22 + 1) {
      lVar16 = lVar11 << 0x20;
      for (lVar8 = 0; uVar20 * 0x20 != lVar8; lVar8 = lVar8 + 0x20) {
        lVar16 = lVar16 + 0x100000000;
        puVar1 = (undefined1 *)(*(long *)(param_1 + 0x58) + lVar11);
        lVar11 = lVar11 + 1;
        *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x70) + lVar8 + 8) + lVar22) = *puVar1;
      }
      lVar11 = lVar16 >> 0x20;
    }
    uVar15 = uVar13;
    while (uVar15 = uVar15 + 1, (long)uVar15 < (long)(int)uVar17) {
      puVar1 = (undefined1 *)(*(long *)(param_1 + 0x58) + lVar11);
      plVar18 = (long *)(*(long *)(param_1 + 0x70) + lVar14);
      lVar11 = lVar11 + 1;
      lVar14 = lVar14 + 0x20;
      *(undefined1 *)(*plVar18 + uVar12) = *puVar1;
    }
    iVar21 = *(int *)(*plVar2 + 0x10);
    iVar5 = *(int *)(*plVar2 + 8);
    while (iVar10 = (int)uVar12, iVar10 < iVar21 - iVar5) {
      lVar22 = 8;
      for (uVar12 = 0; uVar20 != uVar12; uVar12 = uVar12 + 1) {
        iVar3 = iVar10;
        if ((long)uVar13 < (long)uVar12) {
          iVar3 = iVar10 + 1;
        }
        plVar18 = (long *)(*(long *)(param_1 + 0x70) + lVar22);
        lVar22 = lVar22 + 0x20;
        *(undefined1 *)(*plVar18 + (long)iVar3) =
             *(undefined1 *)(*(long *)(param_1 + 0x58) + (long)(int)lVar11 + uVar12);
      }
      lVar11 = uVar12 + (long)(int)lVar11;
      uVar12 = (ulong)(iVar10 + 1);
    }
  }
  return iVar4 == iVar7;
}

