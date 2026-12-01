// rea decompile_all
// name: FUN_00710f10
// address: 0x710f10
// body: available
// range: 0x710f10-0x710fe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00710f10(undefined8 param_1,long *param_2)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  undefined **local_88;
  undefined8 *local_80;
  undefined1 auStack_70 [16];
  long local_60;
  long lStack_58;
  
  local_88 = &PTR_FUN_013b6160;
  local_80 = (undefined8 *)0x0;
                    /* try { // try from 00710f44 to 00710f4b has its CatchHandler @ 00710fe4 */
  FUN_0071101c(param_1,(int)param_2[1],&local_88);
  FUN_0126cb58(&local_88);
  uVar1 = *(uint *)(param_2 + 1);
  if (uVar1 != 0) {
    lVar3 = 0;
    iVar2 = 0;
    do {
      local_60 = *(long *)(*param_2 + lVar3);
      lStack_58 = ((long *)(*param_2 + lVar3))[1];
                    /* try { // try from 00710f90 to 00710f9b has its CatchHandler @ 00711004 */
      FUN_007112bc(&local_88,&local_60,local_60 == 0);
                    /* try { // try from 00710f9c to 00710fab has its CatchHandler @ 00710ff0 */
      FUN_00711130(param_1,iVar2,&local_88);
      local_80 = &DAT_013a97e0;
      FUN_0126cb58(auStack_70);
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0x10;
    } while ((ulong)uVar1 * 0x10 != lVar3);
  }
  return;
}

