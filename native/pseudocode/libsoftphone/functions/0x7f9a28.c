// rea decompile_all
// name: FUN_007f9a28
// address: 0x7f9a28
// body: available
// range: 0x7f9a28-0x7f9ccf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x7f9ccc to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_007f9a28(undefined8 *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  long lVar3;
  undefined8 uVar4;
  long local_140;
  undefined8 auStack_138 [33];
  
  iVar1 = *param_2;
  if (iVar1 == 2) {
    uVar4 = *(undefined8 *)
             (&DAT_0144b1a0 +
             *(long *)(cz::acrobits::actionbutton::Condition::Type::NetworkType + -0x18));
    lVar3 = *(long *)(&DAT_0144b1b0 +
                     *(long *)(cz::acrobits::actionbutton::Condition::Type::NetworkType + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar4;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[1] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    cVar2 = DAT_0144b1b7;
    *param_1 = &PTR_FUN_013c0870;
    param_1[4] = &PTR_FUN_013c0898;
    if (cVar2 != '\0') goto LAB_007f9c38;
                    /* try { // try from 007f9c24 to 007f9c33 has its CatchHandler @ 007f9cd4 */
    FUN_0121c350(param_1 + 1,&DAT_0144b1a0,0,0x7fffffff);
  }
  else if (iVar1 == 1) {
    uVar4 = *(undefined8 *)
             (&DAT_0144b160 +
             *(long *)(cz::acrobits::actionbutton::Condition::Type::CallState + -0x18));
    lVar3 = *(long *)(&DAT_0144b170 +
                     *(long *)(cz::acrobits::actionbutton::Condition::Type::CallState + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar4;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[1] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    cVar2 = DAT_0144b177;
    *param_1 = &PTR_FUN_013c0870;
    param_1[4] = &PTR_FUN_013c0898;
    if (cVar2 != '\0') goto LAB_007f9c38;
                    /* try { // try from 007f9b84 to 007f9b93 has its CatchHandler @ 007f9cd8 */
    FUN_0121c350(param_1 + 1,&DAT_0144b160,0,0x7fffffff);
  }
  else {
    if (iVar1 != 0) {
      uVar4 = __cxa_allocate_exception(0x110);
                    /* try { // try from 007f9c78 to 007f9c8b has its CatchHandler @ 007f9d08 */
      FUN_00679d24(&local_140,cz::acrobits::actionbutton::Condition::Type::theClass,*param_2);
      lVar3 = *(long *)(local_140 + -0x18);
      *(char **)((long)auStack_138 + lVar3) =
           "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Condition.cpp"
      ;
      *(undefined8 *)((long)auStack_138 + lVar3 + 8) = 0x230000006b;
      FUN_0065e0ac(uVar4,&local_140);
                    /* try { // try from 007f9cb8 to 007f9ccf has its CatchHandler @ 007f9cf4 */
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar4,&PTR_PTR_013aa998,FUN_0065e1c0);
    }
    uVar4 = *(undefined8 *)
             (&DAT_0144b120 +
             *(long *)(cz::acrobits::actionbutton::Condition::Type::Invalid + -0x18));
    lVar3 = *(long *)(&DAT_0144b130 +
                     *(long *)(cz::acrobits::actionbutton::Condition::Type::Invalid + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar4;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[1] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    cVar2 = DAT_0144b137;
    *param_1 = &PTR_FUN_013c0870;
    param_1[4] = &PTR_FUN_013c0898;
    if (cVar2 != '\0') goto LAB_007f9c38;
                    /* try { // try from 007f9ae4 to 007f9af3 has its CatchHandler @ 007f9cd0 */
    FUN_0121c350(param_1 + 1,&DAT_0144b120,0,0x7fffffff);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_007f9c38:
  *param_1 = &PTR_FUN_013c07f0;
  param_1[4] = &PTR_LAB_013c0818;
  return;
}

