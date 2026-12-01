// rea decompile_all
// name: _INIT_282
// address: 0x8642ac
// body: available
// range: 0x8642ac-0x864d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_282(void)

{
  undefined **local_150;
  undefined **ppuStack_148;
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
  
  local_150 = (undefined **)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&ppuStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0086431c to 00864327 has its CatchHandler @ 00864e38 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00864348 to 00864353 has its CatchHandler @ 00864e34 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00864378 to 00864383 has its CatchHandler @ 00864e30 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 008643a4 to 008643af has its CatchHandler @ 00864e2c */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 008643d4 to 008643df has its CatchHandler @ 00864e28 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 00864404 to 0086440f has its CatchHandler @ 00864e24 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01452588 = 0;
  DAT_01452590 = 0;
                    /* try { // try from 00864424 to 008644af has its CatchHandler @ 00864e5c */
  FUN_0065a2e4(&DAT_01452588,&local_150,&ppuStack_148);
  FUN_0065a2e4(&DAT_01452588,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01452588,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01452588,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01452588,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01452588,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01452588,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&ppuStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01452588,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_01452598,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01452598,&PTR_LOOP_013a9710);
  ppuStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_014525a8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014525a8,&PTR_LOOP_013a9710);
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_014525b8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014525b8,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.softphone.chime.calendar.providers.ExternalCalendarProvider";
  local_68 = 0x47;
  ppuStack_148 = (undefined **)0x0;
  local_150 = (undefined **)0x0;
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
                    /* try { // try from 008645e4 to 0086461b has its CatchHandler @ 00864dd4 */
  FUN_0126eae8(cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
               ,0xa0000009a,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0086462c to 00864633 has its CatchHandler @ 00864d98 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00864648 to 0086464f has its CatchHandler @ 00864d94 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x2c29e5;
  uStack_98 = 0xe0000009a;
  ppuStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008646a4 to 008646cf has its CatchHandler @ 00864dc8 */
  FUN_0126d9bc(&DAT_014526c8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0085f700,0,0);
  DAT_01452c38 = &DAT_014526c8;
  DAT_014526c8 = &PTR_FUN_013c46f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014526c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)&DAT_002b38e6;
  uStack_98 = 0xf0000009a;
  ppuStack_148._0_4_ = 4;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00864734 to 00864763 has its CatchHandler @ 00864dc4 */
  FUN_0126d9bc(&DAT_01452710,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0085fbfc,0,0);
  DAT_01452c40 = &DAT_01452710;
  DAT_01452710 = &PTR_FUN_013c4728;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01452710,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x275008;
  uStack_98 = 0x100000009a;
  ppuStack_148._0_4_ = 5;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008647c8 to 008647f7 has its CatchHandler @ 00864dc0 */
  FUN_0126d9bc(&DAT_01452758,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0085ffcc,0,0);
  DAT_01452c48 = &DAT_01452758;
  DAT_01452758 = &PTR_FUN_013c4760;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01452758,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x26c0f3;
  uStack_98 = 0x110000009a;
  ppuStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0086485c to 0086488b has its CatchHandler @ 00864dbc */
  FUN_0126d9bc(&DAT_014527a0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0086039c,0,0);
  DAT_01452c50 = &DAT_014527a0;
  DAT_014527a0 = &PTR_FUN_013c4798;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014527a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x2bf6f1;
  uStack_98 = 0x120000009a;
  ppuStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008648f0 to 0086491f has its CatchHandler @ 00864db8 */
  FUN_0126d9bc(&DAT_014527e8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0086076c,0,0);
  DAT_01452c58 = &DAT_014527e8;
  DAT_014527e8 = &PTR_FUN_013c47d0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014527e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x2aa694;
  ppuStack_148._0_4_ = 0x10;
  uStack_98 = 0x130000009a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00864984 to 008649b3 has its CatchHandler @ 00864db4 */
  FUN_0126d9bc(&DAT_01452830,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_00860d54,0,0);
  DAT_01452c60 = &DAT_01452830;
  DAT_01452830 = &PTR_FUN_013c4928;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01452830,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  ppuStack_148._0_4_ = 0x10;
  uStack_98 = 0x140000009a;
  local_150 = (undefined **)0x29b9ae;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00864a14 to 00864a43 has its CatchHandler @ 00864db0 */
  FUN_0126d9bc(&DAT_01452878,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0086133c,0,0);
  DAT_01452c68 = &DAT_01452878;
  DAT_01452878 = &PTR_FUN_013c4a80;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01452878,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x28a690;
  uStack_98 = 0x150000009a;
  ppuStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00864aa8 to 00864ad7 has its CatchHandler @ 00864dac */
  FUN_0126d9bc(&DAT_014528c0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_00861718,0,0);
  DAT_01452c70 = &DAT_014528c0;
  DAT_014528c0 = &PTR_FUN_013c4ab8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014528c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x2901c9;
  uStack_98 = 0x160000009a;
  ppuStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00864b3c to 00864b6b has its CatchHandler @ 00864da8 */
  FUN_0126d9bc(&DAT_01452908,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_00861d90,0,0);
  DAT_01452c78 = &DAT_01452908;
  DAT_01452908 = &PTR_FUN_013c4af0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01452908,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x2c8dbd;
  uStack_98 = 0x170000009a;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0x11);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
  ppuStack_148 = &PTR_s_silent_013f7790;
                    /* try { // try from 00864be4 to 00864c13 has its CatchHandler @ 00864da4 */
  FUN_0126d9bc(&DAT_01452950,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0086211c,&local_150,2);
  DAT_01452c80 = &DAT_01452950;
  DAT_01452950 = &PTR_FUN_013c4b28;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01452950,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x275227;
  uStack_98 = 0x180000009a;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0x14);
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_thread_safe_013f77a0;
  ppuStack_148 = &PTR_s_silent_013f7790;
                    /* try { // try from 00864c7c to 00864cab has its CatchHandler @ 00864da0 */
  FUN_0126d9bc(&DAT_01452998,&local_a0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass,&LAB_0086277c,&local_150,2);
  DAT_01452c88 = &DAT_01452998;
  DAT_01452998 = &PTR_FUN_013c4bb0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01452998,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/providers/ExternalCalendarProvider.cpp"
  ;
  local_150 = (undefined **)0x2781c6;
  uStack_98 = 0x1a0000009a;
  ppuStack_148 = (undefined **)CONCAT44(ppuStack_148._4_4_,0xc);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00864d10 to 00864d37 has its CatchHandler @ 00864d9c */
  FUN_0126b128(&DAT_014529e0,&local_a0,1,0,&pcStack_70,
               cz::acrobits::softphone::chime::calendar::providers::ExternalCalendarProvider::
               theClass);
  DAT_01452a20 = cz::acrobits::softphone::chime::calendar::data::CalendarType::theClass;
  DAT_014529e0 = &PTR_FUN_013c4c38;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_014529e0,&PTR_LOOP_013a9710);
  return;
}

