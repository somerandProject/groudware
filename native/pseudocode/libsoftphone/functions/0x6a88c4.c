// rea decompile_all
// name: FUN_006a88c4
// address: 0x6a88c4
// body: available
// range: 0x6a88c4-0x6a8d4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6a8d48 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006a88c4(undefined8 *param_1,undefined4 param_2)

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
  
  switch(param_2) {
  case 0:
    local_118 = *(long *)(&DAT_0142e7b0 + *(long *)(DAT_0142e798 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142e7a0 + *(long *)(DAT_0142e798 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013afd78;
    local_130 = &PTR_FUN_013afda0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142e7b7 != '\0') goto LAB_006a8c3c;
                    /* try { // try from 006a897c to 006a898f has its CatchHandler @ 006a8d54 */
    FUN_0121c350(&local_148,&DAT_0142e7a0,0,0x7fffffff);
    break;
  case 1:
    local_118 = *(long *)(&DAT_0142e7f0 + *(long *)(DAT_0142e7d8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142e7e0 + *(long *)(DAT_0142e7d8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013afd78;
    local_130 = &PTR_FUN_013afda0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142e7f7 != '\0') goto LAB_006a8c3c;
                    /* try { // try from 006a8b9c to 006a8baf has its CatchHandler @ 006a8d50 */
    FUN_0121c350(&local_148,&DAT_0142e7e0,0,0x7fffffff);
    break;
  case 2:
    local_118 = *(long *)(&DAT_0142e830 + *(long *)(DAT_0142e818 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142e820 + *(long *)(DAT_0142e818 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013afd78;
    local_130 = &PTR_FUN_013afda0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142e837 != '\0') goto LAB_006a8c3c;
                    /* try { // try from 006a8a8c to 006a8a9f has its CatchHandler @ 006a8d5c */
    FUN_0121c350(&local_148,&DAT_0142e820,0,0x7fffffff);
    break;
  case 3:
    local_118 = *(long *)(&DAT_0142e870 + *(long *)(DAT_0142e858 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142e860 + *(long *)(DAT_0142e858 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013afd78;
    local_130 = &PTR_FUN_013afda0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142e877 != '\0') goto LAB_006a8c3c;
                    /* try { // try from 006a8b14 to 006a8b27 has its CatchHandler @ 006a8d58 */
    FUN_0121c350(&local_148,&DAT_0142e860,0,0x7fffffff);
    break;
  case 4:
    local_118 = *(long *)(&DAT_0142e8b0 + *(long *)(DAT_0142e898 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142e8a0 + *(long *)(DAT_0142e898 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013afd78;
    local_130 = &PTR_FUN_013afda0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142e8b7 != '\0') goto LAB_006a8c3c;
                    /* try { // try from 006a8a04 to 006a8a17 has its CatchHandler @ 006a8d60 */
    FUN_0121c350(&local_148,&DAT_0142e8a0,0,0x7fffffff);
    break;
  case 5:
    local_118 = *(long *)(&DAT_0142e8f0 + *(long *)(DAT_0142e8d8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142e8e0 + *(long *)(DAT_0142e8d8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013afd78;
    local_130 = &PTR_FUN_013afda0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142e8f7 != '\0') goto LAB_006a8c3c;
                    /* try { // try from 006a8c24 to 006a8c37 has its CatchHandler @ 006a8d4c */
    FUN_0121c350(&local_148,&DAT_0142e8e0,0,0x7fffffff);
    break;
  default:
    uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 006a8cf0 to 006a8d07 has its CatchHandler @ 006a8d98 */
    FUN_00679d24(&local_150,&DAT_0142e688,param_2);
    puVar2 = local_150[-3];
    *(char **)((long)&local_148 + (long)puVar2) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/SubscriptionState.cpp"
    ;
    *(undefined8 *)((long)&stack0xfffffffffffffec0 + (long)puVar2) = 0x2500000076;
    FUN_0065e0ac(uVar1,&local_150);
                    /* try { // try from 006a8d34 to 006a8d4b has its CatchHandler @ 006a8d84 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  local_131 = 0;
LAB_006a8c3c:
  local_150 = &PTR_FUN_013afcf8;
  local_130 = &PTR_LAB_013afd20;
  param_1[4] = &DAT_013a97e0;
  param_1[5] = local_128;
  param_1[7] = local_118;
  if (local_118 != 0) {
    *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_150,&PTR_PTR_013afd38);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013afcf8;
  param_1[4] = &PTR_LAB_013afd20;
  return;
}

