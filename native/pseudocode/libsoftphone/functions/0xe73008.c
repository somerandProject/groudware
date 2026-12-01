// rea decompile_all
// name: FUN_00e73008
// address: 0xe73008
// body: available
// range: 0xe73008-0xe7316f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00e73008(long *param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 local_28 [2];
  
  uVar1 = *(uint *)(param_1 + 0xc);
  if (uVar1 < 0x10) {
    local_70 = (&PTR_s_IncomingActive_013e97a8)[(int)uVar1];
    local_68 = *(undefined4 *)(&DAT_002d9fd8 + (long)(int)uVar1 * 4);
  }
  else {
    local_68 = 3;
    local_70 = &DAT_002873af;
  }
  local_50 = "State";
  local_48 = 5;
  local_60 = &DAT_0029b1fb;
  local_58 = 3;
  uVar2 = FUN_008bcf9c(param_2,&local_50,&local_60,&local_70);
  if (param_1[0x2d] == 0) {
    local_78 = 7;
    local_80 = "nullptr";
  }
  else {
    local_28[0] = *(undefined4 *)(param_1[0x2d] + 0x988);
    FUN_00d2be60(&local_80,local_28);
  }
  local_50 = "Rtp State";
  local_60 = &DAT_0029b1fb;
  local_48 = 9;
  local_58 = 3;
  uVar2 = FUN_008bcf9c(uVar2,&local_50,&local_60,&local_80);
  (**(code **)(*param_1 + 8))(auStack_90,param_1);
  local_60 = &DAT_0029b1fb;
  local_50 = "Call State";
  local_48 = 10;
  local_58 = 3;
  FUN_008bcf9c(uVar2,&local_50,&local_60,auStack_90);
  return param_2;
}

