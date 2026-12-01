// rea decompile_all
// name: FUN_0120f97c
// address: 0x120f97c
// body: available
// range: 0x120f97c-0x120fa87 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0120f97c(long param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  undefined4 *local_40;
  undefined8 local_38;
  long local_30;
  int local_28;
  
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_38 = 0;
  lVar3 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  FUN_0121c688(*(long *)(lVar3 + 0x2d8) + (long)*(int *)(lVar3 + 0x2e0) * 0x10 + -0x10,&local_40);
  lVar3 = *(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8);
  lVar4 = (long)*(int *)(lVar3 + 0x2e0) + -1;
  *(int *)(lVar3 + 0x2e0) = (int)lVar4;
  FUN_0121c4d4(*(long *)(lVar3 + 0x2d8) + lVar4 * 0x10);
  puVar1 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    puVar1 = local_40;
  }
  uVar2 = (int)local_38 - 0x11;
  if (uVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0;
    do {
      uVar6 = (uint)*(byte *)((long)puVar1 + uVar5 + 0x11);
      if ((uVar6 != 0x20 && 3 < uVar6 - 9) && (uVar6 == 0x20 || uVar6 - 9 != 4)) goto LAB_0120fa44;
      uVar5 = uVar5 + 1;
    } while (uVar2 != uVar5);
    uVar5 = (ulong)uVar2;
  }
LAB_0120fa44:
  local_30 = (long)puVar1 + (long)(int)uVar5 + 0x11;
  local_28 = uVar2 - (int)uVar5;
                    /* try { // try from 0120fa68 to 0120fa6f has its CatchHandler @ 0120fa88 */
  FUN_0121cc9c(*(long *)(*(long *)(param_1 + 0x130) + (long)*(int *)(param_1 + 0x138) * 8 + -8) +
               0x1f0,&local_30);
  FUN_0121c4d4(&local_40);
  return;
}

