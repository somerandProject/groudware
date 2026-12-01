// rea decompile_all
// name: FUN_00991fb8
// address: 0x991fb8
// body: available
// range: 0x991fb8-0x99210b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00991fb8(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long *local_58;
  long *local_50;
  int local_48 [2];
  undefined1 auStack_40 [16];
  long *local_18;
  
  FUN_00addb0c(&local_18,DAT_014693a0[0xfc]);
  plVar4 = local_18;
  plVar3 = DAT_014693a0;
  if (local_18 != (long *)0x0) {
    local_50 = (long *)local_18[3];
    if (local_50 != (long *)0x0) {
      *(int *)((long)local_50 + 0xa4) = *(int *)((long)local_50 + 0xa4) + 1;
    }
                    /* try { // try from 00992014 to 0099201f has its CatchHandler @ 0099214c */
    (**(code **)(*plVar3 + 0x260))(local_48,plVar3,&local_50);
    plVar3 = local_50;
    if (local_50 != (long *)0x0) {
      if ((int)local_50[0x14] - 1U < 2) {
                    /* try { // try from 00992038 to 0099203f has its CatchHandler @ 0099210c */
        FUN_0096ea60(local_50);
      }
      iVar1 = *(int *)((long)plVar3 + 0xa4);
      iVar2 = iVar1 + -1;
      *(int *)((long)plVar3 + 0xa4) = iVar2;
      if (iVar2 == 0 || iVar1 < 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
    plVar3 = local_18;
    if (local_48[0] == 0) {
      local_18 = (long *)0x0;
      local_58 = plVar3;
                    /* try { // try from 0099209c to 009920a7 has its CatchHandler @ 00992110 */
      FUN_00991ac0(param_1,&local_58);
      if (local_58 != (long *)0x0) {
        (**(code **)(*local_58 + 8))();
      }
      local_58 = (long *)0xffffffffffffffff;
                    /* try { // try from 009920cc to 009920d3 has its CatchHandler @ 00992138 */
      (**(code **)(*plVar4 + 0x38))(plVar4);
    }
    else {
                    /* try { // try from 00992084 to 00992087 has its CatchHandler @ 00992138 */
      (**(code **)(*local_18 + 0x30))(local_18,local_48[0] == 2,auStack_40);
      plVar4 = (long *)0x0;
    }
    FUN_0121c4d4(auStack_40);
    if (local_18 != (long *)0x0) {
      (**(code **)(*local_18 + 8))();
    }
  }
  return plVar4;
}

