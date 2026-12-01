// rea decompile_all
// name: FUN_008bf258
// address: 0x8bf258
// body: available
// range: 0x8bf258-0x8bf44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_008bf258(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *__s2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  
  uVar4 = *(uint *)(param_1 + 1);
  iVar5 = *(int *)(param_2 + 1);
  uVar11 = 0;
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (0 < (int)uVar4) {
    lVar12 = *param_1;
    uVar13 = uVar4;
    do {
      uVar7 = uVar13 >> 1;
      puVar2 = (undefined8 *)(lVar12 + (long)(int)(uVar7 + uVar11) * 0x20);
      iVar6 = *(int *)(puVar2 + 1);
      iVar9 = iVar5;
      if (iVar6 <= iVar5) {
        iVar9 = iVar6;
      }
      if (iVar9 == 0) {
LAB_008bf2b8:
        bVar8 = iVar6 != iVar5 && iVar6 < iVar5;
      }
      else {
        puVar10 = (undefined4 *)*puVar2;
        puVar3 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar3 = puVar10;
        }
        iVar9 = memcmp(puVar3,__s2,(long)iVar9);
        bVar8 = iVar9 < 0;
        if (iVar9 == 0) goto LAB_008bf2b8;
      }
      uVar1 = uVar13 + ~uVar7;
      uVar13 = uVar7;
      if (bVar8) {
        uVar11 = uVar7 + uVar11 + 1;
        uVar13 = uVar1;
      }
    } while (0 < (int)uVar13);
  }
  if (uVar11 != uVar4) {
    lVar12 = *param_1;
    puVar2 = (undefined8 *)(lVar12 + (long)(int)uVar11 * 0x20);
    iVar6 = *(int *)(puVar2 + 1);
    iVar9 = iVar5;
    if (iVar6 <= iVar5) {
      iVar9 = iVar6;
    }
    if (iVar9 == 0) {
      if (iVar6 == iVar5) goto LAB_008bf424;
    }
    else {
      puVar10 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar3 = puVar10;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar6 == iVar5) goto LAB_008bf424;
    }
  }
  local_90 = (undefined1 *)((long)&uStack_88 + 4);
  uStack_88 = 0;
                    /* try { // try from 008bf394 to 008bf3ab has its CatchHandler @ 008bf468 */
  FUN_0121c350(auStack_80,param_2,0,0x7fffffff);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,&local_90);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 008bf3d4 to 008bf3ff has its CatchHandler @ 008bf44c */
    FUN_008bf47c(param_1,uVar11,0,auStack_80);
  }
  else {
    FUN_008bf6f4(param_1,uVar11,0,auStack_80);
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(auStack_80);
  FUN_0121c4d4(&local_90);
  lVar12 = *param_1;
LAB_008bf424:
  return lVar12 + (long)(int)uVar11 * 0x20 + 0x10;
}

