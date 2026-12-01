// rea decompile_all
// name: FUN_012341c4
// address: 0x12341c4
// body: available
// range: 0x12341c4-0x12342a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012341c4(int *param_1,undefined8 *param_2,undefined4 param_3,long *param_4,
                 undefined4 *param_5)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  undefined8 local_e0;
  undefined8 uStack_d8;
  stat local_d0;
  long local_28;
  
  local_28 = 0;
  local_d0.st_ctim.tv_sec = 0;
  local_d0.st_mtim.tv_nsec = 0;
  local_d0.__unused[0] = 0;
  local_d0.st_ctim.tv_nsec = 0;
  local_d0.st_atim.tv_sec = 0;
  local_d0.st_blocks = 0;
  local_d0.st_mtim.tv_sec = 0;
  local_d0.st_atim.tv_nsec = 0;
  local_d0.st_rdev = 0;
  local_d0.st_gid = 0;
  local_d0.__pad0 = 0;
  local_d0.st_blksize = 0;
  local_d0.st_size = 0;
  local_d0.st_ino = 0;
  local_d0.st_dev = 0;
  local_d0.st_mode = 0;
  local_d0.st_uid = 0;
  local_d0.st_nlink = 0;
  iVar1 = stat((char *)*param_2,&local_d0);
  if (iVar1 == 0) {
    local_d0.__unused[1] = local_d0.st_mtim.tv_sec;
    local_d0.__unused[2] = 0;
    plVar2 = (long *)FUN_012371c8(&local_28,local_d0.__unused + 1);
    lVar3 = *plVar2;
    if (lVar3 == *param_4) {
      *param_1 = -1;
      if (lVar3 != 0) {
        if (param_5 == (undefined4 *)0x0) {
          return;
        }
        *param_5 = 0;
        return;
      }
      goto LAB_0123425c;
    }
  }
  *param_1 = -1;
LAB_0123425c:
  uStack_d8 = param_2[1];
  local_e0 = *param_2;
                    /* try { // try from 01234264 to 01234277 has its CatchHandler @ 012342a4 */
  FUN_01233ffc(local_d0.__unused + 1,&local_e0,param_3,param_5);
  *param_1 = (int)local_d0.__unused[1];
  if (-1 < (int)local_d0.__unused[1]) {
    *param_4 = local_28;
  }
  return;
}

