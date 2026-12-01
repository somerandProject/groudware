// rea decompile_all
// name: _INIT_300
// address: 0x8823e0
// body: available
// range: 0x8823e0-0x88297f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_300(void)

{
  char *local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined7 uStack_130;
  long *local_128;
  undefined4 local_120 [2];
  undefined1 auStack_118 [16];
  undefined4 local_108 [2];
  undefined1 auStack_100 [16];
  undefined4 local_f0 [2];
  undefined1 auStack_e8 [16];
  undefined4 local_d8 [2];
  undefined1 auStack_d0 [16];
  undefined4 local_c0 [2];
  undefined1 auStack_b8 [24];
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *pcStack_70;
  undefined4 local_68;
  
  local_150 = (char *)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00882450 to 0088245b has its CatchHandler @ 00882a00 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 0088247c to 00882487 has its CatchHandler @ 008829fc */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 008824ac to 008824b7 has its CatchHandler @ 008829f8 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 008824d8 to 008824e3 has its CatchHandler @ 008829f4 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 00882508 to 00882513 has its CatchHandler @ 008829f0 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 00882538 to 00882543 has its CatchHandler @ 008829ec */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_014553b0 = 0;
  DAT_014553b8 = 0;
                    /* try { // try from 00882558 to 008825e3 has its CatchHandler @ 00882a24 */
  FUN_0065a2e4(&DAT_014553b0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_014553b0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_014553b0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_014553b0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_014553b0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_014553b0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_014553b0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_014553b0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_014553c0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014553c0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_014553d0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014553d0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_014553e0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014553e0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.softphone.history.broadsoft.BroadsoftCallLogsHandler";
  local_68 = 0x40;
  uStack_148 = 0;
  local_150 = (char *)0x0;
  local_138 = 0;
  uStack_140 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 00882718 to 0088274f has its CatchHandler @ 0088299c */
  FUN_0126eae8(cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsHandler.cpp"
               ,0xe00000093,1,&DAT_0149e1b8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00882760 to 00882767 has its CatchHandler @ 00882984 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0088277c to 00882783 has its CatchHandler @ 00882980 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,
               cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsHandler.cpp"
  ;
  local_150 = "construct";
  uStack_98 = 0x1000000093;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008827d8 to 00882803 has its CatchHandler @ 00882990 */
  FUN_0126d9bc(&DAT_014554f0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::theClass,
               &LAB_0087f940,0,0);
  DAT_014556d0 = &DAT_014554f0;
  DAT_014554f0 = &PTR_FUN_013c5fc0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014554f0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsHandler.cpp"
  ;
  local_150 = "getCallLogs";
  uStack_98 = 0x1100000093;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00882868 to 00882897 has its CatchHandler @ 0088298c */
  FUN_0126d9bc(&DAT_01455538,&local_a0,&pcStack_70,
               cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::theClass,
               &LAB_00880020,0,0);
  DAT_014556d8 = &DAT_01455538;
  DAT_01455538 = &PTR_FUN_013c5ff8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01455538,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/BroadsoftCallLogsHandler.cpp"
  ;
  local_150 = "deleteCallLog";
  uStack_98 = 0x1200000093;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xd);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008828fc to 0088292b has its CatchHandler @ 00882988 */
  FUN_0126d9bc(&DAT_01455580,&local_a0,&pcStack_70,
               cz::acrobits::softphone::history::broadsoft::BroadsoftCallLogsHandler::theClass,
               &LAB_00880bdc,0,0);
  DAT_014556e0 = &DAT_01455580;
  DAT_01455580 = &PTR_FUN_013c6150;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01455580,&PTR_LOOP_013a9710);
  return;
}

