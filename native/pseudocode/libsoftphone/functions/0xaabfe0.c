// rea decompile_all
// name: FUN_00aabfe0
// address: 0xaabfe0
// body: available
// range: 0xaabfe0-0xaac1d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00aabfe0(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  void *pvVar8;
  undefined8 uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 *puVar12;
  void *pvVar13;
  uint uVar14;
  long lVar15;
  uint uVar16;
  void *local_70;
  undefined8 uStack_68;
  
  uVar14 = *(uint *)(param_1 + 1);
  uVar11 = 0;
  pvVar13 = (void *)*param_2;
  if (0 < (int)uVar14) {
    lVar15 = *param_1;
    iVar7 = *(int *)((long)pvVar13 + -4);
    uVar16 = uVar14;
    do {
      uVar4 = uVar16 >> 1;
      uVar10 = (uint)uVar11;
      uVar2 = uVar4 + uVar10;
      pvVar8 = *(void **)(lVar15 + (-(ulong)(uVar2 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar2 << 4
                                   ));
      iVar3 = *(int *)((long)pvVar8 + -4);
      iVar6 = iVar7;
      if (iVar3 <= iVar7) {
        iVar6 = iVar3;
      }
      if (iVar6 == 0) {
LAB_00aac02c:
        bVar5 = iVar3 != iVar7 && iVar3 < iVar7;
      }
      else {
        iVar6 = memcmp(pvVar8,pvVar13,(long)iVar6);
        bVar5 = iVar6 < 0;
        if (iVar6 == 0) goto LAB_00aac02c;
      }
      uVar1 = uVar16 + ~uVar4;
      if (bVar5) {
        uVar10 = uVar2 + 1;
      }
      uVar11 = (ulong)uVar10;
      uVar16 = uVar4;
      if (bVar5) {
        uVar16 = uVar1;
      }
    } while (0 < (int)uVar16);
  }
  if ((uint)uVar11 == uVar14) {
    iVar6 = *(int *)((long)pvVar13 + -4);
  }
  else {
    iVar6 = *(int *)((long)pvVar13 + -4);
    lVar15 = *param_1;
    pvVar8 = *(void **)(lVar15 + (-(uVar11 >> 0x1f) & 0xfffffff000000000 | uVar11 << 4));
    iVar3 = *(int *)((long)pvVar8 + -4);
    iVar7 = iVar6;
    if (iVar3 <= iVar6) {
      iVar7 = iVar3;
    }
    if (iVar7 == 0) {
      if (iVar3 == iVar6) goto LAB_00aac194;
    }
    else {
      iVar7 = memcmp(pvVar8,pvVar13,(long)iVar7);
      if (iVar7 == 0 && iVar3 == iVar6) {
LAB_00aac194:
        lVar15 = lVar15 + (long)(int)(uint)uVar11 * 0x10;
        uVar9 = *param_3;
        puVar12 = *(undefined8 **)(lVar15 + 8);
        *param_3 = 0;
        *(undefined8 *)(lVar15 + 8) = uVar9;
        if (puVar12 == (undefined8 *)0x0) {
          return param_1;
        }
        pvVar13 = (void *)*puVar12;
        if (pvVar13 != (void *)0x0) {
          FUN_00e4b13c(pvVar13);
          operator_delete(pvVar13);
        }
        operator_delete(puVar12);
        return param_1;
      }
    }
  }
  uVar9 = *param_3;
  if (iVar6 != 0) {
    FUN_013a0a00(1,(long)pvVar13 + -8);
    uVar14 = *(uint *)(param_1 + 1);
  }
  local_70 = pvVar13;
  uStack_68 = uVar9;
  if ((int)uVar14 < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00aac10c to 00aac137 has its CatchHandler @ 00aac1d8 */
    FUN_00aae168(param_1,uVar11,0,&local_70);
  }
  else {
    FUN_00aae3e0(param_1,uVar11,0,&local_70);
  }
  if (*(int *)((long)local_70 + -4) != 0) {
    pvVar13 = (void *)((long)local_70 + -8);
    iVar7 = FUN_013a0a00(0xffffffff,pvVar13);
    if (iVar7 == 1) {
      operator_delete__(pvVar13);
    }
  }
  *param_3 = 0;
  return param_1;
}

