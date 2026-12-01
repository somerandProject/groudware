// rea decompile_all
// name: FUN_00684674
// address: 0x684674
// body: available
// range: 0x684674-0x684bbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x684bb8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00684674(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined4 *local_180;
  undefined4 local_178;
  undefined1 auStack_170 [16];
  undefined **local_160;
  long local_158;
  undefined7 uStack_150;
  undefined1 local_149;
  undefined7 uStack_148;
  undefined1 local_141;
  undefined **local_140;
  undefined8 local_138;
  undefined **local_130;
  long local_128;
  undefined4 *local_50;
  undefined4 local_48;
  undefined4 local_28 [2];
  
  local_28[0] = *param_2;
  switch(*param_2) {
  case 0:
    local_128 = *(long *)(&DAT_01428578 + *(long *)(DAT_01428560 + -0x18));
    local_138 = *(undefined8 *)(&DAT_01428568 + *(long *)(DAT_01428560 + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_158 = 0;
    uStack_150 = 0;
    local_130 = &PTR_FUN_013a97c0;
    local_160 = &PTR_FUN_013ad7b0;
    local_140 = &PTR_FUN_013ad7d8;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    if (DAT_0142857f != '\0') goto LAB_00684a78;
                    /* try { // try from 00684730 to 00684743 has its CatchHandler @ 00684bf4 */
    FUN_0121c350(&local_158,&DAT_01428568,0,0x7fffffff);
    break;
  case 1:
    local_128 = *(long *)(&DAT_014285b8 + *(long *)(DAT_014285a0 + -0x18));
    local_138 = *(undefined8 *)(&DAT_014285a8 + *(long *)(DAT_014285a0 + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_158 = 0;
    uStack_150 = 0;
    local_130 = &PTR_FUN_013a97c0;
    local_160 = &PTR_FUN_013ad7b0;
    local_140 = &PTR_FUN_013ad7d8;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    if (DAT_014285bf != '\0') goto LAB_00684a78;
                    /* try { // try from 00684950 to 00684963 has its CatchHandler @ 00684bf0 */
    FUN_0121c350(&local_158,&DAT_014285a8,0,0x7fffffff);
    break;
  case 2:
    local_128 = *(long *)(&DAT_014285f8 + *(long *)(DAT_014285e0 + -0x18));
    local_138 = *(undefined8 *)(&DAT_014285e8 + *(long *)(DAT_014285e0 + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_158 = 0;
    uStack_150 = 0;
    local_130 = &PTR_FUN_013a97c0;
    local_160 = &PTR_FUN_013ad7b0;
    local_140 = &PTR_FUN_013ad7d8;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    if (DAT_014285ff != '\0') goto LAB_00684a78;
                    /* try { // try from 00684840 to 00684853 has its CatchHandler @ 00684bfc */
    FUN_0121c350(&local_158,&DAT_014285e8,0,0x7fffffff);
    break;
  case 3:
    local_128 = *(long *)(&DAT_01428638 + *(long *)(DAT_01428620 + -0x18));
    local_138 = *(undefined8 *)(&DAT_01428628 + *(long *)(DAT_01428620 + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_158 = 0;
    uStack_150 = 0;
    local_130 = &PTR_FUN_013a97c0;
    local_160 = &PTR_FUN_013ad7b0;
    local_140 = &PTR_FUN_013ad7d8;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    if (DAT_0142863f != '\0') goto LAB_00684a78;
                    /* try { // try from 006848c8 to 006848db has its CatchHandler @ 00684bf8 */
    FUN_0121c350(&local_158,&DAT_01428628,0,0x7fffffff);
    break;
  case 4:
    local_128 = *(long *)(&DAT_01428678 + *(long *)(DAT_01428660 + -0x18));
    local_138 = *(undefined8 *)(&DAT_01428668 + *(long *)(DAT_01428660 + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_158 = 0;
    uStack_150 = 0;
    local_130 = &PTR_FUN_013a97c0;
    local_160 = &PTR_FUN_013ad7b0;
    local_140 = &PTR_FUN_013ad7d8;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    if (DAT_0142867f != '\0') goto LAB_00684a78;
                    /* try { // try from 006847b8 to 006847cb has its CatchHandler @ 00684c00 */
    FUN_0121c350(&local_158,&DAT_01428668,0,0x7fffffff);
    break;
  case 5:
    local_128 = *(long *)(&DAT_014286b8 + *(long *)(DAT_014286a0 + -0x18));
    local_138 = *(undefined8 *)(&DAT_014286a8 + *(long *)(DAT_014286a0 + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_158 = 0;
    uStack_150 = 0;
    local_130 = &PTR_FUN_013a97c0;
    local_160 = &PTR_FUN_013ad7b0;
    local_140 = &PTR_FUN_013ad7d8;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    if (DAT_014286bf != '\0') goto LAB_00684a78;
                    /* try { // try from 006849d8 to 006849eb has its CatchHandler @ 00684bec */
    FUN_0121c350(&local_158,&DAT_014286a8,0,0x7fffffff);
    break;
  case 6:
    local_128 = *(long *)(&DAT_014286f8 + *(long *)(DAT_014286e0 + -0x18));
    local_138 = *(undefined8 *)(&DAT_014286e8 + *(long *)(DAT_014286e0 + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_158 = 0;
    uStack_150 = 0;
    local_130 = &PTR_FUN_013a97c0;
    local_160 = &PTR_FUN_013ad7b0;
    local_140 = &PTR_FUN_013ad7d8;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    if (DAT_014286ff != '\0') goto LAB_00684a78;
                    /* try { // try from 00684a60 to 00684a73 has its CatchHandler @ 00684be8 */
    FUN_0121c350(&local_158,&DAT_014286e8,0,0x7fffffff);
    break;
  default:
    uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 00684b28 to 00684b5f has its CatchHandler @ 00684c24 */
    FUN_00b73160(&local_180,local_28);
    local_48 = local_178;
    local_50 = local_180;
    local_178 = 0;
    local_180 = &DAT_002bc31a;
    FUN_0121c414(auStack_170,&local_50);
                    /* try { // try from 00684b60 to 00684b77 has its CatchHandler @ 00684bd8 */
    FUN_0065dff4(&local_160,&DAT_01428450,auStack_170);
    puVar2 = local_160[-3];
    *(char **)((long)&local_158 + (long)puVar2) =
         "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/BusyLampField.cpp"
    ;
    *(undefined8 *)(auStack_170 + (long)(puVar2 + 0x20)) = 0x6400000072;
    FUN_0065e0ac(uVar1,&local_160);
                    /* try { // try from 00684ba4 to 00684bbb has its CatchHandler @ 00684bbc */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  local_141 = 0;
LAB_00684a78:
  local_160 = &PTR_FUN_013ad730;
  local_140 = &PTR_LAB_013ad758;
  param_1[4] = &DAT_013a97e0;
  param_1[5] = local_138;
  param_1[7] = local_128;
  if (local_128 != 0) {
    *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_160,&PTR_PTR_013ad770);
  local_140 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_130);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013ad730;
  param_1[4] = &PTR_LAB_013ad758;
  return;
}

