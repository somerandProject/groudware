// rea decompile_all
// name: FUN_00ccd174
// address: 0xccd174
// body: available
// range: 0xccd174-0xccd28f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccd174(undefined8 param_1,long param_2,long param_3,undefined4 param_4)

{
  long lVar1;
  long local_58;
  long lStack_50;
  long local_48;
  long *local_40;
  long *local_38;
  
  local_58 = *(long *)(param_3 + 0x78) + 1;
  lStack_50 = *(long *)(param_3 + 0x78) + (long)*(int *)(param_3 + 0x68);
  local_48 = lStack_50;
  if (-1 < *(long *)(param_3 + 0x80) || *(int *)(param_3 + 0x70) != 1) {
    local_48 = *(long *)(param_3 + 0x80);
  }
  if (0x7ff < lStack_50 - local_58) {
    lStack_50 = -1;
  }
  FUN_00cccfa4(&local_40,param_2,param_3,param_3 + 0x10,param_3 + 0x40,param_3 + 0x60,
               *(int *)(param_3 + 0x70),&local_58);
  *(undefined4 *)(local_40 + 10) = param_4;
                    /* try { // try from 00ccd1ec to 00ccd1fb has its CatchHandler @ 00ccd2c4 */
  FUN_0121c350(param_1,local_40 + 1,0,0x7fffffff);
  lVar1 = *(long *)(param_2 + 0xc0);
  if (*(int *)(lVar1 + 0x160) != 3) {
                    /* WARNING: Could not recover jumptable at 0x00ccd28c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*local_40 + 8))(local_40);
    return;
  }
  local_38 = local_40;
                    /* try { // try from 00ccd214 to 00ccd21b has its CatchHandler @ 00ccd298 */
  FUN_00cc64c0(lVar1 + 0x1a0,&local_38);
  if (local_38 != (long *)0x0) {
    (**(code **)(*local_38 + 8))();
  }
  local_38 = (long *)0xffffffffffffffff;
  if (*(int *)(lVar1 + 0x1b4) - *(int *)(lVar1 + 0x1b0) == 1) {
                    /* try { // try from 00ccd24c to 00ccd25b has its CatchHandler @ 00ccd290 */
    FUN_00cc6610(lVar1);
    FUN_00cc702c(lVar1);
  }
  return;
}

