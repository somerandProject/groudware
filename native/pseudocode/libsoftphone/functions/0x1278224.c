// rea decompile_all
// name: FUN_01278224
// address: 0x1278224
// body: available
// range: 0x1278224-0x1278373 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1278370 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01278224(long *param_1,long param_2,undefined8 param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  undefined1 auStack_168 [16];
  char *local_158;
  undefined4 local_150;
  undefined1 auStack_148 [16];
  long local_138;
  undefined8 auStack_130 [32];
  
  if (*(char *)((long)param_1 + 0x19) == '\0') {
    if ((*(char **)(param_2 + 0x18) == (char *)0x0) || (**(char **)(param_2 + 0x18) != '\0')) {
      uVar3 = __cxa_allocate_exception(0x108);
      local_158 = "Cannot set value to %{} of a null object";
      local_150 = 0x28;
                    /* try { // try from 012782fc to 01278307 has its CatchHandler @ 012783b4 */
      (**(code **)(*param_1 + 0x18))(auStack_168,param_1);
                    /* try { // try from 01278308 to 01278317 has its CatchHandler @ 012783a4 */
      FUN_00652d10(auStack_148,&local_158,auStack_168);
                    /* try { // try from 01278318 to 01278327 has its CatchHandler @ 01278384 */
      FUN_0064e8b8(&local_138,auStack_148);
      lVar1 = *(long *)(local_138 + -0x18);
      *(char **)((long)auStack_130 + lVar1) =
           "/builds/master/acrobits/ali/src/JNI/ali_jni_fundamentalfield.cpp";
      *(undefined8 *)((long)auStack_130 + lVar1 + 8) = 0x4500000040;
                    /* try { // try from 0127834c to 01278373 has its CatchHandler @ 01278374 */
      FUN_0064e964(uVar3,&local_138);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&PTR_PTR_013a9a78,FUN_0064ea68);
    }
    lVar1 = FUN_012e19c8(1);
    plVar2 = *(long **)(lVar1 + 8);
    if (*(long *)(param_2 + 0x18) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(*(long *)(param_2 + 0x18) + 8);
    }
    lVar1 = param_1[7];
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x370);
  }
  else {
    lVar1 = FUN_012e19c8(1);
    plVar2 = *(long **)(lVar1 + 8);
    if (*(long *)(param_1[6] + 0x58) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)(*(long *)(param_1[6] + 0x58) + 8);
    }
    lVar1 = param_1[7];
    UNRECOVERED_JUMPTABLE = *(code **)(*plVar2 + 0x500);
  }
                    /* WARNING: Could not recover jumptable at 0x012782d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar2,uVar3,lVar1,param_3);
  return;
}

