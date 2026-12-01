// rea decompile_all
// name: FUN_0126e884
// address: 0x126e884
// body: available
// range: 0x126e884-0x126ea2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126ea2c to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126e884(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  code *pcVar5;
  undefined1 auStack_178 [16];
  char *local_168;
  undefined4 local_160;
  undefined1 auStack_158 [16];
  char *local_148;
  undefined8 local_140 [32];
  
  local_148 = "/builds/master/acrobits/ali/src/JNI/ali_jni_baseobjectfield.cpp";
  local_140[0] = 0x290000003f;
  FUN_0126b998(param_1[7] == 0,param_1,&local_148);
  if (*(char *)((long)param_1 + 0x19) == '\0') {
    if ((*(char **)(param_2 + 0x18) == (char *)0x0) || (**(char **)(param_2 + 0x18) != '\0')) {
      uVar3 = __cxa_allocate_exception(0x108);
      local_168 = "Cannot set value to field %{} of a null object";
      local_160 = 0x2e;
                    /* try { // try from 0126e9c0 to 0126e9cb has its CatchHandler @ 0126ea70 */
      (**(code **)(*param_1 + 0x18))(auStack_178,param_1);
                    /* try { // try from 0126e9cc to 0126e9db has its CatchHandler @ 0126ea60 */
      FUN_00652d10(auStack_158,&local_168,auStack_178);
                    /* try { // try from 0126e9dc to 0126e9eb has its CatchHandler @ 0126ea40 */
      FUN_0064e8b8(&local_148,auStack_158);
      lVar1 = *(long *)(local_148 + -0x18);
      *(char **)((long)local_140 + lVar1) =
           "/builds/master/acrobits/ali/src/JNI/ali_jni_baseobjectfield.cpp";
      *(undefined8 *)((long)local_140 + lVar1 + 8) = 0x320000003f;
                    /* try { // try from 0126ea08 to 0126ea2f has its CatchHandler @ 0126ea30 */
      FUN_0064e964(uVar3,&local_148);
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
    if (*(long *)(param_3 + 0x18) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 8);
    }
    pcVar5 = *(code **)(*plVar2 + 0x340);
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
    if (*(long *)(param_3 + 0x18) == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 8);
    }
    pcVar5 = *(code **)(*plVar2 + 0x4d0);
  }
  (*pcVar5)(plVar2,uVar3,lVar1,uVar4);
  return;
}

