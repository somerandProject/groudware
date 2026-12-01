// rea decompile_all
// name: FUN_01237648
// address: 0x1237648
// body: available
// range: 0x1237648-0x12376cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01237648(void)

{
  int iVar1;
  tm tStack_68;
  char *local_30;
  undefined4 local_28;
  timespec tStack_20;
  
  iVar1 = clock_gettime(0,&tStack_20);
  local_28 = 0x21;
  local_30 = "The clock_gettime function failed";
  FUN_0107f7f8(iVar1 != 0,&local_30,"/builds/master/acrobits/ali/src/ali_time_platform_posix.cpp",
               0x29f0000003b);
  localtime_r(&tStack_20.tv_sec,&tStack_68);
  return (int)(SUB168(SEXT816(tStack_68.tm_gmtoff) * ZEXT816(0x8888888888888889),8) >> 5) -
         (SUB164(SEXT816(tStack_68.tm_gmtoff) * ZEXT816(0x8888888888888889),0xc) >> 0x1f);
}

