// rea decompile_all
// name: cz::acrobits::softphone::chime::calendar::data::ProviderState::ProviderState
// address: 0x86d208
// body: available
// range: 0x86d208-0x86d4fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x86d4f8 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffffffffffec8 : 0x0086d410 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */
/* cz::acrobits::softphone::chime::calendar::data::ProviderState::ProviderState(Softphone::Calendar::Provider::ProviderState::Type
   const&) */

void __thiscall
cz::acrobits::softphone::chime::calendar::data::ProviderState::ProviderState
          (ProviderState *this,Type *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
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
  
  iVar1 = *(int *)param_1;
  if (iVar1 == 2) {
    local_128 = *(long *)(&DAT_01453d78 + *(long *)(Available + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453d68 + *(long *)(Available + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c4a10;
    local_160 = &PTR_FUN_013c49e8;
    if (DAT_01453d7f != '\0') goto LAB_0086d3e0;
                    /* try { // try from 0086d3cc to 0086d3db has its CatchHandler @ 0086d500 */
    FUN_0121c350(&local_158,&DAT_01453d68,0,0x7fffffff);
  }
  else if (iVar1 == 1) {
    local_128 = *(long *)(&DAT_01453d38 + *(long *)(Sync + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453d28 + *(long *)(Sync + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c4a10;
    local_160 = &PTR_FUN_013c49e8;
    if (DAT_01453d3f != '\0') goto LAB_0086d3e0;
                    /* try { // try from 0086d344 to 0086d353 has its CatchHandler @ 0086d504 */
    FUN_0121c350(&local_158,&DAT_01453d28,0,0x7fffffff);
  }
  else {
    if (iVar1 != 0) {
      uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 0086d4a4 to 0086d4b7 has its CatchHandler @ 0086d540 */
      FUN_00679d24(&local_160,&theClass,*(undefined4 *)param_1);
      puVar3 = local_160[-3];
      *(char **)((long)&local_158 + (long)puVar3) =
           "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ProviderState.cpp"
      ;
      *(undefined8 *)((long)&stack0xfffffffffffffeb0 + (long)puVar3) = 0x1a0000008a;
      FUN_0065e0ac(uVar2,&local_160);
                    /* try { // try from 0086d4e4 to 0086d4fb has its CatchHandler @ 0086d52c */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    local_128 = *(long *)(&DAT_01453cf8 + *(long *)(LoggedOut + -0x18));
    local_138 = *(undefined8 *)(&DAT_01453ce8 + *(long *)(LoggedOut + -0x18));
    if (local_128 != 0) {
      *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
    }
    local_130 = &PTR_FUN_013a97c0;
    local_158 = 0;
    uStack_150 = 0;
    local_149 = 0;
    uStack_148 = 0;
    local_141 = 1;
    local_140 = &PTR_FUN_013c4a10;
    local_160 = &PTR_FUN_013c49e8;
    if (DAT_01453cff != '\0') goto LAB_0086d3e0;
                    /* try { // try from 0086d2bc to 0086d2cb has its CatchHandler @ 0086d4fc */
    FUN_0121c350(&local_158,&DAT_01453ce8,0,0x7fffffff);
  }
  local_141 = 0;
LAB_0086d3e0:
  local_160 = &PTR_FUN_013c4968;
  local_140 = &PTR_FUN_013c4990;
  *(undefined8 **)(this + 0x20) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x28) = local_138;
  *(long *)(this + 0x38) = local_128;
  if (local_128 != 0) {
    *(int *)(local_128 + 4) = *(int *)(local_128 + 4) + 1;
  }
  *(undefined ***)(this + 0x30) = &PTR_FUN_013a97c0;
  FUN_012c2f94(&local_160,&PTR_PTR_013c49a8);
  local_140 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_130);
  *(undefined8 *)(this + 8) = 0;
  *(undefined8 *)(this + 0x10) = 0;
  *(undefined8 *)(this + 0x17) = 0;
  this[0x1f] = (ProviderState)0x1;
  *(undefined ***)this = &PTR_FUN_013c4968;
  *(undefined ***)(this + 0x20) = &PTR_FUN_013c4990;
  return;
}

