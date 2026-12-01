// rea decompile_all
// name: _INIT_173
// address: 0x7606d4
// body: available
// range: 0x7606d4-0x7622ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_173(void)

{
  undefined **local_150;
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
  
  local_150 = (undefined **)((ulong)local_150 & 0xffffffff00000000);
  uStack_98._0_4_ = 4;
  local_a0 = "zero";
  FUN_0121c414(&uStack_148,&local_a0);
  local_138 = 1;
  local_a0 = "one";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00760744 to 0076074f has its CatchHandler @ 00762424 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00760770 to 0076077b has its CatchHandler @ 00762420 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007607a0 to 007607ab has its CatchHandler @ 0076241c */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007607cc to 007607d7 has its CatchHandler @ 00762418 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007607fc to 00760807 has its CatchHandler @ 00762414 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0076082c to 00760837 has its CatchHandler @ 00762410 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0143f7a0 = 0;
  DAT_0143f7a8 = 0;
                    /* try { // try from 0076084c to 007608d7 has its CatchHandler @ 00762448 */
  FUN_0065a2e4(&DAT_0143f7a0,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0143f7a0,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0143f7a0,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0143f7a0,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0143f7a0,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0143f7a0,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0143f7a0,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0143f7a0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = (undefined **)0x26bd68;
  FUN_0121c414(&DAT_0143f7b0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143f7b0,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = (undefined **)0x2b8ff2;
  FUN_0121c414(&DAT_0143f7c0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143f7c0,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = (undefined **)&DAT_002b8ffb;
  FUN_0121c414(&DAT_0143f7d0,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0143f7d0,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Calls";
  local_68 = 0x27;
  uStack_148 = 0;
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
                    /* try { // try from 00760a0c to 00760a43 has its CatchHandler @ 007623c0 */
  FUN_0126eae8(&DAT_0143f7e0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
               ,0x150000006e,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00760a54 to 00760a5b has its CatchHandler @ 00762304 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00760a70 to 00760a77 has its CatchHandler @ 00762300 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0143f7e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2a1b7e;
  uStack_98 = 0x190000006e;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 00760ad8 to 00760b03 has its CatchHandler @ 007623ac */
  FUN_0126d9bc(&DAT_0143f8e0,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_007552e0,&local_150,1);
  DAT_014404b0 = &DAT_0143f8e0;
  DAT_0143f8e0 = &PTR_FUN_013b9a18;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f8e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x28a41f;
  uStack_98 = 0x1a0000006e;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00760b68 to 00760b97 has its CatchHandler @ 007623a8 */
  FUN_0126d9bc(&DAT_0143f928,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075561c,0,0);
  DAT_014404b8 = &DAT_0143f928;
  DAT_0143f928 = &PTR_FUN_013b9a50;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f928,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x277b8c;
  uStack_98 = 0x1b0000006e;
  uStack_148._0_4_ = 8;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 00760c00 to 00760c2f has its CatchHandler @ 007623a4 */
  FUN_0126d9bc(&DAT_0143f970,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00755a7c,&local_150,1);
  DAT_014404c0 = &DAT_0143f970;
  DAT_0143f970 = &PTR_FUN_013b9a88;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f970,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2c8b77;
  uStack_148._0_4_ = 0xe;
  uStack_98 = 0x1d0000006e;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00760c94 to 00760cc3 has its CatchHandler @ 007623a0 */
  FUN_0126d9bc(&DAT_0143f9b8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00755f4c,0,0);
  DAT_014404c8 = &DAT_0143f9b8;
  DAT_0143f9b8 = &PTR_FUN_013b9ac0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143f9b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2c8b77;
  uStack_148._0_4_ = 0xe;
  uStack_98 = 0x1f0000006e;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00760d1c to 00760d4b has its CatchHandler @ 0076239c */
  FUN_0126d9bc(&DAT_0143fa00,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_007563b8,0,0);
  DAT_014404d0 = &DAT_0143fa00;
  DAT_0143fa00 = &PTR_FUN_013b9af8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fa00,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x292cb2;
  uStack_98 = 0x200000006e;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00760db0 to 00760ddf has its CatchHandler @ 00762398 */
  FUN_0126d9bc(&DAT_0143fa48,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00756b0c,0,0);
  DAT_014404d8 = &DAT_0143fa48;
  DAT_0143fa48 = &PTR_FUN_013b9b30;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fa48,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x283cad;
  uStack_98 = 0x210000006e;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00760e44 to 00760e73 has its CatchHandler @ 00762394 */
  FUN_0126d9bc(&DAT_0143fa90,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00757228,0,0);
  DAT_014404e0 = &DAT_0143fa90;
  DAT_0143fa90 = &PTR_FUN_013b9b68;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fa90,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2ad0d8;
  uStack_98 = 0x220000006e;
  uStack_148._0_4_ = 0x18;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00760ed8 to 00760f07 has its CatchHandler @ 00762390 */
  FUN_0126d9bc(&DAT_0143fad8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00757758,0,0);
  DAT_014404e8 = &DAT_0143fad8;
  DAT_0143fad8 = &PTR_FUN_013b9ba0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fad8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2b6681;
  uStack_98 = 0x230000006e;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00760f6c to 00760f9b has its CatchHandler @ 0076238c */
  FUN_0126d9bc(&DAT_0143fb20,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00757b10,0,0);
  DAT_014404f0 = &DAT_0143fb20;
  DAT_0143fb20 = &PTR_FUN_013b9bd8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fb20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2aa3c3;
  uStack_98 = 0x240000006e;
  uStack_148._0_4_ = 7;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761000 to 0076102f has its CatchHandler @ 00762388 */
  FUN_0126d9bc(&DAT_0143fb68,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00757e4c,0,0);
  DAT_014404f8 = &DAT_0143fb68;
  DAT_0143fb68 = &PTR_FUN_013b9c10;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fb68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x28d17f;
  uStack_98 = 0x250000006e;
  uStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 00761098 to 007610c7 has its CatchHandler @ 00762384 */
  FUN_0126d9bc(&DAT_0143fbb0,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_007581cc,&local_150,1);
  DAT_01440500 = &DAT_0143fbb0;
  DAT_0143fbb0 = &PTR_FUN_013b9c48;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fbb0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x280f87;
  uStack_98 = 0x260000006e;
  uStack_148._0_4_ = 0x16;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076112c to 0076115b has its CatchHandler @ 00762380 */
  FUN_0126d9bc(&DAT_0143fbf8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075869c,0,0);
  DAT_01440508 = &DAT_0143fbf8;
  DAT_0143fbf8 = &PTR_FUN_013b9c80;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fbf8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2b6690;
  uStack_98 = 0x270000006e;
  uStack_148._0_4_ = 0x15;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007611c0 to 007611ef has its CatchHandler @ 0076237c */
  FUN_0126d9bc(&DAT_0143fc40,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00758d54,0,0);
  DAT_01440510 = &DAT_0143fc40;
  DAT_0143fc40 = &PTR_FUN_013b9cb8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fc40,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2b04db;
  uStack_98 = 0x280000006e;
  uStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761254 to 00761283 has its CatchHandler @ 00762378 */
  FUN_0126d9bc(&DAT_0143fc88,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_007590e0,0,0);
  DAT_01440518 = &DAT_0143fc88;
  DAT_0143fc88 = &PTR_FUN_013b9cf0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fc88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x27e123;
  uStack_98 = 0x290000006e;
  uStack_148._0_4_ = 5;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007612e8 to 00761317 has its CatchHandler @ 00762374 */
  FUN_0126d9bc(&DAT_0143fcd0,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00759498,0,0);
  DAT_01440520 = &DAT_0143fcd0;
  DAT_0143fcd0 = &PTR_FUN_013b9d28;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fcd0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x292cc1;
  uStack_98 = 0x2a0000006e;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076137c to 007613ab has its CatchHandler @ 00762370 */
  FUN_0126d9bc(&DAT_0143fd18,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_007598cc,0,0);
  DAT_01440528 = &DAT_0143fd18;
  DAT_0143fd18 = &PTR_FUN_013b9d60;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fd18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x298798;
  uStack_98 = 0x2b0000006e;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761410 to 0076143f has its CatchHandler @ 0076236c */
  FUN_0126d9bc(&DAT_0143fd60,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00759d9c,0,0);
  DAT_01440530 = &DAT_0143fd60;
  DAT_0143fd60 = &PTR_FUN_013b9d98;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fd60,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2bf7fd;
  uStack_98 = 0x2c0000006e;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007614a4 to 007614d3 has its CatchHandler @ 00762368 */
  FUN_0126d9bc(&DAT_0143fda8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075a26c,0,0);
  DAT_01440538 = &DAT_0143fda8;
  DAT_0143fda8 = &PTR_FUN_013b9dd0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fda8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x28d186;
  uStack_98 = 0x2d0000006e;
  uStack_148._0_4_ = 0x32;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761538 to 00761567 has its CatchHandler @ 00762364 */
  FUN_0126d9bc(&DAT_0143fdf0,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075a73c,0,0);
  DAT_01440540 = &DAT_0143fdf0;
  DAT_0143fdf0 = &PTR_FUN_013b9e08;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fdf0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2b04e2;
  uStack_148._0_4_ = 0x2b;
  uStack_98 = 0x2e0000006e;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007615cc to 007615fb has its CatchHandler @ 00762360 */
  FUN_0126d9bc(&DAT_0143fe38,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075ab80,0,0);
  DAT_01440548 = &DAT_0143fe38;
  DAT_0143fe38 = &PTR_FUN_013b9e40;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fe38,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  uStack_148._0_4_ = 0x2b;
  uStack_98 = 0x2f0000006e;
  local_150 = (undefined **)0x28a429;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076165c to 0076168b has its CatchHandler @ 0076235c */
  FUN_0126d9bc(&DAT_0143fe80,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075aec4,0,0);
  DAT_01440550 = &DAT_0143fe80;
  DAT_0143fe80 = &PTR_FUN_013b9e78;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fe80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x28a455;
  uStack_98 = 0x300000006e;
  uStack_148._0_4_ = 0x3d;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007616f0 to 0076171f has its CatchHandler @ 00762358 */
  FUN_0126d9bc(&DAT_0143fec8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075b368,0,0);
  DAT_01440558 = &DAT_0143fec8;
  DAT_0143fec8 = &PTR_FUN_013b9eb0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143fec8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x27e129;
  uStack_98 = 0x310000006e;
  uStack_148._0_4_ = 0x16;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761784 to 007617b3 has its CatchHandler @ 00762354 */
  FUN_0126d9bc(&DAT_0143ff10,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075b814,0,0);
  DAT_01440560 = &DAT_0143ff10;
  DAT_0143ff10 = &PTR_FUN_013b9ee8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ff10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x29b61f;
  uStack_98 = 0x320000006e;
  uStack_148._0_4_ = 0x32;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761818 to 00761847 has its CatchHandler @ 00762350 */
  FUN_0126d9bc(&DAT_0143ff58,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075bc58,0,0);
  DAT_01440568 = &DAT_0143ff58;
  DAT_0143ff58 = &PTR_FUN_013b9f20;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ff58,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x272031;
  uStack_148._0_4_ = 0x2b;
  uStack_98 = 0x330000006e;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007618ac to 007618db has its CatchHandler @ 0076234c */
  FUN_0126d9bc(&DAT_0143ffa0,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075bf9c,0,0);
  DAT_01440570 = &DAT_0143ffa0;
  DAT_0143ffa0 = &PTR_FUN_013b9f58;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ffa0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  uStack_148._0_4_ = 0x2b;
  uStack_98 = 0x340000006e;
  local_150 = (undefined **)0x2b66a6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076193c to 0076196b has its CatchHandler @ 00762348 */
  FUN_0126d9bc(&DAT_0143ffe8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075c2e0,0,0);
  DAT_01440578 = &DAT_0143ffe8;
  DAT_0143ffe8 = &PTR_FUN_013b9f90;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0143ffe8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x286e02;
  uStack_98 = 0x350000006e;
  uStack_148._0_4_ = 0x3d;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007619d0 to 007619ff has its CatchHandler @ 00762344 */
  FUN_0126d9bc(&DAT_01440030,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075c664,0,0);
  DAT_01440580 = &DAT_01440030;
  DAT_01440030 = &PTR_FUN_013b9fc8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440030,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x283cc0;
  uStack_98 = 0x360000006e;
  uStack_148._0_4_ = 0x16;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761a64 to 00761a93 has its CatchHandler @ 00762340 */
  FUN_0126d9bc(&DAT_01440078,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075c9f0,0,0);
  DAT_01440588 = &DAT_01440078;
  DAT_01440078 = &PTR_FUN_013ba000;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440078,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2c8b86;
  uStack_98 = 0x370000006e;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761af8 to 00761b27 has its CatchHandler @ 0076233c */
  FUN_0126d9bc(&DAT_014400c0,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075cd34,0,0);
  DAT_01440590 = &DAT_014400c0;
  DAT_014400c0 = &PTR_FUN_013ba038;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014400c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2bf80e;
  uStack_98 = 0x380000006e;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761b8c to 00761bbb has its CatchHandler @ 00762338 */
  FUN_0126d9bc(&DAT_01440108,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075d1dc,0,0);
  DAT_01440598 = &DAT_01440108;
  DAT_01440108 = &PTR_FUN_013ba070;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440108,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2c5971;
  uStack_98 = 0x390000006e;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761c20 to 00761c4f has its CatchHandler @ 00762334 */
  FUN_0126d9bc(&DAT_01440150,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075d6ac,0,0);
  DAT_014405a0 = &DAT_01440150;
  DAT_01440150 = &PTR_FUN_013ba0a8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440150,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x286e40;
  uStack_98 = 0x3a0000006e;
  uStack_148._0_4_ = 0x1b;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761cb4 to 00761ce3 has its CatchHandler @ 00762330 */
  FUN_0126d9bc(&DAT_01440198,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075db90,0,0);
  DAT_014405a8 = &DAT_01440198;
  DAT_01440198 = &PTR_FUN_013ba0e0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440198,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x28ff91;
  uStack_98 = 0x3b0000006e;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
  local_150 = &PTR_s_silent_013f7790;
                    /* try { // try from 00761d4c to 00761d7b has its CatchHandler @ 0076232c */
  FUN_0126d9bc(&DAT_014401e0,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075e060,&local_150,1);
  DAT_014405b0 = &DAT_014401e0;
  DAT_014401e0 = &PTR_FUN_013ba118;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014401e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x283cd7;
  uStack_148._0_4_ = 0xf;
  uStack_98 = 0x3c0000006e;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761de0 to 00761e0f has its CatchHandler @ 00762328 */
  FUN_0126d9bc(&DAT_01440228,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075e530,0,0);
  DAT_014405b8 = &DAT_01440228;
  DAT_01440228 = &PTR_FUN_013ba150;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440228,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  uStack_148._0_4_ = 0xf;
  uStack_98 = 0x3d0000006e;
  local_150 = (undefined **)0x29e5bb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761e70 to 00761e9f has its CatchHandler @ 00762324 */
  FUN_0126d9bc(&DAT_01440270,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075e864,0,0);
  DAT_014405c0 = &DAT_01440270;
  DAT_01440270 = &PTR_FUN_013ba188;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440270,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2b66d2;
  uStack_98 = 0x3e0000006e;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761f04 to 00761f33 has its CatchHandler @ 00762320 */
  FUN_0126d9bc(&DAT_014402b8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075ec1c,0,0);
  DAT_014405c8 = &DAT_014402b8;
  DAT_014402b8 = &PTR_FUN_013ba1c0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014402b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2aa3cb;
  uStack_98 = 0x3f0000006e;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00761f98 to 00761fc7 has its CatchHandler @ 0076231c */
  FUN_0126d9bc(&DAT_01440300,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075f0ec,0,0);
  DAT_014405d0 = &DAT_01440300;
  DAT_01440300 = &PTR_FUN_013ba1f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440300,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2a1b86;
  uStack_98 = 0x400000006e;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076202c to 0076205b has its CatchHandler @ 00762318 */
  FUN_0126d9bc(&DAT_01440348,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075f478,0,0);
  DAT_014405d8 = &DAT_01440348;
  DAT_01440348 = &PTR_FUN_013ba230;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440348,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2bf81a;
  uStack_98 = 0x410000006e;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007620c0 to 007620ef has its CatchHandler @ 00762314 */
  FUN_0126d9bc(&DAT_01440390,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075f948,0,0);
  DAT_014405e0 = &DAT_01440390;
  DAT_01440390 = &PTR_FUN_013ba268;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440390,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2c8b93;
  uStack_98 = 0x430000006e;
  uStack_148._0_4_ = 0x20;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00762154 to 00762183 has its CatchHandler @ 00762310 */
  FUN_0126d9bc(&DAT_014403d8,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075fc84,0,0);
  DAT_014405e8 = &DAT_014403d8;
  DAT_014403d8 = &PTR_FUN_013ba2a0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014403d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x29580c;
  uStack_98 = 0x440000006e;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007621e8 to 00762217 has its CatchHandler @ 0076230c */
  FUN_0126d9bc(&DAT_01440420,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_0075ffc0,0,0);
  DAT_014405f0 = &DAT_01440420;
  DAT_01440420 = &PTR_FUN_013ba2d8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440420,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Calls.cpp"
  ;
  local_150 = (undefined **)0x2a4711;
  uStack_98 = 0x450000006e;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xd);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076227c to 007622ab has its CatchHandler @ 00762308 */
  FUN_0126d9bc(&DAT_01440468,&local_a0,&pcStack_70,&DAT_0143f7e0,&LAB_00760340,0,0);
  DAT_014405f8 = &DAT_01440468;
  DAT_01440468 = &PTR_FUN_013ba310;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440468,&PTR_LOOP_013a9710);
  return;
}

