// rea decompile_all
// name: FUN_00b177b4
// address: 0xb177b4
// body: available
// range: 0xb177b4-0xb179cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00b177b4(long *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [24];
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [16];
  
  uVar6 = *(uint *)(param_1 + 1);
  if ((int)uVar6 < 1) {
    iVar4 = 0;
    if (uVar6 == 0) goto LAB_00b17860;
  }
  else {
    iVar4 = 0;
    do {
      uVar2 = uVar6 >> 1;
      cVar3 = FUN_00b18b8c(*param_1 + (long)(int)(uVar2 + iVar4) * 0x88,param_2);
      uVar1 = uVar6 + ~uVar2;
      uVar6 = uVar2;
      if (cVar3 < '\0') {
        iVar4 = uVar2 + iVar4 + 1;
        uVar6 = uVar1;
      }
    } while (0 < (int)uVar6);
    if (iVar4 == (int)param_1[1]) goto LAB_00b17860;
  }
  cVar3 = FUN_00b18b8c(*param_1 + (long)iVar4 * 0x88,param_2);
  if (cVar3 == '\0') {
    lVar5 = *param_1 + (long)iVar4 * 0x88;
    FUN_0121cbc8(lVar5 + 0x10,param_3,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x20,param_3 + 0x10,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x30,param_3 + 0x20,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x40,param_3 + 0x30,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x50,param_3 + 0x40,0,0x7fffffff);
    *(undefined4 *)(lVar5 + 0x60) = *(undefined4 *)(param_3 + 0x50);
    FUN_0121cbc8(lVar5 + 0x68,param_3 + 0x58,0,0x7fffffff);
    FUN_0121cbc8(lVar5 + 0x78,param_3 + 0x68,0,0x7fffffff);
    return param_1;
  }
LAB_00b17860:
  FUN_0121c350(auStack_d8,param_2,0,0x7fffffff);
                    /* try { // try from 00b1787c to 00b17883 has its CatchHandler @ 00b179e0 */
  FUN_00ad0f80(auStack_c8,param_3);
  if ((int)param_1[1] < *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 00b17890 to 00b178bb has its CatchHandler @ 00b179cc */
    FUN_00b179f4(param_1,iVar4,0,auStack_d8);
  }
  else {
    FUN_00b17cc0(param_1,iVar4,0,auStack_d8);
  }
  FUN_0121c4d4(auStack_60);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_88);
  FUN_0121c4d4(auStack_98);
  FUN_0121c4d4(auStack_a8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_c8);
  FUN_0121c4d4(auStack_d8);
  return param_1;
}

