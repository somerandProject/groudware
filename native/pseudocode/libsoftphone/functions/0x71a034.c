// rea decompile_all
// name: FUN_0071a034
// address: 0x71a034
// body: available
// range: 0x71a034-0x71a227 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x71a224 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0071a034(undefined8 *param_1,int *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  long local_140;
  undefined8 auStack_138 [33];
  
  if (*param_2 == 1) {
    uVar3 = *(undefined8 *)(&DAT_01439b80 + *(long *)(DAT_01439b78 + -0x18));
    lVar2 = *(long *)(&DAT_01439b90 + *(long *)(DAT_01439b78 + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar3;
    param_1[7] = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
    }
    param_1[2] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *param_1 = &PTR_FUN_013b6b30;
    cVar1 = DAT_01439b97;
    param_1[4] = &PTR_FUN_013b6b58;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0071a194;
                    /* try { // try from 0071a17c to 0071a18f has its CatchHandler @ 0071a228 */
    FUN_0121c350(param_1 + 1,&DAT_01439b80,0,0x7fffffff);
  }
  else {
    if (*param_2 != 0) {
      uVar3 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0071a1d0 to 0071a1e3 has its CatchHandler @ 0071a25c */
      FUN_00679d24(&local_140,&DAT_01439a28,*param_2);
      lVar2 = *(long *)(local_140 + -0x18);
      *(char **)((long)auStack_138 + lVar2) =
           "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/internal/location/LocationUseCase.cpp"
      ;
      *(undefined8 *)((long)auStack_138 + lVar2 + 8) = 0x1a00000081;
      FUN_0065e0ac(uVar3,&local_140);
                    /* try { // try from 0071a210 to 0071a227 has its CatchHandler @ 0071a248 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    uVar3 = *(undefined8 *)(&DAT_01439b40 + *(long *)(DAT_01439b38 + -0x18));
    lVar2 = *(long *)(&DAT_01439b50 + *(long *)(DAT_01439b38 + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar3;
    param_1[7] = lVar2;
    if (lVar2 != 0) {
      *(int *)(lVar2 + 4) = *(int *)(lVar2 + 4) + 1;
    }
    param_1[2] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *param_1 = &PTR_FUN_013b6b30;
    cVar1 = DAT_01439b57;
    param_1[4] = &PTR_FUN_013b6b58;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0071a194;
                    /* try { // try from 0071a0e0 to 0071a0f3 has its CatchHandler @ 0071a22c */
    FUN_0121c350(param_1 + 1,&DAT_01439b40,0,0x7fffffff);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_0071a194:
  *param_1 = &PTR_FUN_013b6ab0;
  param_1[4] = &PTR_LAB_013b6ad8;
  return;
}

