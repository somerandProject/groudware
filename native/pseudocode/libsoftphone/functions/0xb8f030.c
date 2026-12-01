// rea decompile_all
// name: FUN_00b8f030
// address: 0xb8f030
// body: available
// range: 0xb8f030-0xb8f10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_00b8f030(long param_1)

{
  undefined8 *puVar1;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined1 *local_48;
  undefined4 local_40;
  undefined1 local_3c [4];
  undefined8 local_38;
  undefined8 uStack_30;
  undefined4 local_28;
  
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c688(&local_70,param_1);
  uStack_58 = *(undefined8 *)(param_1 + 0x18);
  local_60 = *(undefined8 *)(param_1 + 0x10);
  local_50 = *(undefined4 *)(param_1 + 0x20);
                    /* try { // try from 00b8f074 to 00b8f07b has its CatchHandler @ 00b8f10c */
  puVar1 = operator_new(0x30);
  local_48 = local_3c;
  local_40 = 0;
  local_3c[0] = 0;
  FUN_0121c688(&local_48,&local_70);
  uStack_30 = uStack_58;
  local_38 = local_60;
  local_28 = local_50;
  *puVar1 = &PTR_LAB_013db9d0;
  *(undefined1 *)((long)puVar1 + 0x14) = 0;
  puVar1[1] = (undefined1 *)((long)puVar1 + 0x14);
  *(undefined4 *)(puVar1 + 2) = 0;
  FUN_0121c688(puVar1 + 1,&local_48);
  puVar1[4] = uStack_30;
  puVar1[3] = local_38;
  *(undefined4 *)(puVar1 + 5) = local_28;
  FUN_0121c4d4(&local_48);
  FUN_0121c4d4(&local_70);
  return puVar1;
}

