// rea decompile_all
// name: FUN_00979328
// address: 0x979328
// body: available
// range: 0x979328-0x97957b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00979328(long *param_1,undefined8 *param_2,long param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  void *__s2;
  uint uVar12;
  long lVar13;
  undefined1 auStack_150 [16];
  undefined1 auStack_140 [16];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [16];
  undefined1 auStack_e0 [16];
  undefined1 auStack_d0 [16];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined4 local_80;
  void *local_78;
  int local_70;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar11 = 0;
  iVar4 = *(int *)(param_2 + 1);
  __s2 = (void *)*param_2;
  if (0 < (int)uVar3) {
    lVar13 = *param_1;
    uVar12 = uVar3;
    do {
      uVar6 = uVar12 >> 1;
      puVar9 = (undefined8 *)(lVar13 + (long)(int)(uVar6 + uVar11) * 0xd8);
      iVar5 = *(int *)(puVar9 + 1);
      iVar8 = iVar4;
      if (iVar5 <= iVar4) {
        iVar8 = iVar5;
      }
      if (iVar8 == 0) {
LAB_00979378:
        bVar7 = iVar5 != iVar4 && iVar5 < iVar4;
      }
      else {
        puVar10 = (undefined4 *)*puVar9;
        puVar2 = &DAT_002bc31a;
        if (puVar10 != (undefined4 *)0x0) {
          puVar2 = puVar10;
        }
        iVar8 = memcmp(puVar2,__s2,(long)iVar8);
        bVar7 = iVar8 < 0;
        if (iVar8 == 0) goto LAB_00979378;
      }
      uVar1 = uVar12 + ~uVar6;
      uVar12 = uVar6;
      if (bVar7) {
        uVar11 = uVar6 + uVar11 + 1;
        uVar12 = uVar1;
      }
    } while (0 < (int)uVar12);
  }
  if (uVar11 != uVar3) {
    lVar13 = *param_1;
    puVar9 = (undefined8 *)(lVar13 + (long)(int)uVar11 * 0xd8);
    iVar5 = *(int *)(puVar9 + 1);
    iVar8 = iVar4;
    if (iVar5 <= iVar4) {
      iVar8 = iVar5;
    }
    if (iVar8 == 0) {
      if (iVar5 == iVar4) goto LAB_00979530;
    }
    else {
      puVar10 = (undefined4 *)*puVar9;
      puVar2 = &DAT_002bc31a;
      if (puVar10 != (undefined4 *)0x0) {
        puVar2 = puVar10;
      }
      iVar8 = memcmp(puVar2,__s2,(long)iVar8);
      if (iVar8 == 0 && iVar5 == iVar4) {
LAB_00979530:
        lVar13 = lVar13 + (long)(int)uVar11 * 0xd8;
        FUN_006cff5c(lVar13 + 0x10,param_3);
        *(undefined4 *)(lVar13 + 0xd0) = *(undefined4 *)(param_3 + 0xc0);
        return param_1;
      }
    }
  }
  local_78 = __s2;
  local_70 = iVar4;
  FUN_0121c414(auStack_150,&local_78);
                    /* try { // try from 00979460 to 0097946b has its CatchHandler @ 00979590 */
  FUN_00788c6c(auStack_140,param_3);
  local_80 = *(undefined4 *)(param_3 + 0xc0);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00979480 to 009794ab has its CatchHandler @ 0097957c */
    FUN_009795a4(param_1,uVar11,0,auStack_150);
  }
  else {
    FUN_009798e8(param_1,uVar11,0,auStack_150);
  }
  FUN_006b7208(auStack_90);
  FUN_0121c4d4(auStack_a0);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_c0);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e0);
  FUN_0121c4d4(auStack_f0);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_110);
  FUN_0121c4d4(auStack_120);
  FUN_0121c4d4(auStack_130);
  FUN_0121c4d4(auStack_140);
  FUN_0121c4d4(auStack_150);
  return param_1;
}

