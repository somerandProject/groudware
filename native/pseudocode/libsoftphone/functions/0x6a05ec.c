// rea decompile_all
// name: FUN_006a05ec
// address: 0x6a05ec
// body: available
// range: 0x6a05ec-0x6a0c0b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x6a0c08 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006a05ec(undefined8 *param_1,undefined4 param_2)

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
    local_118 = *(long *)(&DAT_0142d6e8 + *(long *)(DAT_0142d6d0 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d6d8 + *(long *)(DAT_0142d6d0 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d6ef != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a06a4 to 006a06b7 has its CatchHandler @ 006a0c1c */
    FUN_0121c350(&local_148,&DAT_0142d6d8,0,0x7fffffff);
    break;
  case 1:
    local_118 = *(long *)(&DAT_0142d728 + *(long *)(DAT_0142d710 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d718 + *(long *)(DAT_0142d710 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d72f != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a094c to 006a095f has its CatchHandler @ 006a0c18 */
    FUN_0121c350(&local_148,&DAT_0142d718,0,0x7fffffff);
    break;
  case 2:
    local_118 = *(long *)(&DAT_0142d768 + *(long *)(DAT_0142d750 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d758 + *(long *)(DAT_0142d750 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d76f != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a07b4 to 006a07c7 has its CatchHandler @ 006a0c28 */
    FUN_0121c350(&local_148,&DAT_0142d758,0,0x7fffffff);
    break;
  case 3:
    local_118 = *(long *)(&DAT_0142d7a8 + *(long *)(DAT_0142d790 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d798 + *(long *)(DAT_0142d790 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d7af != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a083c to 006a084f has its CatchHandler @ 006a0c24 */
    FUN_0121c350(&local_148,&DAT_0142d798,0,0x7fffffff);
    break;
  case 4:
    local_118 = *(long *)(&DAT_0142d7e8 + *(long *)(DAT_0142d7d0 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d7d8 + *(long *)(DAT_0142d7d0 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d7ef != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a072c to 006a073f has its CatchHandler @ 006a0c2c */
    FUN_0121c350(&local_148,&DAT_0142d7d8,0,0x7fffffff);
    break;
  case 5:
    local_118 = *(long *)(&DAT_0142d828 + *(long *)(DAT_0142d810 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d818 + *(long *)(DAT_0142d810 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d82f != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a09d4 to 006a09e7 has its CatchHandler @ 006a0c14 */
    FUN_0121c350(&local_148,&DAT_0142d818,0,0x7fffffff);
    break;
  case 6:
    local_118 = *(long *)(&DAT_0142d868 + *(long *)(DAT_0142d850 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d858 + *(long *)(DAT_0142d850 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d86f != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a0a5c to 006a0a6f has its CatchHandler @ 006a0c10 */
    FUN_0121c350(&local_148,&DAT_0142d858,0,0x7fffffff);
    break;
  case 7:
    local_118 = *(long *)(&DAT_0142d8a8 + *(long *)(DAT_0142d890 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d898 + *(long *)(DAT_0142d890 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d8af != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a08c4 to 006a08d7 has its CatchHandler @ 006a0c20 */
    FUN_0121c350(&local_148,&DAT_0142d898,0,0x7fffffff);
    break;
  case 8:
    local_118 = *(long *)(&DAT_0142d8e8 + *(long *)(DAT_0142d8d0 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142d8d8 + *(long *)(DAT_0142d8d0 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013af678;
    local_130 = &PTR_FUN_013af6a0;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142d8ef != '\0') goto LAB_006a0afc;
                    /* try { // try from 006a0ae4 to 006a0af7 has its CatchHandler @ 006a0c0c */
    FUN_0121c350(&local_148,&DAT_0142d8d8,0,0x7fffffff);
    break;
  default:
    uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 006a0bb0 to 006a0bc7 has its CatchHandler @ 006a0c64 */
    FUN_00679d24(&local_150,&DAT_0142d5c0,param_2);
    puVar2 = local_150[-3];
    *(char **)((long)&local_148 + (long)puVar2) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/RegistrationState.cpp"
    ;
    *(undefined8 *)((long)&stack0xfffffffffffffec0 + (long)puVar2) = 0x2e00000076;
    FUN_0065e0ac(uVar1,&local_150);
                    /* try { // try from 006a0bf4 to 006a0c0b has its CatchHandler @ 006a0c50 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  local_131 = 0;
LAB_006a0afc:
  local_150 = &PTR_FUN_013af5f8;
  local_130 = &PTR_LAB_013af620;
  param_1[4] = &DAT_013a97e0;
  param_1[5] = local_128;
  param_1[7] = local_118;
  if (local_118 != 0) {
    *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_150,&PTR_PTR_013af638);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013af5f8;
  param_1[4] = &PTR_LAB_013af620;
  return;
}

