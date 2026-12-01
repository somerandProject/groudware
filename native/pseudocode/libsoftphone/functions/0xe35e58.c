// rea decompile_all
// name: FUN_00e35e58
// address: 0xe35e58
// body: available
// range: 0xe35e58-0xe35f3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00e35e58(long param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 local_48;
  undefined *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_38 = 4;
  local_40 = &DAT_002bf363;
  lVar2 = FUN_008f6710(param_2 + 0x20,&local_40);
  pcVar3 = *(char **)(lVar2 + 8);
  local_30 = "";
  if (pcVar3 != (char *)0x0) {
    local_30 = pcVar3;
  }
  local_28 = *(undefined4 *)(pcVar3 + -4);
  FUN_0121cc9c(param_1,&local_30);
  local_30 = "Params";
  local_28 = 6;
  uVar1 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_30,0xffffffff);
  if (-1 < (int)uVar1) {
    lVar2 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar1 * 8);
    if (lVar2 != 0) goto LAB_00e35ef8;
  }
  lVar2 = FUN_0122c33c();
LAB_00e35ef8:
  FUN_00957508(&local_50,lVar2 + 0x20);
  uVar4 = *(undefined8 *)(param_1 + 0x10);
  uVar5 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x10) = local_50;
  *(undefined8 *)(param_1 + 0x18) = local_48;
  local_50 = uVar4;
  local_48 = uVar5;
  FUN_00805638(&local_50);
  return param_1;
}

