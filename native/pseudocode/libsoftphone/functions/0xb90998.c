// rea decompile_all
// name: FUN_00b90998
// address: 0xb90998
// body: available
// range: 0xb90998-0xb90b8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b90998(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined4 *__s2;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  long *plVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  uint uVar13;
  uint uVar14;
  long lVar15;
  undefined1 auStack_78 [16];
  undefined8 local_68;
  
  uVar3 = *(uint *)(param_1 + 1);
  iVar4 = *(int *)(param_2 + 1);
  uVar13 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar3) {
    lVar15 = *param_1;
    uVar14 = uVar3;
    do {
      uVar6 = uVar14 >> 1;
      puVar10 = (undefined8 *)(lVar15 + (long)(int)(uVar6 + uVar13) * 0x18);
      iVar5 = *(int *)(puVar10 + 1);
      iVar8 = iVar4;
      if (iVar5 <= iVar4) {
        iVar8 = iVar5;
      }
      if (iVar8 == 0) {
LAB_00b909fc:
        bVar7 = iVar5 != iVar4 && iVar5 < iVar4;
      }
      else {
        puVar11 = (undefined4 *)*puVar10;
        puVar2 = &DAT_002bc31a;
        if (puVar11 != (undefined4 *)0x0) {
          puVar2 = puVar11;
        }
        iVar8 = memcmp(puVar2,__s2,(long)iVar8);
        bVar7 = iVar8 < 0;
        if (iVar8 == 0) goto LAB_00b909fc;
      }
      uVar1 = uVar14 + ~uVar6;
      uVar14 = uVar6;
      if (bVar7) {
        uVar13 = uVar6 + uVar13 + 1;
        uVar14 = uVar1;
      }
    } while (0 < (int)uVar14);
  }
  if (uVar13 != uVar3) {
    lVar15 = *param_1;
    puVar10 = (undefined8 *)(lVar15 + (long)(int)uVar13 * 0x18);
    iVar5 = *(int *)(puVar10 + 1);
    iVar8 = iVar4;
    if (iVar5 <= iVar4) {
      iVar8 = iVar5;
    }
    if (iVar8 == 0) {
      if (iVar5 == iVar4) goto LAB_00b90b58;
    }
    else {
      puVar11 = (undefined4 *)*puVar10;
      puVar2 = &DAT_002bc31a;
      if (puVar11 != (undefined4 *)0x0) {
        puVar2 = puVar11;
      }
      iVar8 = memcmp(puVar2,__s2,(long)iVar8);
      if (iVar8 == 0 && iVar5 == iVar4) {
LAB_00b90b58:
        lVar15 = lVar15 + (long)(int)uVar13 * 0x18;
        uVar12 = *param_3;
        plVar9 = *(long **)(lVar15 + 0x10);
        *param_3 = 0;
        *(undefined8 *)(lVar15 + 0x10) = uVar12;
        if (plVar9 == (long *)0x0) {
          return param_1;
        }
        (**(code **)(*plVar9 + 8))();
        return param_1;
      }
    }
  }
  uVar12 = *param_3;
  FUN_0121c350(auStack_78,param_2,0,0x7fffffff);
  local_68 = uVar12;
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b90af4 to 00b90b1f has its CatchHandler @ 00b90b90 */
    FUN_00b90d08(param_1,uVar13,0,auStack_78);
  }
  else {
    FUN_00b90eb8(param_1,uVar13,0,auStack_78);
  }
  FUN_0121c4d4(auStack_78);
  *param_3 = 0;
  return param_1;
}

