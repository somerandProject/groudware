// rea decompile_all
// name: _INIT_294
// address: 0x8735d4
// body: available
// range: 0x8735d4-0x873a13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_294(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.softphone.contact.NativeContactsContract";
  local_48 = 0x34;
  uStack_78 = 0;
  local_80 = (char *)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 0087361c to 00873653 has its CatchHandler @ 00873a44 */
  FUN_0126eae8(&cz::acrobits::softphone::contact::NativeContactsContract::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
               ,0x1700000087,1,&DAT_014a2be8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 00873664 to 0087366b has its CatchHandler @ 00873a18 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00873680 to 00873687 has its CatchHandler @ 00873a14 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::softphone::contact::NativeContactsContract::theClass,
               &PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
  ;
  local_80 = "defaultSelection";
  uStack_a8 = 0x1700000087;
  uStack_78._0_4_ = 0x10;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 008736dc to 008736ff has its CatchHandler @ 00873a30 */
  FUN_0126b128(&DAT_014546b0,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::contact::NativeContactsContract::theClass);
  DAT_014546f0 = &DAT_01442848;
  DAT_014546b0 = &PTR_FUN_013c5548;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014546b0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
  ;
  uStack_a8 = 0x1700000087;
  local_80 = "allowedContactSourcesArray";
  uStack_78._0_4_ = 0x1a;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00873764 to 0087378b has its CatchHandler @ 00873a2c */
  FUN_0126b128(&DAT_014546f8,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::contact::NativeContactsContract::theClass);
  DAT_01454738 = &DAT_01423480;
  DAT_014546f8 = &PTR_FUN_013ac660;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014546f8,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
  ;
  uStack_a8 = 0x1700000087;
  local_80 = "shouldReturnCloudUsername";
  uStack_78._0_4_ = 0x19;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 008737f0 to 00873817 has its CatchHandler @ 00873a28 */
  FUN_0126b128(&DAT_01454740,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::contact::NativeContactsContract::theClass);
  DAT_01454740 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01454740,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
  ;
  uStack_a8 = 0x1700000087;
  local_80 = "shouldReturnUri";
  uStack_78._0_4_ = 0xf;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 00873870 to 00873897 has its CatchHandler @ 00873a24 */
  FUN_0126b128(&DAT_01454780,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::contact::NativeContactsContract::theClass);
  DAT_01454780 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01454780,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
  ;
  uStack_a8 = 0x1700000087;
  local_80 = "allowMultipleSelection";
  uStack_78._0_4_ = 0x16;
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 008738e4 to 0087390b has its CatchHandler @ 00873a20 */
  FUN_0126b128(&DAT_014547c0,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::contact::NativeContactsContract::theClass);
  DAT_014547c0 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_014547c0,&PTR_LOOP_013a9710);
  local_b0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
  ;
  uStack_a8 = 0x1700000087;
  local_80 = "maxNumberOfContactsToPick";
  uStack_78 = CONCAT44(uStack_78._4_4_,0x19);
  FUN_0121c414(&local_50,&local_80);
                    /* try { // try from 0087395c to 00873983 has its CatchHandler @ 00873a1c */
  FUN_0126b128(&DAT_01454800,&local_b0,1,0,&local_50,
               &cz::acrobits::softphone::contact::NativeContactsContract::theClass);
  DAT_01454800 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126b450,&DAT_01454800,&PTR_LOOP_013a9710);
  local_80 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/contact/NativeContactsContract.cpp"
  ;
  uStack_78 = 0x2500000087;
  FUN_0064b728(&DAT_01454840,&local_80,
               &cz::acrobits::softphone::contact::NativeContactsContract::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01454840,&PTR_LOOP_013a9710);
  return;
}

