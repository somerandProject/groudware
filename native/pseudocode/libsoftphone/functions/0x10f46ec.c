// rea decompile_all
// name: FUN_010f46ec
// address: 0x10f46ec
// body: available
// range: 0x10f46ec-0x10f4897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010f46ec(undefined8 *param_1,long param_2)

{
  undefined1 uVar1;
  undefined1 *local_b8;
  undefined4 local_b0;
  undefined1 local_ac [4];
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  undefined1 *local_98;
  undefined4 local_90;
  undefined1 local_8c [4];
  undefined1 *local_88;
  undefined4 local_80;
  undefined1 local_7c [4];
  undefined1 *local_78;
  undefined4 local_70;
  undefined1 local_6c [4];
  undefined1 local_68;
  
  FUN_0121c688(param_2,param_1 + 7);
  FUN_0121c688(param_2 + 0x10,param_1 + 9);
  FUN_0121c688(param_2 + 0x20,param_1 + 0xb);
  FUN_0121c688(param_2 + 0x30,param_1 + 0xd);
  FUN_0121c688(param_2 + 0x40,param_1 + 0xf);
  uVar1 = *(undefined1 *)(param_2 + 0x50);
  *(undefined1 *)(param_2 + 0x50) = *(undefined1 *)(param_1 + 0x11);
  *(undefined1 *)(param_1 + 0x11) = uVar1;
  local_b8 = local_ac;
  *param_1 = FUN_010f4f38;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  local_a8 = local_9c;
  local_b0 = 0;
  local_ac[0] = 0;
  local_98 = local_8c;
  local_a0 = 0;
  local_9c[0] = 0;
  local_88 = local_7c;
  local_90 = 0;
  local_8c[0] = 0;
  local_78 = local_6c;
  local_80 = 0;
  local_7c[0] = 0;
  local_70 = 0;
  local_6c[0] = 0;
  local_68 = 0;
  FUN_0121c688(&local_b8,param_1 + 7);
  FUN_0121c688(&local_a8,param_1 + 9);
  FUN_0121c688(&local_98,param_1 + 0xb);
  FUN_0121c688(&local_88,param_1 + 0xd);
  FUN_0121c688(&local_78,param_1 + 0xf);
  uVar1 = *(undefined1 *)(param_1 + 0x11);
  *(undefined1 *)(param_1 + 0x11) = local_68;
  local_68 = uVar1;
  FUN_0121c4d4(&local_78);
  FUN_0121c4d4(&local_88);
  FUN_0121c4d4(&local_98);
  FUN_0121c4d4(&local_a8);
  FUN_0121c4d4(&local_b8);
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined1 *)param_1[3] = 0;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined1 *)param_1[5] = 0;
  return;
}

