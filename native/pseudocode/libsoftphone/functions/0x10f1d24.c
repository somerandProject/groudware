// rea decompile_all
// name: FUN_010f1d24
// address: 0x10f1d24
// body: available
// range: 0x10f1d24-0x10f1e73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010f1d24(long param_1,undefined8 param_2)

{
  long *plVar1;
  ulong uVar2;
  uint uVar3;
  code *pcVar4;
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  undefined1 *local_30;
  undefined4 local_28;
  undefined1 local_24 [4];
  
  local_30 = local_24;
  local_40 = local_34;
  local_50 = local_44;
  local_60 = local_54;
  local_28 = 0;
  local_70 = local_64;
  local_24[0] = 0;
  local_38 = 0;
  local_34[0] = 0;
  local_80 = local_74;
  local_48 = 0;
  local_44[0] = 0;
  local_58 = 0;
  local_90 = local_84;
  local_54[0] = 0;
  local_68 = 0;
  local_64[0] = 0;
  local_78 = 0;
  local_74[0] = 0;
  local_88 = 0;
  local_84[0] = 0;
                    /* try { // try from 010f1dc8 to 010f1e23 has its CatchHandler @ 010f1e74 */
  FUN_010f1eb8(param_2,&local_30,&local_40,&local_50,&local_60,&local_70,&local_80,&local_90);
  pcVar4 = *(code **)(*(long *)(param_1 + 0x40) + 0x10);
  uVar2 = *(ulong *)(*(long *)(param_1 + 0x40) + 0x18);
  plVar1 = (long *)(param_1 + ((long)uVar2 >> 1));
  if ((uVar2 & 1) != 0) {
    pcVar4 = *(code **)(pcVar4 + *plVar1);
  }
  uVar3 = (*pcVar4)(plVar1,&local_30,&local_40,&local_50,&local_60,&local_70,&local_80,&local_90);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(&local_60);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(&local_30);
  return uVar3 & 1;
}

