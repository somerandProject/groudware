// rea decompile_all
// name: FUN_0120f218
// address: 0x120f218
// body: available
// range: 0x120f218-0x120f397 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120f218(long param_1)

{
  int iVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined8 uStack_38;
  
  local_40 = (undefined1 *)((long)&uStack_38 + 4);
  uStack_38 = 0;
  lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  FUN_0121c688(*(long *)(lVar4 + 0x2d8) + (long)*(int *)(lVar4 + 0x2e0) * 0x10 + -0x10,&local_40);
  lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  lVar5 = (long)*(int *)(lVar4 + 0x2e0) + -1;
  *(int *)(lVar4 + 0x2e0) = (int)lVar5;
  FUN_0121c4d4(*(long *)(lVar4 + 0x2d8) + lVar5 * 0x10);
                    /* try { // try from 0120f290 to 0120f297 has its CatchHandler @ 0120f3c8 */
  plVar2 = operator_new(0x80);
  *plVar2 = (long)plVar2 + 0xc;
  plVar2[1] = 0;
  plVar2[2] = (long)plVar2 + 0x1c;
  plVar2[3] = 0;
  plVar2[5] = 0;
  plVar2[4] = 0;
  plVar2[7] = 0;
  plVar2[6] = 0;
  plVar2[6] = (long)plVar2 + 0x3c;
  plVar2[8] = (long)plVar2 + 0x4c;
  plVar2[9] = 0;
  plVar2[0xd] = 0;
  plVar2[0xc] = 0;
  plVar2[0xf] = 0;
  plVar2[0xe] = 0;
  plVar2[10] = (long)plVar2 + 0x5c;
  plVar2[0xb] = 0;
                    /* try { // try from 0120f2d4 to 0120f2e7 has its CatchHandler @ 0120f3b8 */
  FUN_0121c350(auStack_50,&local_40,0,0x7fffffff);
                    /* try { // try from 0120f2e8 to 0120f2f3 has its CatchHandler @ 0120f3a8 */
  uVar3 = FUN_012058e8(plVar2,auStack_50);
  FUN_0121c4d4(auStack_50);
  if ((uVar3 & 1) == 0) {
    FUN_01206324(plVar2);
    operator_delete(plVar2);
  }
  else {
    lVar4 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
    iVar1 = *(int *)(lVar4 + 0x2a8);
    if (iVar1 == *(int *)(lVar4 + 0x2ac)) {
                    /* try { // try from 0120f330 to 0120f33f has its CatchHandler @ 0120f398 */
      FUN_00d611b0(lVar4 + 0x2a0,(long)iVar1,0,plVar2,1);
    }
    else {
      *(long **)(*(long *)(lVar4 + 0x2a0) + (long)iVar1 * 8) = plVar2;
      *(int *)(lVar4 + 0x2a8) = iVar1 + 1;
    }
  }
  FUN_0121c4d4(&local_40);
  return;
}

