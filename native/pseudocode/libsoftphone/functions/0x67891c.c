// rea decompile_all
// name: _INIT_30
// address: 0x67891c
// body: available
// range: 0x67891c-0x678bd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_30(void)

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
  local_40 = "cz.acrobits.libsoftphone.contacts.ContactSection";
  local_38 = 0x30;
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
                    /* try { // try from 00678960 to 00678997 has its CatchHandler @ 00678bf8 */
  FUN_0126eae8(&DAT_01425be0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/contacts/ContactSection.cpp"
               ,0xc00000077,1,&DAT_014a2be8,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 006789a8 to 006789af has its CatchHandler @ 00678bd8 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 006789c4 to 006789cb has its CatchHandler @ 00678bd4 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01425be0,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/contacts/ContactSection.cpp"
  ;
  uStack_68 = 0x1200000077;
  FUN_00678054(&DAT_01425ce0,&local_70,&DAT_01425be0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01425ce0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/contacts/ContactSection.cpp"
  ;
  local_70 = "title";
  uStack_98 = 0x1400000077;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00678a64 to 00678a87 has its CatchHandler @ 00678be4 */
  FUN_0126b128(&DAT_01425d30,&local_a0,1,0,&local_40,&DAT_01425be0);
  DAT_01425d30 = &PTR_FUN_013a9728;
  DAT_01425d70 = &DAT_014a30c8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_01425d30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/contacts/ContactSection.cpp"
  ;
  local_70 = "indexOfFirstContact";
  uStack_98 = 0x1500000077;
  uStack_68._0_4_ = 0x13;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00678af0 to 00678b17 has its CatchHandler @ 00678be0 */
  FUN_0126b128(&DAT_01425d78,&local_a0,1,0,&local_40,&DAT_01425be0);
  DAT_01425d78 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_01425d78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/contacts/ContactSection.cpp"
  ;
  local_70 = "count";
  uStack_98 = 0x1600000077;
  uStack_68 = CONCAT44(uStack_68._4_4_,5);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00678b74 to 00678b9b has its CatchHandler @ 00678bdc */
  FUN_0126b128(&DAT_01425db8,&local_a0,1,0,&local_40,&DAT_01425be0);
  DAT_01425db8 = &PTR_FUN_013ac6f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126b450,&DAT_01425db8,&PTR_LOOP_013a9710);
  return;
}

