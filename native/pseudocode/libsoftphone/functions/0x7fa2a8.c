// rea decompile_all
// name: _INIT_232
// address: 0x7fa2a8
// body: available
// range: 0x7fa2a8-0x7fa737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_232(void)

{
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.actionbutton.Condition";
  local_68 = 0x22;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 007fa2f8 to 007fa32b has its CatchHandler @ 007fa7e8 */
  FUN_0126eae8(&cz::acrobits::actionbutton::Condition::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Condition.cpp"
               ,0xa0000006b,1,&DAT_014a2be8,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 007fa33c to 007fa343 has its CatchHandler @ 007fa744 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007fa358 to 007fa35f has its CatchHandler @ 007fa740 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::actionbutton::Condition::theClass,&PTR_LOOP_013a9710);
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.actionbutton.Condition$Type";
  local_68 = 0x27;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 007fa3b0 to 007fa3df has its CatchHandler @ 007fa7a0 */
  FUN_0065d8d8(cz::acrobits::actionbutton::Condition::Type::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Condition.cpp"
               ,0xb0000006b,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 007fa3f0 to 007fa3f7 has its CatchHandler @ 007fa73c */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007fa40c to 007fa413 has its CatchHandler @ 007fa738 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::actionbutton::Condition::Type::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = (undefined **)0x2c5b3f;
  uStack_98 = 0xd0000006b;
  FUN_0064b728(&DAT_0144b038,&local_a0,&cz::acrobits::actionbutton::Condition::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0144b038,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Condition.cpp"
  ;
  local_a0 = (undefined **)&DAT_002bf363;
  uStack_c8 = 0xf0000006b;
  uStack_98._0_4_ = 4;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 007fa4b4 to 007fa4d7 has its CatchHandler @ 007fa78c */
  FUN_0126b128(&DAT_0144b088,&local_d0,1,0,&local_70,
               &cz::acrobits::actionbutton::Condition::theClass);
  DAT_0144b0c8 = cz::acrobits::actionbutton::Condition::Type::theClass;
  DAT_0144b088 = &PTR_FUN_013c0908;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0144b088,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Condition.cpp"
  ;
  local_a0 = (undefined **)0x26edce;
  uStack_c8 = 0x100000006b;
  uStack_98 = CONCAT44(uStack_98._4_4_,5);
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 007fa53c to 007fa563 has its CatchHandler @ 007fa788 */
  FUN_0126b128(&DAT_0144b0d0,&local_d0,1,0,&local_70,
               &cz::acrobits::actionbutton::Condition::theClass);
  DAT_0144b110 = &DAT_014a30c8;
  DAT_0144b0d0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0144b0d0,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144b138 = (undefined **)&DAT_013a97e0;
  _DAT_0144b140 = cz::acrobits::actionbutton::Condition::Type::theClass;
  _DAT_0144b148 = &PTR_FUN_013a97c0;
  _DAT_0144b150 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x2983eb;
                    /* try { // try from 007fa5e8 to 007fa607 has its CatchHandler @ 007fa770 */
  FUN_012c3348(&cz::acrobits::actionbutton::Condition::Type::Invalid,&PTR_PTR_013c0830,
               cz::acrobits::actionbutton::Condition::Type::theClass,&local_a0);
  cz::acrobits::actionbutton::Condition::Type::Invalid = &PTR_FUN_013c07f0;
  DAT_0144b138 = &PTR_LAB_013c0818;
  __cxa_atexit(FUN_007f97f0,&cz::acrobits::actionbutton::Condition::Type::Invalid,&PTR_LOOP_013a9710
              );
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144b178 = (undefined **)&DAT_013a97e0;
  _DAT_0144b180 = cz::acrobits::actionbutton::Condition::Type::theClass;
  _DAT_0144b188 = &PTR_FUN_013a97c0;
  _DAT_0144b190 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x2bc9a4;
                    /* try { // try from 007fa668 to 007fa67b has its CatchHandler @ 007fa758 */
  FUN_012c3348(&cz::acrobits::actionbutton::Condition::Type::CallState,&PTR_PTR_013c0830,
               cz::acrobits::actionbutton::Condition::Type::theClass,&local_a0);
  cz::acrobits::actionbutton::Condition::Type::CallState = &PTR_FUN_013c07f0;
  DAT_0144b178 = &PTR_LAB_013c0818;
  __cxa_atexit(FUN_007f97f0,&cz::acrobits::actionbutton::Condition::Type::CallState,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_0144b1c8 = &PTR_FUN_013a97c0;
  _DAT_0144b1d0 = 0;
  DAT_0144b1b8 = (undefined **)&DAT_013a97e0;
  _DAT_0144b1c0 = cz::acrobits::actionbutton::Condition::Type::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0xb);
  local_a0 = (undefined **)0x27813e;
                    /* try { // try from 007fa6dc to 007fa6ef has its CatchHandler @ 007fa748 */
  FUN_012c3348(&cz::acrobits::actionbutton::Condition::Type::NetworkType,&PTR_PTR_013c0830,
               cz::acrobits::actionbutton::Condition::Type::theClass,&local_a0);
  cz::acrobits::actionbutton::Condition::Type::NetworkType = &PTR_FUN_013c07f0;
  DAT_0144b1b8 = &PTR_LAB_013c0818;
  __cxa_atexit(FUN_007f97f0,&cz::acrobits::actionbutton::Condition::Type::NetworkType,
               &PTR_LOOP_013a9710);
  return;
}

