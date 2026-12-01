// rea decompile_all
// name: _INIT_180
// address: 0x774104
// body: available
// range: 0x774104-0x774dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_180(void)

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
                    /* try { // try from 00774174 to 0077417f has its CatchHandler @ 00774eb4 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007741a0 to 007741ab has its CatchHandler @ 00774eb0 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007741d0 to 007741db has its CatchHandler @ 00774eac */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007741fc to 00774207 has its CatchHandler @ 00774ea8 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0077422c to 00774237 has its CatchHandler @ 00774ea4 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0077425c to 00774267 has its CatchHandler @ 00774ea0 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01441088 = 0;
  DAT_01441090 = 0;
                    /* try { // try from 0077427c to 00774307 has its CatchHandler @ 00774ed8 */
  FUN_0065a2e4(&DAT_01441088,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01441088,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01441088,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01441088,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01441088,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01441088,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01441088,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01441088,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01441098,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01441098,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_014410a8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014410a8,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_014410b8,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_014410b8,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Contacts";
  local_68 = 0x2a;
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
                    /* try { // try from 0077443c to 00774473 has its CatchHandler @ 00774e50 */
  FUN_0126eae8(&DAT_014410c8,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
               ,0x1400000071,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00774484 to 0077448b has its CatchHandler @ 00774e04 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007744a0 to 007744a7 has its CatchHandler @ 00774e00 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_014410c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getSources";
  uStack_98 = 0x1800000071;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007744fc to 00774527 has its CatchHandler @ 00774e44 */
  FUN_0126d9bc(&DAT_014411c8,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076cdb4,0,0);
  DAT_01441960 = &DAT_014411c8;
  DAT_014411c8 = &PTR_FUN_013ba808;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014411c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getCount";
  uStack_98 = 0x1900000071;
  uStack_148._0_4_ = 8;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0077458c to 007745bb has its CatchHandler @ 00774e40 */
  FUN_0126d9bc(&DAT_01441210,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076d2bc,0,0);
  DAT_01441968 = &DAT_01441210;
  DAT_01441210 = &PTR_FUN_013ba890;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441210,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "get";
  uStack_148._0_4_ = 3;
  uStack_98 = 0x1b00000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774620 to 0077464f has its CatchHandler @ 00774e3c */
  FUN_0126d9bc(&DAT_01441258,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076d9d4,0,0);
  DAT_01441970 = &DAT_01441258;
  DAT_01441258 = &PTR_FUN_013ba8c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441258,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "get";
  uStack_148._0_4_ = 3;
  uStack_98 = 0x1d00000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007746a8 to 007746d7 has its CatchHandler @ 00774e38 */
  FUN_0126d9bc(&DAT_014412a0,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076df00,0,0);
  DAT_01441978 = &DAT_014412a0;
  DAT_014412a0 = &PTR_FUN_013ba900;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014412a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getAvatarPath";
  uStack_98 = 0x1e00000071;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0077473c to 0077476b has its CatchHandler @ 00774e34 */
  FUN_0126d9bc(&DAT_014412e8,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076e4c8,0,0);
  DAT_01441980 = &DAT_014412e8;
  DAT_014412e8 = &PTR_FUN_013ba938;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014412e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getStorageChecksum";
  uStack_98 = 0x1f00000071;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007747d0 to 007747ff has its CatchHandler @ 00774e30 */
  FUN_0126d9bc(&DAT_01441330,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076eabc,0,0);
  DAT_01441988 = &DAT_01441330;
  DAT_01441330 = &PTR_FUN_013ba970;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441330,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getBlockBitCount";
  uStack_148._0_4_ = 0x10;
  uStack_98 = 0x2000000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774864 to 00774893 has its CatchHandler @ 00774e2c */
  FUN_0126d9bc(&DAT_01441378,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076efd4,0,0);
  DAT_01441990 = &DAT_01441378;
  DAT_01441378 = &PTR_FUN_013ba9a8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441378,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  uStack_148._0_4_ = 0x10;
  uStack_98 = 0x2100000071;
  local_150 = "iterateUnordered";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007748f4 to 00774923 has its CatchHandler @ 00774e28 */
  FUN_0126d9bc(&DAT_014413c0,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076f470,0,0);
  DAT_01441998 = &DAT_014413c0;
  DAT_014413c0 = &PTR_FUN_013ba9e0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014413c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "iterateAlphabetically";
  uStack_148._0_4_ = 0x15;
  uStack_98 = 0x2400000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774988 to 007749b7 has its CatchHandler @ 00774e24 */
  FUN_0126d9bc(&DAT_01441408,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076fa30,0,0);
  DAT_014419a0 = &DAT_01441408;
  DAT_01441408 = &PTR_FUN_013baa18;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441408,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "iterateAlphabetically";
  uStack_148._0_4_ = 0x15;
  uStack_98 = 0x2800000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774a10 to 00774a3f has its CatchHandler @ 00774e20 */
  FUN_0126d9bc(&DAT_01441450,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0076fe44,0,0);
  DAT_014419a8 = &DAT_01441450;
  DAT_01441450 = &PTR_FUN_013baa50;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441450,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getSections";
  uStack_148._0_4_ = 0xb;
  uStack_98 = 0x2a00000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774aa4 to 00774ad3 has its CatchHandler @ 00774e1c */
  FUN_0126d9bc(&DAT_01441498,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_007704c8,0,0);
  DAT_014419b0 = &DAT_01441498;
  DAT_01441498 = &PTR_FUN_013baa88;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441498,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getSections";
  uStack_148._0_4_ = 0xb;
  uStack_98 = 0x2c00000071;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774b2c to 00774b5b has its CatchHandler @ 00774e18 */
  FUN_0126d9bc(&DAT_014414e0,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_00770a80,0,0);
  DAT_014419b8 = &DAT_014414e0;
  DAT_014414e0 = &PTR_FUN_013bab10;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014414e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "search";
  uStack_98 = 0x2d00000071;
  uStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774bc0 to 00774bef has its CatchHandler @ 00774e14 */
  FUN_0126d9bc(&DAT_01441528,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_00770fc4,0,0);
  DAT_014419c0 = &DAT_01441528;
  DAT_01441528 = &PTR_FUN_013bab48;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441528,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "setAuxiliary";
  uStack_98 = 0x2e00000071;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774c54 to 00774c83 has its CatchHandler @ 00774e10 */
  FUN_0126d9bc(&DAT_01441570,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_00771994,0,0);
  DAT_014419c8 = &DAT_01441570;
  DAT_01441570 = &PTR_FUN_013babd0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441570,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "ensureValidState";
  uStack_98 = 0x2f00000071;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774ce8 to 00774d17 has its CatchHandler @ 00774e0c */
  FUN_0126d9bc(&DAT_014415b8,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_00771f88,0,0);
  DAT_014419d0 = &DAT_014415b8;
  DAT_014415b8 = &PTR_FUN_013bac08;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014415b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.cpp"
  ;
  local_150 = "getContactSourceState";
  uStack_98 = 0x3000000071;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x15);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00774d7c to 00774dab has its CatchHandler @ 00774e08 */
  FUN_0126d9bc(&DAT_01441600,&local_a0,&pcStack_70,&DAT_014410c8,&LAB_0077231c,0,0);
  DAT_014419d8 = &DAT_01441600;
  DAT_01441600 = &PTR_FUN_013bac40;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01441600,&PTR_LOOP_013a9710);
  return;
}

