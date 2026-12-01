// rea decompile_all
// name: FUN_00f2b0bc
// address: 0xf2b0bc
// body: available
// range: 0xf2b0bc-0xf2b1b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf2b1b0 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f2b0bc(long param_1,long param_2,uint param_3,int param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined1 auStack_48 [8];
  
  FUN_00f7c49c(auStack_48,param_1 + 0x10);
  if ((int)param_3 < param_4) {
    uVar3 = (ulong)(int)param_3;
    uVar4 = -(ulong)(param_3 >> 0x1f) & 0xfffffff800000000 | (ulong)param_3 << 3;
    param_4 = param_4 - param_3;
    do {
      if (*(ulong *)(param_2 + 0x10) <= uVar3) {
        uVar2 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f2b188 to 00f2b19b has its CatchHandler @ 00f2b1b8 */
        FUN_00f1a31c(uVar2,4,"vector subscript out of range",0);
                    /* try { // try from 00f2b19c to 00f2b1b3 has its CatchHandler @ 00f2b1b4 */
                    /* WARNING: Subroutine does not return */
        __cxa_throw(uVar2,&PTR_PTR_013deb18,FUN_00f1a418);
      }
      puVar1 = *(undefined8 **)(param_1 + 0x108);
      if (puVar1 == *(undefined8 **)(param_1 + 0x110)) {
                    /* try { // try from 00f2b150 to 00f2b157 has its CatchHandler @ 00f2b1c8 */
        FUN_00f2d968(param_1 + 0x100,*(long *)(param_2 + 8) + uVar4);
      }
      else {
        *puVar1 = *(undefined8 *)(*(long *)(param_2 + 8) + uVar4);
        *(undefined8 **)(param_1 + 0x108) = puVar1 + 1;
      }
      uVar3 = uVar3 + 1;
      param_4 = param_4 + -1;
      *(undefined8 *)(*(long *)(param_2 + 8) + uVar4) = 0;
      uVar4 = uVar4 + 8;
    } while (param_4 != 0);
  }
  FUN_00f7c4a8(auStack_48);
  return;
}

