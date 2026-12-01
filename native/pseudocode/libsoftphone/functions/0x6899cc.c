// rea decompile_all
// name: FUN_006899cc
// address: 0x6899cc
// body: available
// range: 0x6899cc-0x68a42b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x68a428 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006899cc(undefined8 *param_1,undefined4 param_2)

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
    local_118 = *(long *)(&DAT_01429c10 + *(long *)(DAT_01429bf8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429c00 + *(long *)(DAT_01429bf8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429c17 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689a84 to 00689a97 has its CatchHandler @ 0068a444 */
    FUN_0121c350(&local_148,&DAT_01429c00,0,0x7fffffff);
    break;
  case 1:
    local_118 = *(long *)(&DAT_01429c50 + *(long *)(DAT_01429c38 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429c40 + *(long *)(DAT_01429c38 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429c57 != '\0') goto LAB_0068a31c;
                    /* try { // try from 0068a05c to 0068a06f has its CatchHandler @ 0068a440 */
    FUN_0121c350(&local_148,&DAT_01429c40,0,0x7fffffff);
    break;
  case 2:
    local_118 = *(long *)(&DAT_01429c90 + *(long *)(DAT_01429c78 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429c80 + *(long *)(DAT_01429c78 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429c97 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689e3c to 00689e4f has its CatchHandler @ 0068a454 */
    FUN_0121c350(&local_148,&DAT_01429c80,0,0x7fffffff);
    break;
  case 3:
    local_118 = *(long *)(&DAT_01429cd0 + *(long *)(DAT_01429cb8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429cc0 + *(long *)(DAT_01429cb8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429cd7 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689f4c to 00689f5f has its CatchHandler @ 0068a44c */
    FUN_0121c350(&local_148,&DAT_01429cc0,0,0x7fffffff);
    break;
  case 4:
    local_118 = *(long *)(&DAT_01429d10 + *(long *)(DAT_01429cf8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429d00 + *(long *)(DAT_01429cf8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429d17 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689ca4 to 00689cb7 has its CatchHandler @ 0068a460 */
    FUN_0121c350(&local_148,&DAT_01429d00,0,0x7fffffff);
    break;
  case 5:
    local_118 = *(long *)(&DAT_01429d50 + *(long *)(DAT_01429d38 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429d40 + *(long *)(DAT_01429d38 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429d57 != '\0') goto LAB_0068a31c;
                    /* try { // try from 0068a0e4 to 0068a0f7 has its CatchHandler @ 0068a43c */
    FUN_0121c350(&local_148,&DAT_01429d40,0,0x7fffffff);
    break;
  case 6:
    local_118 = *(long *)(&DAT_01429d90 + *(long *)(DAT_01429d78 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429d80 + *(long *)(DAT_01429d78 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429d97 != '\0') goto LAB_0068a31c;
                    /* try { // try from 0068a1f4 to 0068a207 has its CatchHandler @ 0068a434 */
    FUN_0121c350(&local_148,&DAT_01429d80,0,0x7fffffff);
    break;
  case 7:
    local_118 = *(long *)(&DAT_01429dd0 + *(long *)(DAT_01429db8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429dc0 + *(long *)(DAT_01429db8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429dd7 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689fd4 to 00689fe7 has its CatchHandler @ 0068a448 */
    FUN_0121c350(&local_148,&DAT_01429dc0,0,0x7fffffff);
    break;
  case 8:
    local_118 = *(long *)(&DAT_01429e10 + *(long *)(DAT_01429df8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429e00 + *(long *)(DAT_01429df8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429e17 != '\0') goto LAB_0068a31c;
                    /* try { // try from 0068a304 to 0068a317 has its CatchHandler @ 0068a42c */
    FUN_0121c350(&local_148,&DAT_01429e00,0,0x7fffffff);
    break;
  case 9:
    local_118 = *(long *)(&DAT_01429e50 + *(long *)(DAT_01429e38 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429e40 + *(long *)(DAT_01429e38 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429e57 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689db4 to 00689dc7 has its CatchHandler @ 0068a458 */
    FUN_0121c350(&local_148,&DAT_01429e40,0,0x7fffffff);
    break;
  case 10:
    local_118 = *(long *)(&DAT_01429e90 + *(long *)(DAT_01429e78 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429e80 + *(long *)(DAT_01429e78 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429e97 != '\0') goto LAB_0068a31c;
                    /* try { // try from 0068a27c to 0068a28f has its CatchHandler @ 0068a430 */
    FUN_0121c350(&local_148,&DAT_01429e80,0,0x7fffffff);
    break;
  case 0xb:
    local_118 = *(long *)(&DAT_01429ed0 + *(long *)(DAT_01429eb8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429ec0 + *(long *)(DAT_01429eb8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429ed7 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689c1c to 00689c2f has its CatchHandler @ 0068a464 */
    FUN_0121c350(&local_148,&DAT_01429ec0,0,0x7fffffff);
    break;
  case 0xc:
    local_118 = *(long *)(&DAT_01429f10 + *(long *)(DAT_01429ef8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429f00 + *(long *)(DAT_01429ef8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429f17 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689d2c to 00689d3f has its CatchHandler @ 0068a45c */
    FUN_0121c350(&local_148,&DAT_01429f00,0,0x7fffffff);
    break;
  case 0xd:
    local_118 = *(long *)(&DAT_01429f50 + *(long *)(DAT_01429f38 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429f40 + *(long *)(DAT_01429f38 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429f57 != '\0') goto LAB_0068a31c;
                    /* try { // try from 0068a16c to 0068a17f has its CatchHandler @ 0068a438 */
    FUN_0121c350(&local_148,&DAT_01429f40,0,0x7fffffff);
    break;
  case 0xe:
    local_118 = *(long *)(&DAT_01429f90 + *(long *)(DAT_01429f78 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429f80 + *(long *)(DAT_01429f78 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429f97 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689b94 to 00689ba7 has its CatchHandler @ 0068a468 */
    FUN_0121c350(&local_148,&DAT_01429f80,0,0x7fffffff);
    break;
  case 0xf:
    local_118 = *(long *)(&DAT_01429fd0 + *(long *)(DAT_01429fb8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429fc0 + *(long *)(DAT_01429fb8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_01429fd7 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689ec4 to 00689ed7 has its CatchHandler @ 0068a450 */
    FUN_0121c350(&local_148,&DAT_01429fc0,0,0x7fffffff);
    break;
  case 0x10:
    local_118 = *(long *)(&DAT_0142a010 + *(long *)(DAT_01429ff8 + -0x18));
    local_128 = *(undefined8 *)(&DAT_0142a000 + *(long *)(DAT_01429ff8 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013adf68;
    local_130 = &PTR_FUN_013adf90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142a017 != '\0') goto LAB_0068a31c;
                    /* try { // try from 00689b0c to 00689b1f has its CatchHandler @ 0068a46c */
    FUN_0121c350(&local_148,&DAT_0142a000,0,0x7fffffff);
    break;
  default:
    uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0068a3d0 to 0068a3e7 has its CatchHandler @ 0068a4a4 */
    FUN_00679d24(&local_150,&DAT_01429ae8,param_2);
    puVar2 = local_150[-3];
    *(char **)((long)&local_148 + (long)puVar2) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.State.cpp"
    ;
    *(undefined8 *)((long)&stack0xfffffffffffffec0 + (long)puVar2) = 0x460000006f;
    FUN_0065e0ac(uVar1,&local_150);
                    /* try { // try from 0068a414 to 0068a42b has its CatchHandler @ 0068a490 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  local_131 = 0;
LAB_0068a31c:
  local_150 = &PTR_FUN_013adee8;
  local_130 = &PTR_LAB_013adf10;
  param_1[4] = &DAT_013a97e0;
  param_1[5] = local_128;
  param_1[7] = local_118;
  if (local_118 != 0) {
    *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_150,&PTR_PTR_013adf28);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013adee8;
  param_1[4] = &PTR_LAB_013adf10;
  return;
}

