// rea decompile_all
// name: FUN_0067b774
// address: 0x67b774
// body: available
// range: 0x67b774-0x67b9a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x67b9a4 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0067b774(undefined8 *param_1,long *param_2)

{
  char cVar1;
  long lVar2;
  undefined8 uVar3;
  undefined4 *local_170;
  undefined4 local_168;
  undefined1 auStack_160 [16];
  long local_150;
  undefined8 auStack_148 [33];
  undefined4 *local_40;
  undefined4 local_38;
  
  if ((int)param_2[1] == 1) {
    uVar3 = *(undefined8 *)(&DAT_014268b8 + *(long *)(DAT_014268b0 + -0x18));
    lVar2 = *(long *)(&DAT_014268c8 + *(long *)(DAT_014268b0 + -0x18));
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
    *param_1 = &PTR_FUN_013ace00;
    cVar1 = DAT_014268cf;
    param_1[4] = &PTR_FUN_013ace28;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0067b8d4;
                    /* try { // try from 0067b8bc to 0067b8cf has its CatchHandler @ 0067b9d4 */
    FUN_0121c350(param_1 + 1,&DAT_014268b8,0,0x7fffffff);
  }
  else {
    if ((int)param_2[1] != 0) {
      uVar3 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0067b914 to 0067b94b has its CatchHandler @ 0067b9f4 */
      (**(code **)(*param_2 + 0x10))(&local_170,param_2);
      local_38 = local_168;
      local_40 = local_170;
      local_168 = 0;
      local_170 = &DAT_002bc31a;
      FUN_0121c414(auStack_160,&local_40);
                    /* try { // try from 0067b94c to 0067b963 has its CatchHandler @ 0067b9c4 */
      FUN_0065dff4(&local_150,&DAT_01426760,auStack_160);
      lVar2 = *(long *)(local_150 + -0x18);
      *(char **)((long)auStack_148 + lVar2) =
           "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/push/PushMessage.cpp"
      ;
      *(undefined8 *)((long)auStack_148 + lVar2 + 8) = 0x1000000075;
      FUN_0065e0ac(uVar3,&local_150);
                    /* try { // try from 0067b990 to 0067b9a7 has its CatchHandler @ 0067b9a8 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    uVar3 = *(undefined8 *)(&DAT_01426878 + *(long *)(DAT_01426870 + -0x18));
    lVar2 = *(long *)(&DAT_01426888 + *(long *)(DAT_01426870 + -0x18));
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
    *param_1 = &PTR_FUN_013ace00;
    cVar1 = DAT_0142688f;
    param_1[4] = &PTR_FUN_013ace28;
    param_1[1] = 0;
    if (cVar1 != '\0') goto LAB_0067b8d4;
                    /* try { // try from 0067b820 to 0067b833 has its CatchHandler @ 0067b9d8 */
    FUN_0121c350(param_1 + 1,&DAT_01426878,0,0x7fffffff);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_0067b8d4:
  *param_1 = &PTR_FUN_013aca98;
  param_1[4] = &PTR_LAB_013acac0;
  return;
}

