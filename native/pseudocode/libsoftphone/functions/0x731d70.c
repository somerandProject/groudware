// rea decompile_all
// name: FUN_00731d70
// address: 0x731d70
// body: available
// range: 0x731d70-0x732077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x732074 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00731d70(undefined8 *param_1,int param_2)

{
  long lVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined **local_140;
  long local_138;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined8 uStack_128;
  undefined **local_120;
  undefined8 local_118;
  undefined **local_110;
  long local_108;
  
  if (param_2 == 2) {
    local_108 = *(long *)(&DAT_0143c728 + *(long *)(DAT_0143c710 + -0x18));
    local_118 = *(undefined8 *)(&DAT_0143c718 + *(long *)(DAT_0143c710 + -0x18));
    if (local_108 != 0) {
      *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
    }
    local_110 = &PTR_FUN_013a97c0;
    local_120 = &PTR_FUN_013fbda0;
    uStack_128._7_1_ = 1;
    local_138 = 0;
    uStack_130 = 0;
    local_140 = &PTR_FUN_013fbd78;
    local_129 = 0;
    uStack_128._0_7_ = 0;
    if (DAT_0143c72f != '\0') goto LAB_00731f9c;
                    /* try { // try from 00731f80 to 00731f93 has its CatchHandler @ 0073207c */
    FUN_0121c350(&local_138,&DAT_0143c718,0,0x7fffffff);
  }
  else if (param_2 == 1) {
    local_108 = *(long *)(&DAT_0143c6e8 + *(long *)(DAT_0143c6d0 + -0x18));
    local_118 = *(undefined8 *)(&DAT_0143c6d8 + *(long *)(DAT_0143c6d0 + -0x18));
    if (local_108 != 0) {
      *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
    }
    local_110 = &PTR_FUN_013a97c0;
    local_120 = &PTR_FUN_013fbda0;
    uStack_128._7_1_ = 1;
    local_138 = 0;
    uStack_130 = 0;
    local_140 = &PTR_FUN_013fbd78;
    local_129 = 0;
    uStack_128._0_7_ = 0;
    if (DAT_0143c6ef != '\0') goto LAB_00731f9c;
                    /* try { // try from 00731edc to 00731eef has its CatchHandler @ 00732080 */
    FUN_0121c350(&local_138,&DAT_0143c6d8,0,0x7fffffff);
  }
  else {
    if (param_2 != 0) {
      uVar3 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0073201c to 00732033 has its CatchHandler @ 007320b0 */
      FUN_00679d24(&local_140,&DAT_0143c580,param_2);
      puVar2 = local_140[-3];
      *(char **)((long)&local_138 + (long)puVar2) =
           "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/network/Network.cpp"
      ;
      *(undefined8 *)((long)&stack0xfffffffffffffed0 + (long)puVar2) = 0x1c0000006f;
      FUN_0065e0ac(uVar3,&local_140);
                    /* try { // try from 00732060 to 00732077 has its CatchHandler @ 0073209c */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar3,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    local_108 = *(long *)(&DAT_0143c6a8 + *(long *)(DAT_0143c690 + -0x18));
    local_118 = *(undefined8 *)(&DAT_0143c698 + *(long *)(DAT_0143c690 + -0x18));
    if (local_108 != 0) {
      *(int *)(local_108 + 4) = *(int *)(local_108 + 4) + 1;
    }
    local_110 = &PTR_FUN_013a97c0;
    local_120 = &PTR_FUN_013fbda0;
    uStack_128._7_1_ = 1;
    local_138 = 0;
    uStack_130 = 0;
    local_140 = &PTR_FUN_013fbd78;
    local_129 = 0;
    uStack_128._0_7_ = 0;
    if (DAT_0143c6af != '\0') goto LAB_00731f9c;
                    /* try { // try from 00731e38 to 00731e4b has its CatchHandler @ 00732078 */
    FUN_0121c350(&local_138,&DAT_0143c698,0,0x7fffffff);
  }
  uStack_128._7_1_ = 0;
LAB_00731f9c:
  uVar3 = *(undefined8 *)((long)&local_138 + (long)local_140[-3]);
  lVar1 = *(long *)((long)&uStack_128 + (long)local_140[-3]);
  param_1[4] = &DAT_013a97e0;
  param_1[5] = uVar3;
  param_1[7] = lVar1;
  if (lVar1 != 0) {
    *(int *)(lVar1 + 4) = *(int *)(lVar1 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c30a0(&local_140);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013b6e30;
  param_1[4] = &PTR_FUN_013b6e58;
  return;
}

