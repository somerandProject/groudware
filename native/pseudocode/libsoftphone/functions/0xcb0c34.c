// rea decompile_all
// name: FUN_00cb0c34
// address: 0xcb0c34
// body: available
// range: 0xcb0c34-0xcb0d7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb0c34(long param_1,undefined8 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 local_70;
  undefined8 local_68;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined4 local_48;
  
  local_50 = *param_2;
  local_48 = *(undefined4 *)(param_2 + 1);
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 00cb0c70 to 00cb0c7b has its CatchHandler @ 00cb0da0 */
  FUN_0121c414(auStack_60,&local_50);
                    /* try { // try from 00cb0c80 to 00cb0c8b has its CatchHandler @ 00cb0d90 */
  FUN_00cb2c50(param_1 + 0x60,&local_70,0);
  FUN_0121c4d4(auStack_60);
  FUN_006a769c(&local_70);
  iVar3 = FUN_00cb3648((long *)(param_1 + 0x98),param_2);
  iVar4 = *(int *)(param_1 + 0xa0);
  uVar2 = iVar4 - iVar3;
  if (uVar2 != 0) {
    uVar1 = iVar4 - (int)((long)iVar3 + 1);
    if ((int)uVar2 <= (int)uVar1) {
      uVar1 = uVar2;
    }
    uVar7 = (ulong)uVar1;
    lVar5 = *(long *)(param_1 + 0x98);
    if (uVar1 != 0) {
      lVar6 = lVar5 + ((long)iVar3 + 1) * 0x10;
      lVar5 = lVar5 + (long)iVar3 * 0x10;
      do {
        FUN_0121cd54(lVar5,lVar6,0,0x7fffffff);
        uVar7 = uVar7 - 1;
        lVar5 = lVar5 + 0x10;
        lVar6 = lVar6 + 0x10;
      } while (uVar7 != 0);
      iVar4 = *(int *)(param_1 + 0xa0);
      lVar5 = *(long *)(param_1 + 0x98);
    }
    *(int *)(param_1 + 0xa0) = (int)((long)iVar4 + -1);
    FUN_0121c4d4(lVar5 + ((long)iVar4 + -1) * 0x10);
  }
  local_70 = *param_2;
  local_68 = CONCAT44(local_68._4_4_,*(undefined4 *)(param_2 + 1));
  FUN_0121c414(&local_50,&local_70);
                    /* try { // try from 00cb0d3c to 00cb0d4b has its CatchHandler @ 00cb0d7c */
  FUN_00a1d2f0(param_1 + 0x88,&local_50,0);
  FUN_0121c4d4(&local_50);
  FUN_0109f05c(param_1 + 0x70);
  FUN_0109f05c(param_1 + 0xa8);
  return;
}

