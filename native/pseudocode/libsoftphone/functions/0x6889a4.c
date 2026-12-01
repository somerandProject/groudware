// rea decompile_all
// name: FUN_006889a4
// address: 0x6889a4
// body: available
// range: 0x6889a4-0x688c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x688c80 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_006889a4(undefined8 *param_1,int param_2)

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
    local_118 = *(long *)(&DAT_014298e8 + *(long *)(DAT_014298d0 + -0x18));
    local_128 = *(undefined8 *)(&DAT_014298d8 + *(long *)(DAT_014298d0 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013add68;
    local_130 = &PTR_FUN_013add90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_014298ef != '\0') goto LAB_00688b74;
                    /* try { // try from 00688b5c to 00688b6f has its CatchHandler @ 00688c88 */
    FUN_0121c350(&local_148,&DAT_014298d8,0,0x7fffffff);
  }
  else if (param_2 == 1) {
    local_118 = *(long *)(&DAT_014298a8 + *(long *)(DAT_01429890 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429898 + *(long *)(DAT_01429890 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013add68;
    local_130 = &PTR_FUN_013add90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_014298af != '\0') goto LAB_00688b74;
                    /* try { // try from 00688ad4 to 00688ae7 has its CatchHandler @ 00688c8c */
    FUN_0121c350(&local_148,&DAT_01429898,0,0x7fffffff);
  }
  else {
    if (param_2 != 0) {
      uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 00688c28 to 00688c3f has its CatchHandler @ 00688cc4 */
      FUN_00679d24(&local_150,&DAT_01429740,param_2);
      puVar2 = local_150[-3];
      *(char **)((long)&local_148 + (long)puVar2) =
           "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/data/Call.RecordingStatus.State.cpp"
      ;
      *(undefined8 *)((long)&stack0xfffffffffffffec0 + (long)puVar2) = 0x1c0000007f;
      FUN_0065e0ac(uVar1,&local_150);
                    /* try { // try from 00688c6c to 00688c83 has its CatchHandler @ 00688cb0 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    local_118 = *(long *)(&DAT_01429868 + *(long *)(DAT_01429850 + -0x18));
    local_128 = *(undefined8 *)(&DAT_01429858 + *(long *)(DAT_01429850 + -0x18));
    if (local_118 != 0) {
      *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
    }
    local_148 = 0;
    uStack_140 = 0;
    local_120 = &PTR_FUN_013a97c0;
    local_150 = &PTR_FUN_013add68;
    local_130 = &PTR_FUN_013add90;
    local_139 = 0;
    uStack_138 = 0;
    local_131 = 1;
    if (DAT_0142986f != '\0') goto LAB_00688b74;
                    /* try { // try from 00688a4c to 00688a5f has its CatchHandler @ 00688c84 */
    FUN_0121c350(&local_148,&DAT_01429858,0,0x7fffffff);
  }
  local_131 = 0;
LAB_00688b74:
  local_150 = &PTR_FUN_013adce8;
  local_130 = &PTR_LAB_013add10;
  param_1[4] = &DAT_013a97e0;
  param_1[5] = local_128;
  param_1[7] = local_118;
  if (local_118 != 0) {
    *(int *)(local_118 + 4) = *(int *)(local_118 + 4) + 1;
  }
  param_1[6] = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_150,&PTR_PTR_013add28);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined8 *)((long)param_1 + 0x17) = 0;
  *(undefined1 *)((long)param_1 + 0x1f) = 1;
  *param_1 = &PTR_FUN_013adce8;
  param_1[4] = &PTR_LAB_013add10;
  return;
}

