// rea decompile_all
// name: FUN_009cf514
// address: 0x9cf514
// body: available
// range: 0x9cf514-0x9cf61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_009cf514(long param_1,undefined8 *param_2)

{
  uint uVar1;
  long lVar2;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined4 local_38;
  char *local_30;
  undefined4 local_28;
  
  local_28 = 6;
  local_30 = "addons";
  uVar1 = FUN_0122bc3c((long *)(param_1 + 0x38),&local_30,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar2 = *(long *)(*(long *)(param_1 + 0x38) + (ulong)uVar1 * 8), lVar2 == 0)) {
    lVar2 = FUN_0122c33c();
  }
  uStack_48 = param_2[1];
  local_50 = *param_2;
  FUN_00913d2c(&local_40,&local_50);
  local_30 = "";
  if (local_40 != (char *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 009cf59c to 009cf5bf has its CatchHandler @ 009cf620 */
  uVar1 = FUN_0122bc3c((long *)(lVar2 + 0x10),&local_30,0xffffffff);
  if (((int)uVar1 < 0) ||
     (lVar2 = *(long *)(*(long *)(lVar2 + 0x10) + (ulong)uVar1 * 8), lVar2 == 0)) {
    lVar2 = FUN_0122c33c();
  }
  local_30 = "extra";
  local_28 = 5;
                    /* try { // try from 009cf5d8 to 009cf5fb has its CatchHandler @ 009cf61c */
  uVar1 = FUN_0122bc3c((long *)(lVar2 + 0x10),&local_30,0xffffffff);
  if (-1 < (int)uVar1) {
    lVar2 = *(long *)(*(long *)(lVar2 + 0x10) + (ulong)uVar1 * 8);
    if (lVar2 != 0) goto LAB_009cf600;
  }
  lVar2 = FUN_0122c33c();
LAB_009cf600:
  FUN_0121c4d4(&local_40);
  return lVar2;
}

