// rea decompile_all
// name: FUN_011309d4
// address: 0x11309d4
// body: available
// range: 0x11309d4-0x1130aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011309d4(undefined8 *param_1,long param_2)

{
  long *plVar1;
  long lVar2;
  char *local_60;
  undefined4 local_58;
  long local_50;
  int local_48;
  long local_40;
  int local_38;
  char *local_30;
  undefined4 local_28;
  
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined4 *)(param_1 + 1) = 0;
                    /* try { // try from 011309f8 to 01130a6b has its CatchHandler @ 01130aa8 */
  plVar1 = (long *)FUN_0121cf68(param_1,0x17,0);
  local_40 = *plVar1;
  local_38 = (int)plVar1[1];
  local_30 = "z9hG4bK";
  local_28 = 7;
  FUN_009feed0(&local_40,&local_30);
  lVar2 = *(long *)(param_2 + 0x358);
  local_50 = local_40 + 7;
  local_48 = local_38 + -7;
  FUN_01202668(&local_30,0);
  lVar2 = FUN_01181944(lVar2 + 0x30,&local_30);
  local_60 = "abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789";
  local_58 = 0x3e;
                    /* try { // try from 01130a84 to 01130a93 has its CatchHandler @ 01130aa4 */
  FUN_01202890(&local_30,&local_50,lVar2 + 4,&local_60);
  return;
}

