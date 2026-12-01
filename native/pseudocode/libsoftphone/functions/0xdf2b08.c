// rea decompile_all
// name: FUN_00df2b08
// address: 0xdf2b08
// body: available
// range: 0xdf2b08-0xdf2cb7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00df2b08(long param_1,undefined8 param_2)

{
  uint uVar1;
  undefined8 uVar2;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  undefined4 local_88;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_30 = "State";
  local_28 = 5;
  local_40 = "%{} * %{} * %{} * %{}";
  local_38 = 0x15;
  FUN_00dee1c4(auStack_50,param_1 + 0x14);
  uVar1 = *(uint *)(param_1 + 0x1c);
  if (uVar1 < 7) {
    local_60 = (&PTR_DAT_013e7ec0)[(int)uVar1];
    local_58 = *(undefined4 *)(&DAT_002d9428 + (long)(int)uVar1 * 4);
  }
  else {
    local_58 = 3;
    local_60 = &DAT_002873af;
  }
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 < 5) {
    local_70 = (&PTR_s_No_Standby_Server_013e7ef8)[(int)uVar1];
    local_68 = *(undefined4 *)(&DAT_002d9444 + (long)(int)uVar1 * 4);
  }
  else {
    local_68 = 3;
    local_70 = &DAT_002873af;
  }
  uVar1 = *(uint *)(param_1 + 0x24);
  if (uVar1 < 4) {
    local_80 = (&PTR_s_No_Fallback_Server_013e7f20)[(int)uVar1];
    local_78 = *(undefined4 *)(&DAT_002cf820 + (long)(int)uVar1 * 4);
  }
  else {
    local_78 = 3;
    local_80 = &DAT_002873af;
  }
  uVar2 = FUN_00dfe0d0(param_2,&local_30,&local_40,auStack_50,&local_60,&local_70,&local_80);
  local_88 = 0xf;
  local_90 = "Index Of Server";
  local_98 = 0x36;
  local_a0 = "Active     Standby    Fallback\n%{-10d} %{-10d} %{-10d}";
  uVar2 = FUN_00dfe2ac(uVar2,&local_90,&local_a0,param_1 + 0x28,param_1 + 0x2c,param_1 + 0x30);
  local_b0 = "Index Of Desired Server";
  local_a8 = 0x17;
  local_b8 = 0x17;
  local_c0 = "%{-10d} %{-10d} %{-10d}";
  FUN_00dfe2ac(uVar2,&local_b0,&local_c0,param_1 + 0x34,param_1 + 0x38,param_1 + 0x3c);
  return param_2;
}

