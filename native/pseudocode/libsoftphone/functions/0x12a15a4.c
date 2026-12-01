// rea decompile_all
// name: FUN_012a15a4
// address: 0x12a15a4
// body: available
// range: 0x12a15a4-0x12a16eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x12a16e8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_012a15a4(long param_1)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined8 local_188;
  char *local_160;
  undefined8 local_158 [35];
  
  lVar1 = FUN_006b5b9c(param_1 + 8);
  local_160 = "Dereferencing nullptr";
  local_158[0] = CONCAT44(local_158[0]._4_4_,0x15);
  local_190 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_188 = 0x830000003f;
  FUN_0064e7cc(lVar1 == 0,&local_160,&local_190);
  if (*(int *)(lVar1 + 8) == 0) {
    uVar3 = __cxa_allocate_exception(0x120);
    local_1a0 = "Cannot mutate read-only pointer";
    local_198 = 0x1f;
                    /* try { // try from 012a1688 to 012a1693 has its CatchHandler @ 012a1734 */
    FUN_006590c0(&local_190,&local_1a0);
                    /* try { // try from 012a1694 to 012a16a7 has its CatchHandler @ 012a1718 */
    FUN_012a0cac(&local_160,&local_190);
    lVar1 = *(long *)(local_160 + -0x20);
    *(char **)((long)local_158 + lVar1) =
         "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
    *(undefined8 *)((long)local_158 + lVar1 + 8) = 0x10b0000003f;
                    /* try { // try from 012a16c4 to 012a16eb has its CatchHandler @ 012a16ec */
    FUN_012a1748(uVar3,&local_160);
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar3,&PTR_PTR_013fa050,FUN_012a188c);
  }
  puVar2 = (undefined8 *)FUN_006b5b9c(param_1 + 8);
  local_1b0 = "Dereferencing nullptr";
  local_1a8 = 0x15;
  local_160 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Pointer.cpp";
  local_158[0] = 0x10e0000003f;
  FUN_0064e7cc(puVar2 == (undefined8 *)0x0,&local_1b0,&local_160);
  return *puVar2;
}

