// rea decompile_all
// name: FUN_012467e4
// address: 0x12467e4
// body: available
// range: 0x12467e4-0x1246967 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012467e4(long param_1)

{
  long local_50;
  undefined4 local_48;
  undefined *local_40;
  undefined4 local_38;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x2b0) = 0;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  local_50 = param_1;
  FUN_01078fa4(&local_50,&local_40);
  local_50 = param_1 + 0x40;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  FUN_01078fa4(&local_50,&local_40);
  local_50 = param_1 + 0x80;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  FUN_01078fa4(&local_50,&local_40);
  local_50 = param_1 + 0xc0;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  FUN_01078fa4(&local_50,&local_40);
  local_50 = param_1 + 0x100;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  FUN_01078fa4(&local_50,&local_40);
  local_50 = param_1 + 0x140;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  FUN_01078fa4(&local_50,&local_40);
  local_50 = param_1 + 0x180;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  FUN_01078fa4(&local_50,&local_40);
  local_50 = param_1 + 0x1c0;
  local_48 = 0x10;
  local_40 = &DAT_0032af4c;
  local_38 = 0x10;
  FUN_01078fa4(&local_50,&local_40);
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined2 *)(param_1 + 0x2b8) = 0x1e;
  *(undefined4 *)(param_1 + 0x2b4) = 0x75555;
  *(undefined8 *)(param_1 + 0x298) = 0;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x2a8) = 0;
  *(undefined8 *)(param_1 + 0x2a0) = 0;
  *(undefined8 *)(param_1 + 0x208) = 0;
  *(undefined8 *)(param_1 + 0x200) = 0;
  *(undefined8 *)(param_1 + 0x218) = 0;
  *(undefined8 *)(param_1 + 0x210) = 0;
  *(undefined8 *)(param_1 + 0x228) = 0;
  *(undefined8 *)(param_1 + 0x220) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0;
  *(undefined8 *)(param_1 + 0x230) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 600) = 0;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x278) = 0;
  *(undefined4 *)(param_1 + 0x288) = 0;
  return 0;
}

