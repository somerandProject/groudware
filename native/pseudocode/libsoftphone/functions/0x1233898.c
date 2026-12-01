// rea decompile_all
// name: FUN_01233898
// address: 0x1233898
// body: available
// range: 0x1233898-0x123392f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01233898(long param_1)

{
  char *__file;
  int iVar1;
  undefined8 uVar2;
  char *local_c0;
  undefined8 uStack_b8;
  stat local_b0;
  undefined8 local_8;
  
  local_c0 = (char *)((long)&uStack_b8 + 4);
  uStack_b8 = 0;
                    /* try { // try from 012338b8 to 012338bf has its CatchHandler @ 01233934 */
  FUN_010816cc(param_1,&local_c0,*(undefined4 *)(param_1 + 0x18));
  local_8 = 0;
  __file = "";
  if (local_c0 != (char *)0x0) {
    __file = local_c0;
  }
  local_b0.st_ctim.tv_sec = 0;
  local_b0.st_mtim.tv_nsec = 0;
  local_b0.__unused[0] = 0;
  local_b0.st_ctim.tv_nsec = 0;
  local_b0.st_atim.tv_sec = 0;
  local_b0.st_blocks = 0;
  local_b0.st_mtim.tv_sec = 0;
  local_b0.st_atim.tv_nsec = 0;
  local_b0.st_rdev = 0;
  local_b0.st_gid = 0;
  local_b0.__pad0 = 0;
  local_b0.st_blksize = 0;
  local_b0.st_size = 0;
  local_b0.st_ino = 0;
  local_b0.st_dev = 0;
  local_b0.st_mode = 0;
  local_b0.st_uid = 0;
  local_b0.st_nlink = 0;
  iVar1 = stat(__file,&local_b0);
  uVar2 = 0;
  if (iVar1 == 0) {
    local_b0.__unused[1] = local_b0.st_mtim.tv_sec;
    local_b0.__unused[2] = 0;
                    /* try { // try from 01233904 to 0123390f has its CatchHandler @ 01233930 */
    FUN_012371c8(&local_8,local_b0.__unused + 1);
    uVar2 = local_8;
  }
  FUN_0121c4d4(&local_c0);
  return uVar2;
}

