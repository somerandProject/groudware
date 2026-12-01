// rea decompile_all
// name: _INIT_233
// address: 0x7fb830
// body: available
// range: 0x7fb830-0x7fbd27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_233(void)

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
  local_70 = "cz.acrobits.actionbutton.Action";
  local_68 = 0x1f;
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
                    /* try { // try from 007fb880 to 007fb8b3 has its CatchHandler @ 007fbdd4 */
  FUN_0126eae8(cz::acrobits::actionbutton::Action::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Action.cpp"
               ,0xd00000068,1,&DAT_014a2be8,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 007fb8c4 to 007fb8cb has its CatchHandler @ 007fbd34 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007fb8e0 to 007fb8e7 has its CatchHandler @ 007fbd30 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::actionbutton::Action::theClass,&PTR_LOOP_013a9710);
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.actionbutton.Action$Type";
  local_68 = 0x24;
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
                    /* try { // try from 007fb938 to 007fb967 has its CatchHandler @ 007fbd8c */
  FUN_0065d8d8(cz::acrobits::actionbutton::Action::Type::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Action.cpp"
               ,0xe00000068,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 007fb978 to 007fb97f has its CatchHandler @ 007fbd2c */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007fb994 to 007fb99b has its CatchHandler @ 007fbd28 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::actionbutton::Action::Type::theClass,&PTR_LOOP_013a9710);
  local_a0 = (undefined **)0x2b06a6;
  uStack_98 = 0x1000000068;
  FUN_0064b728(&DAT_0144b3e8,&local_a0,cz::acrobits::actionbutton::Action::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0144b3e8,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Action.cpp"
  ;
  local_a0 = (undefined **)&DAT_002bf363;
  uStack_c8 = 0x1200000068;
  uStack_98._0_4_ = 4;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 007fba3c to 007fba5f has its CatchHandler @ 007fbd78 */
  FUN_0126b128(&DAT_0144b438,&local_d0,1,0,&local_70,cz::acrobits::actionbutton::Action::theClass);
  DAT_0144b478 = cz::acrobits::actionbutton::Action::Type::theClass;
  DAT_0144b438 = &PTR_FUN_013c0ac0;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0144b438,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/Action.cpp"
  ;
  local_a0 = (undefined **)0x26edce;
  uStack_c8 = 0x1300000068;
  uStack_98 = CONCAT44(uStack_98._4_4_,5);
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 007fbac4 to 007fbaeb has its CatchHandler @ 007fbd74 */
  FUN_0126b128(&DAT_0144b480,&local_d0,1,0,&local_70,cz::acrobits::actionbutton::Action::theClass);
  DAT_0144b4c0 = &DAT_014a30c8;
  DAT_0144b480 = &PTR_FUN_013b7d80;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_0144b480,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144b4e8 = (undefined **)&DAT_013a97e0;
  _DAT_0144b4f0 = cz::acrobits::actionbutton::Action::Type::theClass;
  _DAT_0144b4f8 = &PTR_FUN_013a97c0;
  _DAT_0144b500 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x2983eb;
                    /* try { // try from 007fbb70 to 007fbb8f has its CatchHandler @ 007fbd5c */
  FUN_012c3348(&cz::acrobits::actionbutton::Action::Type::Invalid,&PTR_PTR_013c09e8,
               cz::acrobits::actionbutton::Action::Type::theClass,&local_a0);
  cz::acrobits::actionbutton::Action::Type::Invalid = &PTR_FUN_013c09a8;
  DAT_0144b4e8 = &PTR_LAB_013c09d0;
  __cxa_atexit(FUN_007fa838,&cz::acrobits::actionbutton::Action::Type::Invalid,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144b528 = (undefined **)&DAT_013a97e0;
  _DAT_0144b530 = cz::acrobits::actionbutton::Action::Type::theClass;
  _DAT_0144b538 = &PTR_FUN_013a97c0;
  _DAT_0144b540 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,4);
  local_a0 = (undefined **)&DAT_002c2857;
                    /* try { // try from 007fbbf0 to 007fbc03 has its CatchHandler @ 007fbd44 */
  FUN_012c3348(&cz::acrobits::actionbutton::Action::Type::Dtmf,&PTR_PTR_013c09e8,
               cz::acrobits::actionbutton::Action::Type::theClass,&local_a0);
  cz::acrobits::actionbutton::Action::Type::Dtmf = &PTR_FUN_013c09a8;
  DAT_0144b528 = &PTR_LAB_013c09d0;
  __cxa_atexit(FUN_007fa838,&cz::acrobits::actionbutton::Action::Type::Dtmf,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_0144b578 = &PTR_FUN_013a97c0;
  _DAT_0144b580 = 0;
  DAT_0144b568 = (undefined **)&DAT_013a97e0;
  _DAT_0144b570 = cz::acrobits::actionbutton::Action::Type::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,10);
  local_a0 = (undefined **)0x2a4822;
                    /* try { // try from 007fbc64 to 007fbc7b has its CatchHandler @ 007fbd40 */
  FUN_012c3348(&cz::acrobits::actionbutton::Action::Type::WebService,&PTR_PTR_013c09e8,
               cz::acrobits::actionbutton::Action::Type::theClass,&local_a0);
  cz::acrobits::actionbutton::Action::Type::WebService = &PTR_FUN_013c09a8;
  DAT_0144b568 = &PTR_LAB_013c09d0;
  __cxa_atexit(FUN_007fa838,&cz::acrobits::actionbutton::Action::Type::WebService,&PTR_LOOP_013a9710
              );
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144b5a8 = (undefined **)&DAT_013a97e0;
  _DAT_0144b5b0 = cz::acrobits::actionbutton::Action::Type::theClass;
  _DAT_0144b5b8 = &PTR_FUN_013a97c0;
  _DAT_0144b5c0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x29b854;
                    /* try { // try from 007fbcd4 to 007fbce7 has its CatchHandler @ 007fbd38 */
  FUN_012c3348(&cz::acrobits::actionbutton::Action::Type::Special,&PTR_PTR_013c09e8,
               cz::acrobits::actionbutton::Action::Type::theClass,&local_a0);
  cz::acrobits::actionbutton::Action::Type::Special = &PTR_FUN_013c09a8;
  DAT_0144b5a8 = &PTR_LAB_013c09d0;
  __cxa_atexit(FUN_007fa838,&cz::acrobits::actionbutton::Action::Type::Special,&PTR_LOOP_013a9710);
  return;
}

