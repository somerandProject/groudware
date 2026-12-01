// rea decompile_all
// name: FUN_0064e7cc
// address: 0x64e7cc
// body: available
// range: 0x64e7cc-0x64e877 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x64e874 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0064e7cc(ulong param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 auStack_158 [16];
  long local_148;
  undefined8 auStack_140 [32];
  undefined8 local_40;
  undefined4 local_38;
  
  if ((param_1 & 1) != 0) {
    uVar1 = __cxa_allocate_exception(0x108);
    local_40 = *param_2;
    local_38 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 0064e81c to 0064e827 has its CatchHandler @ 0064e8a4 */
    FUN_0121c414(auStack_158,&local_40);
                    /* try { // try from 0064e828 to 0064e837 has its CatchHandler @ 0064e894 */
    FUN_0064e8b8(&local_148,auStack_158);
    uVar3 = *param_3;
    lVar2 = *(long *)(local_148 + -0x18);
    *(undefined8 *)((long)auStack_140 + lVar2 + 8) = param_3[1];
    *(undefined8 *)((long)auStack_140 + lVar2) = uVar3;
                    /* try { // try from 0064e850 to 0064e877 has its CatchHandler @ 0064e878 */
    FUN_0064e964(uVar1,&local_148);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013a9a78,FUN_0064ea68);
  }
  return;
}

