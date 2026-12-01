// rea decompile_all
// name: _INIT_231
// address: 0x7f8f40
// body: available
// range: 0x7f8f40-0x7f9757 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_231(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.actionbutton.ActionButtonItem";
  local_38 = 0x29;
  uStack_68 = 0;
  local_70 = (char *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 007f8f84 to 007f8fbb has its CatchHandler @ 007f97a0 */
  FUN_0126eae8(&cz::acrobits::actionbutton::ActionButtonItem::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
               ,0xe00000072,1,&DAT_0143b930,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007f8fcc to 007f8fd3 has its CatchHandler @ 007f975c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 007f8fe8 to 007f8fef has its CatchHandler @ 007f9758 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::actionbutton::ActionButtonItem::theClass,
               &PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  uStack_68 = 0x1000000072;
  FUN_0064b728(&DAT_0144a910,&local_70,&cz::acrobits::actionbutton::ActionButtonItem::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0144a910,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "construct";
  uStack_98 = 0x1200000072;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f9088 to 007f90b3 has its CatchHandler @ 007f978c */
  FUN_0126d9bc(&DAT_0144a960,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f4c00,0,0);
  DAT_0144adc8 = &DAT_0144a960;
  DAT_0144a960 = &PTR_FUN_013c0348;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a960,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "clone";
  uStack_98 = 0x1300000072;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f9118 to 007f9147 has its CatchHandler @ 007f9788 */
  FUN_0126d9bc(&DAT_0144a9a8,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f51ec,0,0);
  DAT_0144add0 = &DAT_0144a9a8;
  DAT_0144a9a8 = &PTR_FUN_013c0380;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a9a8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getDisplayName";
  uStack_98 = 0x1400000072;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f91ac to 007f91db has its CatchHandler @ 007f9784 */
  FUN_0126d9bc(&DAT_0144a9f0,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f57f8,0,0);
  DAT_0144add8 = &DAT_0144a9f0;
  DAT_0144a9f0 = &PTR_FUN_013c03b8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144a9f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getUri";
  uStack_98 = 0x1500000072;
  uStack_68._0_4_ = 6;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f9240 to 007f926f has its CatchHandler @ 007f9780 */
  FUN_0126d9bc(&DAT_0144aa38,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f5e18,0,0);
  DAT_0144ade0 = &DAT_0144aa38;
  DAT_0144aa38 = &PTR_FUN_013c03f0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144aa38,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getConditions";
  uStack_98 = 0x1600000072;
  uStack_68._0_4_ = 0xd;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f92d4 to 007f9303 has its CatchHandler @ 007f977c */
  FUN_0126d9bc(&DAT_0144aa80,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f6104,0,0);
  DAT_0144ade8 = &DAT_0144aa80;
  DAT_0144aa80 = &PTR_FUN_013c0428;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144aa80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getAction";
  uStack_98 = 0x1700000072;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f9368 to 007f9397 has its CatchHandler @ 007f9778 */
  FUN_0126d9bc(&DAT_0144aac8,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f6600,0,0);
  DAT_0144adf0 = &DAT_0144aac8;
  DAT_0144aac8 = &PTR_FUN_013c0460;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144aac8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "startWebService";
  uStack_98 = 0x1800000072;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f93fc to 007f942b has its CatchHandler @ 007f9774 */
  FUN_0126d9bc(&DAT_0144ab10,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f6ab4,0,0);
  DAT_0144adf8 = &DAT_0144ab10;
  DAT_0144ab10 = &PTR_FUN_013c0498;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144ab10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getId";
  uStack_98 = 0x1900000072;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f9490 to 007f94bf has its CatchHandler @ 007f9770 */
  FUN_0126d9bc(&DAT_0144ab58,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f7140,0,0);
  DAT_0144ae00 = &DAT_0144ab58;
  DAT_0144ab58 = &PTR_FUN_013c04d0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144ab58,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getDownloadedPortrait";
  uStack_98 = 0x1a00000072;
  uStack_68._0_4_ = 0x15;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f9524 to 007f9553 has its CatchHandler @ 007f976c */
  FUN_0126d9bc(&DAT_0144aba0,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f746c,0,0);
  DAT_0144ae08 = &DAT_0144aba0;
  DAT_0144aba0 = &PTR_FUN_013c0508;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144aba0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getDownloadedPortraitExt";
  uStack_98 = 0x1b00000072;
  uStack_68._0_4_ = 0x18;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f95b8 to 007f95e7 has its CatchHandler @ 007f9768 */
  FUN_0126d9bc(&DAT_0144abe8,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f7798,0,0);
  DAT_0144ae10 = &DAT_0144abe8;
  DAT_0144abe8 = &PTR_FUN_013c0540;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144abe8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getBackgroundColor";
  uStack_98 = 0x1c00000072;
  uStack_68._0_4_ = 0x12;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f964c to 007f967b has its CatchHandler @ 007f9764 */
  FUN_0126d9bc(&DAT_0144ac30,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f7ac8,0,0);
  DAT_0144ae18 = &DAT_0144ac30;
  DAT_0144ac30 = &PTR_FUN_013c0578;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144ac30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/actionbutton/ActionButtonItem.cpp"
  ;
  local_70 = "getTextColor";
  uStack_98 = 0x1d00000072;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xc);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 007f96e0 to 007f970f has its CatchHandler @ 007f9760 */
  FUN_0126d9bc(&DAT_0144ac78,&local_a0,&local_40,
               &cz::acrobits::actionbutton::ActionButtonItem::theClass,&LAB_007f8534,0,0);
  DAT_0144ae20 = &DAT_0144ac78;
  DAT_0144ac78 = &PTR_FUN_013c06d0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_0144ac78,&PTR_LOOP_013a9710);
  return;
}

