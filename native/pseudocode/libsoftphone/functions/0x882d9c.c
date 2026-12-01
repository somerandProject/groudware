// rea decompile_all
// name: FUN_00882d9c
// address: 0x882d9c
// body: available
// range: 0x882d9c-0x8830ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x8830ec to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00882d9c(undefined8 *param_1,undefined4 param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long local_140;
  undefined8 auStack_138 [33];
  
  switch(param_2) {
  case 0:
    uVar2 = *(undefined8 *)
             (&DAT_01455ab0 +
             *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Placed
                      + -0x18));
    lVar3 = *(long *)(&DAT_01455ac0 +
                     *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type
                               ::Placed + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[1] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    cVar1 = DAT_01455ac7;
    *param_1 = &PTR_FUN_013c60b8;
    param_1[4] = &PTR_FUN_013c60e0;
    if (cVar1 != '\0') goto LAB_0088305c;
                    /* try { // try from 00882e68 to 00882e77 has its CatchHandler @ 008830f4 */
    FUN_0121c350(param_1 + 1,&DAT_01455ab0,0,0x7fffffff);
    break;
  case 1:
    uVar2 = *(undefined8 *)
             (&DAT_01455af0 +
             *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::
                       Received + -0x18));
    lVar3 = *(long *)(&DAT_01455b00 +
                     *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type
                               ::Received + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[1] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    cVar1 = DAT_01455b07;
    *param_1 = &PTR_FUN_013c60b8;
    param_1[4] = &PTR_FUN_013c60e0;
    if (cVar1 != '\0') goto LAB_0088305c;
                    /* try { // try from 00883048 to 00883057 has its CatchHandler @ 008830f0 */
    FUN_0121c350(param_1 + 1,&DAT_01455af0,0,0x7fffffff);
    break;
  case 2:
    uVar2 = *(undefined8 *)
             (&DAT_01455b30 +
             *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Missed
                      + -0x18));
    lVar3 = *(long *)(&DAT_01455b40 +
                     *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type
                               ::Missed + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[1] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    cVar1 = DAT_01455b47;
    *param_1 = &PTR_FUN_013c60b8;
    param_1[4] = &PTR_FUN_013c60e0;
    if (cVar1 != '\0') goto LAB_0088305c;
                    /* try { // try from 00882f08 to 00882f17 has its CatchHandler @ 008830fc */
    FUN_0121c350(param_1 + 1,&DAT_01455b30,0,0x7fffffff);
    break;
  case 3:
    uVar2 = *(undefined8 *)
             (&DAT_01455b70 +
             *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Any +
                      -0x18));
    lVar3 = *(long *)(&DAT_01455b80 +
                     *(long *)(cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type
                               ::Any + -0x18));
    param_1[4] = &DAT_013a97e0;
    param_1[5] = uVar2;
    param_1[7] = lVar3;
    if (lVar3 != 0) {
      *(int *)(lVar3 + 4) = *(int *)(lVar3 + 4) + 1;
    }
    param_1[2] = 0;
    *(undefined1 *)((long)param_1 + 0x1f) = 1;
    *(undefined8 *)((long)param_1 + 0x17) = 0;
    param_1[1] = 0;
    param_1[6] = &PTR_FUN_013a97c0;
    cVar1 = DAT_01455b87;
    *param_1 = &PTR_FUN_013c60b8;
    param_1[4] = &PTR_FUN_013c60e0;
    if (cVar1 != '\0') goto LAB_0088305c;
                    /* try { // try from 00882fa8 to 00882fb7 has its CatchHandler @ 008830f8 */
    FUN_0121c350(param_1 + 1,&DAT_01455b70,0,0x7fffffff);
    break;
  default:
    uVar2 = __cxa_allocate_exception(0x110);
                    /* try { // try from 00883094 to 008830ab has its CatchHandler @ 0088312c */
    FUN_00679d24(&local_140,
                 &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass,
                 param_2);
    lVar3 = *(long *)(local_140 + -0x18);
    *(char **)((long)auStack_138 + lVar3) =
         "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
    ;
    *(undefined8 *)((long)auStack_138 + lVar3 + 8) = 0x280000008c;
    FUN_0065e0ac(uVar2,&local_140);
                    /* try { // try from 008830d8 to 008830ef has its CatchHandler @ 00883118 */
                    /* WARNING: Subroutine does not return */
    __cxa_throw(uVar2,&PTR_PTR_013aa998,FUN_0065e1c0);
  }
  *(undefined1 *)((long)param_1 + 0x1f) = 0;
LAB_0088305c:
  *param_1 = &PTR_FUN_013c6038;
  param_1[4] = &PTR_FUN_013c6060;
  return;
}

