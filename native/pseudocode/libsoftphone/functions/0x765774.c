// rea decompile_all
// name: _INIT_174
// address: 0x765774
// body: available
// range: 0x765774-0x7662e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_174(void)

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
                    /* try { // try from 007657e4 to 007657ef has its CatchHandler @ 007663dc */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00765810 to 0076581b has its CatchHandler @ 007663d8 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00765840 to 0076584b has its CatchHandler @ 007663d4 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0076586c to 00765877 has its CatchHandler @ 007663d0 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0076589c to 007658a7 has its CatchHandler @ 007663cc */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007658cc to 007658d7 has its CatchHandler @ 007663c8 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01440600 = 0;
  DAT_01440608 = 0;
                    /* try { // try from 007658ec to 00765977 has its CatchHandler @ 00766400 */
  FUN_0065a2e4(&DAT_01440600,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01440600,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01440600,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01440600,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01440600,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01440600,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01440600,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01440600,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01440610,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01440610,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01440620,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01440620,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01440630,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01440630,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Contacts$NumberRewriting";
  local_68 = 0x3a;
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
                    /* try { // try from 00765ab0 to 00765ae3 has its CatchHandler @ 00766378 */
  FUN_0126eae8(&DAT_01440640,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
               ,0xf00000081,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00765af4 to 00765afb has its CatchHandler @ 007662f4 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00765b10 to 00765b17 has its CatchHandler @ 007662f0 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01440640,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Contacts$NumberRewriting$Result";
  local_68 = 0x41;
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
                    /* try { // try from 00765b64 to 00765b9b has its CatchHandler @ 00766330 */
  FUN_0126eae8(&DAT_01440740,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
               ,0x1000000081,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00765bac to 00765bb3 has its CatchHandler @ 007662ec */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00765bc8 to 00765bcf has its CatchHandler @ 007662e8 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01440740,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  uStack_148 = 0x1b00000081;
  FUN_00762494(&DAT_01440840,&local_150,&DAT_01440740,1);
  __cxa_atexit(FUN_0126cbac,&DAT_01440840,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "number";
  uStack_98 = 0x1c00000081;
  uStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00765c68 to 00765c8b has its CatchHandler @ 00766324 */
  FUN_0126b128(&DAT_01440890,&local_a0,1,0,&pcStack_70,&DAT_01440740);
  DAT_01440890 = &PTR_FUN_013a9728;
  DAT_014408d0 = &DAT_014a30c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01440890,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "overrideDialOutAccount";
  uStack_98 = 0x1d00000081;
  uStack_148._0_4_ = 0x16;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00765cf4 to 00765d1b has its CatchHandler @ 00766320 */
  FUN_0126b128(&DAT_014408d8,&local_a0,1,0,&pcStack_70,&DAT_01440740);
  DAT_014408d8 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_014408d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "askUser";
  uStack_98 = 0x1e00000081;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00765d78 to 00765d9f has its CatchHandler @ 0076631c */
  FUN_0126b128(&DAT_01440918,&local_a0,1,0,&pcStack_70,&DAT_01440740);
  DAT_01440918 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01440918,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "shouldAutoRecord";
  uStack_98 = 0x1f00000081;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00765df4 to 00765e1b has its CatchHandler @ 00766318 */
  FUN_0126b128(&DAT_01440958,&local_a0,1,0,&pcStack_70,&DAT_01440740);
  DAT_01440958 = &PTR_FUN_013aa190;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01440958,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "dialAction";
  uStack_98 = 0x2000000081;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00765e70 to 00765e97 has its CatchHandler @ 00766314 */
  FUN_0126b128(&DAT_01440998,&local_a0,1,0,&pcStack_70,&DAT_01440740);
  DAT_01440998 = &PTR_FUN_013ae2b0;
  DAT_014409d8 = &DAT_0142bbf0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_01440998,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "getRewriterRules";
  uStack_148._0_4_ = 0x10;
  uStack_98 = 0x2300000081;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00765f00 to 00765f2f has its CatchHandler @ 00766310 */
  FUN_0126d9bc(&DAT_014409e0,&local_a0,&pcStack_70,&DAT_01440640,&LAB_00763320,0,0);
  DAT_01440bd8 = &DAT_014409e0;
  DAT_014409e0 = &PTR_FUN_013ba3d8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014409e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  uStack_148._0_4_ = 0x10;
  uStack_98 = 0x2400000081;
  local_150 = "setRewriterRules";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00765f90 to 00765fbf has its CatchHandler @ 0076630c */
  FUN_0126d9bc(&DAT_01440a28,&local_a0,&pcStack_70,&DAT_01440640,&LAB_007637f0,0,0);
  DAT_01440be0 = &DAT_01440a28;
  DAT_01440a28 = &PTR_FUN_013ba410;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440a28,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "rewrite";
  uStack_148._0_4_ = 7;
  uStack_98 = 0x2500000081;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00766024 to 00766053 has its CatchHandler @ 00766308 */
  FUN_0126d9bc(&DAT_01440a70,&local_a0,&pcStack_70,&DAT_01440640,&LAB_00763d40,0,0);
  DAT_01440be8 = &DAT_01440a70;
  DAT_01440a70 = &PTR_FUN_013ba448;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440a70,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "rewrite";
  uStack_148._0_4_ = 7;
  uStack_98 = 0x2600000081;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007660ac to 007660db has its CatchHandler @ 00766304 */
  FUN_0126d9bc(&DAT_01440ab8,&local_a0,&pcStack_70,&DAT_01440640,&LAB_007642f0,0,0);
  DAT_01440bf0 = &DAT_01440ab8;
  DAT_01440ab8 = &PTR_FUN_013ba480;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440ab8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "getIncomingCallRewritingRules";
  uStack_148._0_4_ = 0x1d;
  uStack_98 = 0x2700000081;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00766140 to 0076616f has its CatchHandler @ 00766300 */
  FUN_0126d9bc(&DAT_01440b00,&local_a0,&pcStack_70,&DAT_01440640,&LAB_007648f4,0,0);
  DAT_01440bf8 = &DAT_01440b00;
  DAT_01440b00 = &PTR_FUN_013ba4b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440b00,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  uStack_148._0_4_ = 0x1d;
  uStack_98 = 0x2800000081;
  local_150 = "setIncomingCallRewritingRules";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007661d0 to 007661ff has its CatchHandler @ 007662fc */
  FUN_0126d9bc(&DAT_01440b48,&local_a0,&pcStack_70,&DAT_01440640,&LAB_00764d0c,0,0);
  DAT_01440c00 = &DAT_01440b48;
  DAT_01440b48 = &PTR_FUN_013ba4f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440b48,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.NumberRewriting.cpp"
  ;
  local_150 = "matchIncomingCallRewriting";
  uStack_98 = 0x2900000081;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x1a);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00766264 to 00766293 has its CatchHandler @ 007662f8 */
  FUN_0126d9bc(&DAT_01440b90,&local_a0,&pcStack_70,&DAT_01440640,&LAB_00765168,0,0);
  DAT_01440c08 = &DAT_01440b90;
  DAT_01440b90 = &PTR_FUN_013ba528;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440b90,&PTR_LOOP_013a9710);
  return;
}

