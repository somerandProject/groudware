// rea decompile_all
// name: FUN_00d44b88
// address: 0xd44b88
// body: available
// range: 0xd44b88-0xd44d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00d44b88(long *param_1)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  long lVar7;
  long lVar8;
  
  iVar4 = (int)param_1[0x218];
  if (iVar4 != 0) {
    iVar6 = iVar4;
    while( true ) {
      iVar6 = iVar6 + -1;
      lVar3 = *(long *)(param_1[0x217] + ((long)iVar4 + -1) * 8);
      *(int *)(param_1 + 0x218) = (int)((long)iVar4 + -1);
      if (lVar3 != 0) {
                    /* try { // try from 00d44bc0 to 00d44bc3 has its CatchHandler @ 00d44d2c */
        FUN_010fa9c8();
      }
      if (iVar6 == 0) break;
      iVar4 = (int)param_1[0x218];
    }
  }
  plVar1 = param_1 + 0x217;
  FUN_00dae9b8(param_1[9],plVar1);
  FUN_00dae9b8(param_1[0xb],plVar1);
  FUN_010fd164(plVar1);
  iVar6 = FUN_010fd2d4(plVar1,1,*param_1 + 0x524);
  iVar2 = FUN_010fd2d4(plVar1,2,*param_1 + 0x524);
  iVar4 = (int)param_1[0x218];
  if ((iVar6 < iVar4) && (iVar2 < iVar4)) {
    lVar3 = *(long *)(param_1[0x217] + (long)iVar6 * 8);
    FUN_0121cbc8(param_1 + 0x219,lVar3 + 0x20,0,0x7fffffff);
    uVar5 = *(undefined8 *)(lVar3 + 0x3e);
    lVar7 = *(long *)(lVar3 + 0x30);
    param_1[0x21c] = *(long *)(lVar3 + 0x38);
    param_1[0x21b] = lVar7;
    *(undefined8 *)((long)param_1 + 0x10e6) = uVar5;
    FUN_0121cbc8(param_1 + 0x21e,lVar3 + 0x48,0,0x7fffffff);
    lVar3 = *(long *)(param_1[0x217] + (long)iVar2 * 8);
    FUN_0121cbc8(param_1 + 0x220,lVar3 + 0x20,0,0x7fffffff);
    lVar8 = *(long *)(lVar3 + 0x38);
    lVar7 = *(long *)(lVar3 + 0x30);
    *(undefined8 *)((long)param_1 + 0x111e) = *(undefined8 *)(lVar3 + 0x3e);
    param_1[0x223] = lVar8;
    param_1[0x222] = lVar7;
    FUN_0121cbc8(param_1 + 0x225,lVar3 + 0x48,0,0x7fffffff);
  }
  else if (iVar4 != 0) {
    iVar6 = iVar4;
    while( true ) {
      iVar6 = iVar6 + -1;
      lVar3 = *(long *)(param_1[0x217] + ((long)iVar4 + -1) * 8);
      *(int *)(param_1 + 0x218) = (int)((long)iVar4 + -1);
      if (lVar3 != 0) {
                    /* try { // try from 00d44d00 to 00d44d03 has its CatchHandler @ 00d44d28 */
        FUN_010fa9c8();
      }
      if (iVar6 == 0) break;
      iVar4 = (int)param_1[0x218];
    }
  }
  return param_1;
}

