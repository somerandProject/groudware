// rea decompile_all
// name: FUN_0069254c
// address: 0x69254c
// body: available
// range: 0x69254c-0x69282b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x692828 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0069254c(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined **local_150;
  long local_148;
  undefined7 uStack_140;
  undefined1 local_139;
  undefined7 uStack_138;
  undefined1 local_131;
  undefined **local_130;
  undefined8 local_128;
  undefined **local_120;
  long local_118;
  
  if (param_2 == 2) {
    local_118 = *(long *)(&DAT_0142bbc8 + *(long *)(DAT_0142bbb0 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142bbb8 + *(long *)(DAT_0142bbb0 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013ae898;
    local_130 = &PTR_FUN_013ae8c0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142bbcf != '\0') goto LAB_0069271c;
                    /* try { // try from 00692704 to 00692717 has its CatchHandler @ 00692830 */
    FUN_0121c350(&local_148,&DAT_0142bbb8,0,0x7fffffff);
  }
  else if (param_2 == 1) {
    local_118 = *(long *)(&DAT_0142bb88 + *(long *)(DAT_0142bb70 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142bb78 + *(long *)(DAT_0142bb70 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013ae898;
    local_130 = &PTR_FUN_013ae8c0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142bb8f != '\0') goto LAB_0069271c;
                    /* try { // try from 0069267c to 0069268f has its CatchHandler @ 00692834 */
    FUN_0121c350(&local_148,&DAT_0142bb78,0,0x7fffffff);
  }
  else {
    if (param_2 != 0) {
      uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 006927d0 to 006927e7 has its CatchHandler @ 0069286c */
      FUN_00679d24(&local_150,&DAT_0142ba20,param_2);
      puVar2 = local_150[-3];
      *(char **)((long)&local_148 + (long)puVar2) =
           "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/CodecInfo.cpp"
      ;
      *(undefined8 *)((long)&stack0xfffffffffffffec0 + (long)puVar2) = 0x2e0000006e;
      FUN_0065e0ac(uVar1,&local_150);
                    /* try { // try from 00692814 to 0069282b has its CatchHandler @ 00692858 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    local_118 = *(long *)(&DAT_0142bb48 + *(long *)(DAT_0142bb30 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142bb38 + *(long *)(DAT_0142bb30 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013ae898;
    local_130 = &PTR_FUN_013ae8c0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142bb4f != '\0') goto LAB_0069271c;
                    /* try { // try from 006925f4 to 00692607 has its CatchHandler @ 0069282c */
    FUN_0121c350(&local_148,&DAT_0142bb38,0,0x7fffffff);
  }
  local_131 = 0;
LAB_0069271c:
  local_150 = &PTR_FUN_013ae7c8;
  local_130 = &PTR_LAB_013ae7f0;
  param_1[4] = &DAT_013a97e0;
  param_1[5] = local_128;
  param_1[7] = local_118;
  if (local_118 != 0) {
    *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_150,&PTR_PTR_013ae808);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013ae7c8;
  param_1[4] = &PTR_LAB_013ae7f0;
  return;
}

