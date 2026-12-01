// rea decompile_all
// name: FUN_0126e5f4
// address: 0x126e5f4
// body: available
// range: 0x126e5f4-0x126e817 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x126e814 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0126e5f4(undefined8 *param_1,long *param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined1 auStack_178 [16];
  char *local_168;
  undefined4 local_160;
  char *local_158;
  ulong local_150 [32];
  undefined **local_50;
  long local_48;
  
  local_158 = "/builds/master/acrobits/ali/src/JNI/ali_jni_baseobjectfield.cpp";
  local_150[0] = 0x140000003f;
  FUN_0126b998(param_2[7] == 0,param_2,&local_158);
  if (*(char *)((long)param_2 + 0x19) == '\0') {
    if ((*(char **)(param_3 + 0x18) == (char *)0x0) || (**(char **)(param_3 + 0x18) != '\0')) {
      uVar2 = __cxa_allocate_exception(0x108);
      local_168 = "Cannot get value from field %{} of a null object";
      local_160 = 0x30;
                    /* try { // try from 0126e7a8 to 0126e7b3 has its CatchHandler @ 0126e85c */
      (**(code **)(*param_2 + 0x18))(auStack_178,param_2);
                    /* try { // try from 0126e7b4 to 0126e7c3 has its CatchHandler @ 0126e848 */
      FUN_00652d10(&local_50,&local_168,auStack_178);
                    /* try { // try from 0126e7c4 to 0126e7d3 has its CatchHandler @ 0126e828 */
      FUN_0064e8b8(&local_158,&local_50);
      lVar1 = *(long *)(local_158 + -0x18);
      *(char **)((long)local_150 + lVar1) =
           "/builds/master/acrobits/ali/src/JNI/ali_jni_baseobjectfield.cpp";
      *(undefined8 *)((long)local_150 + lVar1 + 8) = 0x1e0000003f;
                    /* try { // try from 0126e7f0 to 0126e817 has its CatchHandler @ 0126e818 */
      FUN_0064e964(uVar2,&local_158);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar2,&PTR_PTR_013a9a78,FUN_0064ea68);
    }
    lVar3 = param_2[6];
    lVar1 = FUN_012e19c8(1);
    if (*(long *)(param_3 + 0x18) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(*(long *)(param_3 + 0x18) + 8);
    }
    uVar2 = (**(code **)(**(long **)(lVar1 + 8) + 0x2f8))(*(long **)(lVar1 + 8),uVar2,param_2[7]);
    local_158 = (char *)0x0;
    local_150[0] = local_150[0] & 0xffffffff00000000;
    local_50 = &PTR_FUN_013a97c0;
    local_48 = 0;
                    /* try { // try from 0126e754 to 0126e763 has its CatchHandler @ 0126e858 */
    FUN_0126c7c8(&local_50,uVar2,&local_158,3);
    *param_1 = &DAT_013a97e0;
    param_1[1] = lVar3;
    param_1[3] = local_48;
  }
  else {
    lVar3 = param_2[6];
    lVar1 = FUN_012e19c8(1);
    if (*(long *)(param_2[6] + 0x58) == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *(undefined8 *)(*(long *)(param_2[6] + 0x58) + 8);
    }
    uVar2 = (**(code **)(**(long **)(lVar1 + 8) + 0x488))(*(long **)(lVar1 + 8),uVar2,param_2[7]);
    local_158 = (char *)0x0;
    local_150[0] = local_150[0] & 0xffffffff00000000;
    local_50 = &PTR_FUN_013a97c0;
    local_48 = 0;
                    /* try { // try from 0126e6d0 to 0126e6df has its CatchHandler @ 0126e870 */
    FUN_0126c7c8(&local_50,uVar2,&local_158,3);
    *param_1 = &DAT_013a97e0;
    param_1[1] = lVar3;
    param_1[3] = local_48;
  }
  if (local_48 != 0) {
    *(int *)(local_48 + 4) = *(int *)(local_48 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_50);
  return;
}

