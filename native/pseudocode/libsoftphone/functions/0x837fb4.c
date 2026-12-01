// rea decompile_all
// name: cz::acrobits::softphone::chime::data::RecordingState::RecordingState
// address: 0x837fb4
// body: available
// range: 0x837fb4-0x83844b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x838448 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffec8 : 0x00838360 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* cz::acrobits::softphone::chime::data::RecordingState::RecordingState(Softphone::Conferencing::RecordingState)
    */

void __thiscall
cz::acrobits::softphone::chime::data::RecordingState::RecordingState
          (RecordingState *this,undefined4 param_2)

{
  undefined8 uVar1;
  undefined *puVar2;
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
  
  switch(param_2) {
  case 0:
    local_128 = *(long *)(&DAT_01450bb0 + *(long *)(Unknown + -0x18));
    local_138 = *(undefined8 *)(&DAT_01450ba0 + *(long *)(Unknown + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2c90;
    local_160 = &PTR_FUN_013c2c68;
    if (DAT_01450bb7 != '\0') goto LAB_00838330;
                    /* try { // try from 00838074 to 00838083 has its CatchHandler @ 00838454 */
    FUN_0121c350(&local_158,&DAT_01450ba0,0,0x7fffffff);
    break;
  case 1:
    local_128 = *(long *)(&DAT_01450c30 + *(long *)(Starting + -0x18));
    local_138 = *(undefined8 *)(&DAT_01450c20 + *(long *)(Starting + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2c90;
    local_160 = &PTR_FUN_013c2c68;
    if (DAT_01450c37 != '\0') goto LAB_00838330;
                    /* try { // try from 00838294 to 008382a3 has its CatchHandler @ 00838450 */
    FUN_0121c350(&local_158,&DAT_01450c20,0,0x7fffffff);
    break;
  case 2:
    local_128 = *(long *)(&DAT_01450c70 + *(long *)(Started + -0x18));
    local_138 = *(undefined8 *)(&DAT_01450c60 + *(long *)(Started + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2c90;
    local_160 = &PTR_FUN_013c2c68;
    if (DAT_01450c77 != '\0') goto LAB_00838330;
                    /* try { // try from 00838184 to 00838193 has its CatchHandler @ 0083845c */
    FUN_0121c350(&local_158,&DAT_01450c60,0,0x7fffffff);
    break;
  case 3:
    local_128 = *(long *)(&DAT_01450cb0 + *(long *)(Processing + -0x18));
    local_138 = *(undefined8 *)(&DAT_01450ca0 + *(long *)(Processing + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2c90;
    local_160 = &PTR_FUN_013c2c68;
    if (DAT_01450cb7 != '\0') goto LAB_00838330;
                    /* try { // try from 0083820c to 0083821b has its CatchHandler @ 00838458 */
    FUN_0121c350(&local_158,&DAT_01450ca0,0,0x7fffffff);
    break;
  case 4:
    local_128 = *(long *)(&DAT_01450bf0 + *(long *)(Available + -0x18));
    local_138 = *(undefined8 *)(&DAT_01450be0 + *(long *)(Available + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2c90;
    local_160 = &PTR_FUN_013c2c68;
    if (DAT_01450bf7 != '\0') goto LAB_00838330;
                    /* try { // try from 008380fc to 0083810b has its CatchHandler @ 00838460 */
    FUN_0121c350(&local_158,&DAT_01450be0,0,0x7fffffff);
    break;
  case 5:
    local_128 = *(long *)(&DAT_01450cf0 + *(long *)(Error + -0x18));
    local_138 = *(undefined8 *)(&DAT_01450ce0 + *(long *)(Error + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c2c90;
    local_160 = &PTR_FUN_013c2c68;
    if (DAT_01450cf7 != '\0') goto LAB_00838330;
                    /* try { // try from 0083831c to 0083832b has its CatchHandler @ 0083844c */
    FUN_0121c350(&local_158,&DAT_01450ce0,0,0x7fffffff);
    break;
  default:
    uVar1 = __cxa_allocate_exception(0x110);
                    /* try { // try from 008383f0 to 00838407 has its CatchHandler @ 0083849c */
    FUN_00679d24(&local_160,&theClass,param_2);
    puVar2 = local_160[-3];
    *(char **)((long)&local_158 + (long)puVar2) =
         "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/RecordingState.cpp"
    ;
    *(undefined8 *)((long)&stack0xfffffffffffffeb0 + (long)puVar2) = 0x2a00000082;
    FUN_0065e0ac(uVar1,&local_160);
                    /* try { // try from 00838434 to 0083844b has its CatchHandler @ 00838488 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar1,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  local_141 = 0;
LAB_00838330:
  local_160 = &PTR_FUN_013c2be8;
  local_140 = &PTR_LAB_013c2c10;
  *(undefined8 **)(this + 0x20) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x28) = local_138;
  *(long *)(this + 0x38) = local_128;
  if (local_128 != 0) {
    *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
  }
  *(undefined ***)(this + 0x30) = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_160,&PTR_PTR_013c2c28);
  local_140 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_130);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x17) = 0;
  this[0x1f] = (RecordingState)0x1;
  *(undefined ***)this = &PTR_FUN_013c2be8;
  *(undefined ***)(this + 0x20) = &PTR_LAB_013c2c10;
  return;
}

