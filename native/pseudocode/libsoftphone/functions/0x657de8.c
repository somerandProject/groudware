// rea decompile_all
// name: _INIT_8
// address: 0x657de8
// body: available
// range: 0x657de8-0x65831b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_8(void)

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
  local_40 = "cz.acrobits.libsoftphone.account.AccountXml";
  local_38 = 0x2b;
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
                    /* try { // try from 00657e2c to 00657e63 has its CatchHandler @ 00658350 */
  FUN_0126eae8(&DAT_01422c10,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
               ,0xc00000072,1,&DAT_0143b930,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00657e74 to 00657e7b has its CatchHandler @ 00658320 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 00657e90 to 00657e97 has its CatchHandler @ 0065831c */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01422c10,&PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  uStack_68 = 0xe00000072;
  FUN_0064b728(&DAT_01422d10,&local_70,&DAT_01422c10,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01422d10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  local_70 = "construct";
  uStack_98 = 0x1000000072;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00657f30 to 00657f5b has its CatchHandler @ 0065833c */
  FUN_0126d9bc(&DAT_01422d60,&local_a0,&local_40,&DAT_01422c10,&LAB_0065534c,0,0);
  DAT_01422f58 = &DAT_01422d60;
  DAT_01422d60 = &PTR_FUN_013aa3a0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01422d60,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  local_70 = "clone";
  uStack_98 = 0x1100000072;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00657fc0 to 00657fef has its CatchHandler @ 00658338 */
  FUN_0126d9bc(&DAT_01422da8,&local_a0,&local_40,&DAT_01422c10,&LAB_0065627c,0,0);
  DAT_01422f60 = &DAT_01422da8;
  DAT_01422da8 = &PTR_FUN_013aa3d8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01422da8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  local_70 = "isEnabled";
  uStack_98 = 0x1200000072;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00658054 to 00658083 has its CatchHandler @ 00658334 */
  FUN_0126d9bc(&DAT_01422df0,&local_a0,&local_40,&DAT_01422c10,&LAB_00656868,0,0);
  DAT_01422f68 = &DAT_01422df0;
  DAT_01422df0 = &PTR_FUN_013aa410;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01422df0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  local_70 = "isImportPending";
  uStack_98 = 0x1300000072;
  uStack_68._0_4_ = 0xf;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006580e8 to 00658117 has its CatchHandler @ 00658330 */
  FUN_0126d9bc(&DAT_01422e38,&local_a0,&local_40,&DAT_01422c10,&LAB_00656c44,0,0);
  DAT_01422f70 = &DAT_01422e38;
  DAT_01422e38 = &PTR_FUN_013aa448;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01422e38,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  local_70 = "getTypeId";
  uStack_98 = 0x1400000072;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0065817c to 006581ab has its CatchHandler @ 0065832c */
  FUN_0126d9bc(&DAT_01422e80,&local_a0,&local_40,&DAT_01422c10,&LAB_00657088,0,0);
  DAT_01422f78 = &DAT_01422e80;
  DAT_01422e80 = &PTR_FUN_013aa480;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01422e80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  local_70 = "setEnabled";
  uStack_98 = 0x1500000072;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00658210 to 0065823f has its CatchHandler @ 00658328 */
  FUN_0126d9bc(&DAT_01422ec8,&local_a0,&local_40,&DAT_01422c10,&LAB_0065763c,0,0);
  DAT_01422f80 = &DAT_01422ec8;
  DAT_01422ec8 = &PTR_FUN_013aa4b8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01422ec8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/account/AccountXml.cpp"
  ;
  local_70 = "setImportPending";
  uStack_98 = 0x1600000072;
  uStack_68 = CONCAT44(uStack_68._4_4_,0x10);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 006582a4 to 006582d3 has its CatchHandler @ 00658324 */
  FUN_0126d9bc(&DAT_01422f10,&local_a0,&local_40,&DAT_01422c10,&LAB_00657a60,0,0);
  DAT_01422f88 = &DAT_01422f10;
  DAT_01422f10 = &PTR_FUN_013aa4f0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01422f10,&PTR_LOOP_013a9710);
  return;
}

