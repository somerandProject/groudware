// rea decompile_all
// name: FUN_00706bd8
// address: 0x706bd8
// body: available
// range: 0x706bd8-0x706c9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00706bd8(undefined8 param_1,undefined8 param_2,code *param_3,ulong param_4)

{
  int iVar1;
  long lStack_70;
  undefined **local_68;
  long *local_58;
  undefined8 *local_50;
  undefined1 auStack_40 [16];
  
  FUN_00706cb8(&lStack_70,param_2);
  if ((param_4 & 1) != 0) {
    param_3 = *(code **)(param_3 + *(long *)((long)&lStack_70 + ((long)param_4 >> 1)));
  }
                    /* try { // try from 00706c14 to 00706c17 has its CatchHandler @ 00706ca4 */
  (*param_3)();
  local_68 = &PTR_FUN_013b5420;
  if ((local_58 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_58 + 1), iVar1 == 1)) {
                    /* try { // try from 00706c48 to 00706c4f has its CatchHandler @ 00706ca0 */
    (**(code **)(*local_58 + 0x10))(local_58);
    iVar1 = FUN_013a0a00(0xffffffff,(long)local_58 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*local_58 + 8))(local_58);
    }
  }
  local_50 = &DAT_013a97e0;
  FUN_0126cb58(auStack_40);
  return;
}

