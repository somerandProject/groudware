// rea decompile_all
// name: FUN_0096a7d8
// address: 0x96a7d8
// body: available
// range: 0x96a7d8-0x96a86b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_0096a7d8(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  bool bVar3;
  int iVar4;
  undefined1 auVar5 [16];
  char *local_40;
  undefined8 uStack_38;
  ulong local_30;
  undefined4 local_28;
  
  uStack_38 = 0xc;
  local_40 = "callDuration";
  iVar4 = FUN_006b734c(param_1 + 0x70,&local_40);
  bVar3 = iVar4 != *(int *)(param_1 + 0x78);
  puVar2 = (undefined4 *)0x0;
  if (bVar3) {
    puVar2 = (undefined4 *)(*(long *)(param_1 + 0x70) + (long)iVar4 * 0x28 + 0x10);
  }
  local_30 = 0;
  puVar1 = &DAT_0145a300;
  if (bVar3) {
    puVar1 = puVar2;
  }
  local_28 = 0;
  puVar2 = &DAT_002bc31a;
  if (*(undefined4 **)(puVar1 + 2) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)(puVar1 + 2);
  }
  FUN_012379c8(&local_30,puVar2);
  auVar5._8_8_ = 0;
  auVar5._0_8_ = local_30;
  return auVar5;
}

