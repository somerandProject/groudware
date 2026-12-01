// rea decompile_all
// name: FUN_0092167c
// address: 0x92167c
// body: available
// range: 0x92167c-0x92179b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0092167c(undefined8 param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined1 auStack_30 [8];
  long *local_28;
  
  puVar3 = (undefined8 *)FUN_00b9f340();
  uVar1 = *(uint *)(puVar3[2] + 0x18);
  if (uVar1 == 0) {
    uVar4 = 0;
LAB_009216d8:
    if ((uint)uVar4 != uVar1) {
      FUN_00927ef0(auStack_30);
      FUN_009280e4(param_1,auStack_30);
      if (local_28 == (long *)0x0) {
        return;
      }
      iVar2 = FUN_013a0a00(0xffffffff,local_28 + 1);
      if (iVar2 != 1) {
        return;
      }
                    /* try { // try from 00921760 to 00921767 has its CatchHandler @ 0092179c */
      (**(code **)(*local_28 + 0x10))(local_28);
      goto LAB_00921768;
    }
  }
  else {
    uVar4 = 0;
    puVar5 = *(undefined8 **)(puVar3[2] + 0x10);
    do {
      if ((undefined *)*puVar5 == &DAT_002cfca4) goto LAB_009216d8;
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 3;
    } while (uVar1 != uVar4);
  }
  FUN_00927ef0(auStack_30,*puVar3);
  FUN_009280e4(param_1,auStack_30);
  if (local_28 == (long *)0x0) {
    return;
  }
  iVar2 = FUN_013a0a00(0xffffffff,local_28 + 1);
  if (iVar2 != 1) {
    return;
  }
                    /* try { // try from 0092171c to 00921723 has its CatchHandler @ 009217a0 */
  (**(code **)(*local_28 + 0x10))(local_28);
LAB_00921768:
  iVar2 = FUN_013a0a00(0xffffffff,(long)local_28 + 0xc);
  if (iVar2 == 1) {
    (**(code **)(*local_28 + 8))(local_28);
  }
  return;
}

