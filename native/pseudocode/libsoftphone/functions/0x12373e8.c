// rea decompile_all
// name: FUN_012373e8
// address: 0x12373e8
// body: available
// range: 0x12373e8-0x12374b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_012373e8(void)

{
  int iVar1;
  tm *ptVar2;
  undefined1 auVar3 [16];
  char *local_30;
  undefined4 local_28;
  timespec local_20;
  
  iVar1 = clock_gettime(0,&local_20);
  local_28 = 0x21;
  local_30 = "The clock_gettime function failed";
  FUN_0107f7f8(iVar1 != 0,&local_30,"/builds/master/acrobits/ali/src/ali_time_platform_posix.cpp",
               0x2150000003b);
  ptVar2 = gmtime(&local_20.tv_sec);
  auVar3._0_8_ = (ulong)(uint)ptVar2->tm_hour << 0x30 | (ulong)(ushort)ptVar2->tm_mday << 0x20 |
                 (ulong)(ptVar2->tm_mon * 0x10000 + 0x10000) |
                 (ulong)(ptVar2->tm_year + 0x76cU & 0xffff);
  auVar3._8_8_ = (ulong)(ushort)ptVar2->tm_min | (ulong)(uint)(ptVar2->tm_sec << 0x10) |
                 ((ulong)(uint)((int)(SUB168(SEXT816(local_20.tv_nsec) * SEXT816(0x431bde82d7b634db)
                                             ,8) >> 0x12) -
                               (SUB164(SEXT816(local_20.tv_nsec) * SEXT816(0x431bde82d7b634db),0xc)
                               >> 0x1f)) & 0xffff) << 0x20;
  return auVar3;
}

