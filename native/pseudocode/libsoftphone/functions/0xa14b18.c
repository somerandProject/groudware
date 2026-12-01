// rea decompile_all
// name: FUN_00a14b18
// address: 0xa14b18
// body: available
// range: 0xa14b18-0xa14d07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a14b18(long *param_1,undefined8 *param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  void *__s2;
  long lVar12;
  uint uVar13;
  undefined1 *local_a0;
  undefined8 uStack_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  void *local_70;
  int local_68;
  
  uVar4 = *(uint *)(param_1 + 1);
  uVar11 = 0;
  iVar5 = *(int *)(param_2 + 1);
  __s2 = (void *)*param_2;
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
LAB_00a14b6c:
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
        if (iVar9 == 0) goto LAB_00a14b6c;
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
      if (iVar6 == iVar5) goto LAB_00a14ce0;
    }
    else {
      puVar10 = (undefined4 *)*puVar2;
      puVar3 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar3 = puVar10;
      }
      iVar9 = memcmp(puVar3,__s2,(long)iVar9);
      if (iVar9 == 0 && iVar6 == iVar5) goto LAB_00a14ce0;
    }
  }
  local_a0 = (undefined1 *)((long)&uStack_98 + 4);
  uStack_98 = 0;
                    /* try { // try from 00a14c58 to 00a14c67 has its CatchHandler @ 00a14d24 */
  local_70 = __s2;
  local_68 = iVar5;
  FUN_0121c414(auStack_90,&local_70);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,&local_a0);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00a14c90 to 00a14cbb has its CatchHandler @ 00a14d08 */
    FUN_008bf47c(param_1,uVar11,0,auStack_90);
  }
  else {
    FUN_008bf6f4(param_1,uVar11,0,auStack_90);
  }
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(&local_a0);
  lVar12 = *param_1;
LAB_00a14ce0:
  return lVar12 + (long)(int)uVar11 * 0x20 + 0x10;
}

