// rea decompile_all
// name: _INIT_193
// address: 0x7a33b4
// body: available
// range: 0x7a33b4-0x7a4d7f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_193(void)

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
                    /* try { // try from 007a3424 to 007a342f has its CatchHandler @ 007a4e94 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 007a3450 to 007a345b has its CatchHandler @ 007a4e90 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 007a3480 to 007a348b has its CatchHandler @ 007a4e8c */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 007a34ac to 007a34b7 has its CatchHandler @ 007a4e88 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 007a34dc to 007a34e7 has its CatchHandler @ 007a4e84 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 007a350c to 007a3517 has its CatchHandler @ 007a4e80 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01443b08 = 0;
  DAT_01443b10 = 0;
                    /* try { // try from 007a352c to 007a35b7 has its CatchHandler @ 007a4eb8 */
  FUN_0065a2e4(&DAT_01443b08,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01443b08,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01443b08,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01443b08,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01443b08,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01443b08,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01443b08,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01443b08,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01443b18,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01443b18,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01443b28,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01443b28,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01443b38,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01443b38,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Registration";
  local_68 = 0x2e;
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
                    /* try { // try from 007a36ec to 007a3723 has its CatchHandler @ 007a4e30 */
  FUN_0126eae8(&DAT_01443b48,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
               ,0x1100000075,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 007a3734 to 007a373b has its CatchHandler @ 007a4d84 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 007a3750 to 007a3757 has its CatchHandler @ 007a4d80 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01443b48,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "saveAccount";
  uStack_98 = 0x1300000075;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a37ac to 007a37d7 has its CatchHandler @ 007a4e1c */
  FUN_0126d9bc(&DAT_01443c48,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_00797908,0,0);
  DAT_014446f8 = &DAT_01443c48;
  DAT_01443c48 = &PTR_FUN_013bc248;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443c48,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "validateAccount";
  uStack_98 = 0x1400000075;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a383c to 007a386b has its CatchHandler @ 007a4e18 */
  FUN_0126d9bc(&DAT_01443c90,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_00798098,0,0);
  DAT_01444700 = &DAT_01443c90;
  DAT_01443c90 = &PTR_FUN_013bc280;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443c90,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "loadValidatorsForAllAccounts";
  uStack_98 = 0x1500000075;
  uStack_148._0_4_ = 0x1c;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a38d0 to 007a38ff has its CatchHandler @ 007a4e14 */
  FUN_0126d9bc(&DAT_01443cd8,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_00798640,0,0);
  DAT_01444708 = &DAT_01443cd8;
  DAT_01443cd8 = &PTR_FUN_013bc2b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443cd8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "fillDefaultsForAccount";
  uStack_98 = 0x1600000075;
  uStack_148._0_4_ = 0x16;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3964 to 007a3993 has its CatchHandler @ 007a4e10 */
  FUN_0126d9bc(&DAT_01443d20,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007989bc,0,0);
  DAT_01444710 = &DAT_01443d20;
  DAT_01443d20 = &PTR_FUN_013bc2f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443d20,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "sanitizeAccount";
  uStack_98 = 0x1700000075;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a39f8 to 007a3a27 has its CatchHandler @ 007a4e0c */
  FUN_0126d9bc(&DAT_01443d68,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_00798e94,0,0);
  DAT_01444718 = &DAT_01443d68;
  DAT_01443d68 = &PTR_FUN_013bc328;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443d68,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "updateAll";
  uStack_98 = 0x1800000075;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3a8c to 007a3abb has its CatchHandler @ 007a4e08 */
  FUN_0126d9bc(&DAT_01443db0,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079926c,0,0);
  DAT_01444720 = &DAT_01443db0;
  DAT_01443db0 = &PTR_FUN_013bc360;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443db0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getAccountIndex";
  uStack_148._0_4_ = 0xf;
  uStack_98 = 0x1900000075;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3b20 to 007a3b4f has its CatchHandler @ 007a4e04 */
  FUN_0126d9bc(&DAT_01443df8,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007995e8,0,0);
  DAT_01444728 = &DAT_01443df8;
  DAT_01443df8 = &PTR_FUN_013bc398;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443df8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  uStack_148._0_4_ = 0xf;
  uStack_98 = 0x1a00000075;
  local_150 = "getAccountCount";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3bb0 to 007a3bdf has its CatchHandler @ 007a4e00 */
  FUN_0126d9bc(&DAT_01443e40,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_00799a70,0,0);
  DAT_01444730 = &DAT_01443e40;
  DAT_01443e40 = &PTR_FUN_013bc3d0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443e40,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getAccountId";
  uStack_98 = 0x1b00000075;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3c44 to 007a3c73 has its CatchHandler @ 007a4dfc */
  FUN_0126d9bc(&DAT_01443e88,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_00799dfc,0,0);
  DAT_01444738 = &DAT_01443e88;
  DAT_01443e88 = &PTR_FUN_013bc408;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443e88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getAccountIdForSelector";
  uStack_98 = 0x1c00000075;
  uStack_148._0_4_ = 0x17;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3cd8 to 007a3d07 has its CatchHandler @ 007a4df8 */
  FUN_0126d9bc(&DAT_01443ed0,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079a22c,0,0);
  DAT_01444740 = &DAT_01443ed0;
  DAT_01443ed0 = &PTR_FUN_013bc440;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443ed0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getEnabledAccountIndexes";
  uStack_98 = 0x1d00000075;
  uStack_148._0_4_ = 0x18;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3d6c to 007a3d9b has its CatchHandler @ 007a4df4 */
  FUN_0126d9bc(&DAT_01443f18,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079a6fc,0,0);
  DAT_01444748 = &DAT_01443f18;
  DAT_01443f18 = &PTR_FUN_013bc478;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443f18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getDisabledAccountIndexes";
  uStack_98 = 0x1e00000075;
  uStack_148._0_4_ = 0x19;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3e00 to 007a3e2f has its CatchHandler @ 007a4df0 */
  FUN_0126d9bc(&DAT_01443f60,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079ae38,0,0);
  DAT_01444750 = &DAT_01443f60;
  DAT_01443f60 = &PTR_FUN_013bc4b0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443f60,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "isAccountEnabled";
  uStack_98 = 0x1f00000075;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3e94 to 007a3ec3 has its CatchHandler @ 007a4dec */
  FUN_0126d9bc(&DAT_01443fa8,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079b114,0,0);
  DAT_01444758 = &DAT_01443fa8;
  DAT_01443fa8 = &PTR_FUN_013bc4e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443fa8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getAccount";
  uStack_98 = 0x2000000075;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3f28 to 007a3f57 has its CatchHandler @ 007a4de8 */
  FUN_0126d9bc(&DAT_01443ff0,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079b4f0,0,0);
  DAT_01444760 = &DAT_01443ff0;
  DAT_01443ff0 = &PTR_FUN_013bc520;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01443ff0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "deleteAccount";
  uStack_98 = 0x2100000075;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a3fbc to 007a3feb has its CatchHandler @ 007a4de4 */
  FUN_0126d9bc(&DAT_01444038,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079b958,0,0);
  DAT_01444768 = &DAT_01444038;
  DAT_01444038 = &PTR_FUN_013bc558;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444038,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "includeNonStandardSipHeader";
  uStack_148._0_4_ = 0x1b;
  uStack_98 = 0x2200000075;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4050 to 007a407f has its CatchHandler @ 007a4de0 */
  FUN_0126d9bc(&DAT_01444080,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079bcec,0,0);
  DAT_01444770 = &DAT_01444080;
  DAT_01444080 = &PTR_FUN_013bc590;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444080,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  uStack_148._0_4_ = 0x1b;
  uStack_98 = 0x2300000075;
  local_150 = "excludeNonStandardSipHeader";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a40e0 to 007a410f has its CatchHandler @ 007a4ddc */
  FUN_0126d9bc(&DAT_014440c8,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079c42c,0,0);
  DAT_01444778 = &DAT_014440c8;
  DAT_014440c8 = &PTR_FUN_013bc5c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014440c8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getRegistrationState";
  uStack_98 = 0x2400000075;
  uStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4174 to 007a41a3 has its CatchHandler @ 007a4dd8 */
  FUN_0126d9bc(&DAT_01444110,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079ca80,0,0);
  DAT_01444780 = &DAT_01444110;
  DAT_01444110 = &PTR_FUN_013bc600;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444110,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getBalance";
  uStack_98 = 0x2500000075;
  uStack_148._0_4_ = 10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4208 to 007a4237 has its CatchHandler @ 007a4dd4 */
  FUN_0126d9bc(&DAT_01444158,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079cfa4,0,0);
  DAT_01444788 = &DAT_01444158;
  DAT_01444158 = &PTR_FUN_013bc638;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444158,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "checkBalance";
  uStack_98 = 0x2600000075;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a429c to 007a42cb has its CatchHandler @ 007a4dd0 */
  FUN_0126d9bc(&DAT_014441a0,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079d474,0,0);
  DAT_01444790 = &DAT_014441a0;
  DAT_014441a0 = &PTR_FUN_013bc670;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014441a0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "isDndActive";
  uStack_98 = 0x2700000075;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4330 to 007a435f has its CatchHandler @ 007a4dcc */
  FUN_0126d9bc(&DAT_014441e8,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079d7f4,0,0);
  DAT_01444798 = &DAT_014441e8;
  DAT_014441e8 = &PTR_FUN_013bc6a8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014441e8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "queryRate";
  uStack_98 = 0x2800000075;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a43c4 to 007a43f3 has its CatchHandler @ 007a4dc8 */
  FUN_0126d9bc(&DAT_01444230,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079db7c,0,0);
  DAT_014447a0 = &DAT_01444230;
  DAT_01444230 = &PTR_FUN_013bc6e0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444230,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getDefaultAccountId";
  uStack_98 = 0x2900000075;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4458 to 007a4487 has its CatchHandler @ 007a4dc4 */
  FUN_0126d9bc(&DAT_01444278,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079e5d0,0,0);
  DAT_014447a8 = &DAT_01444278;
  DAT_01444278 = &PTR_FUN_013bc718;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444278,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "setDefaultAccount";
  uStack_98 = 0x2a00000075;
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a44ec to 007a451b has its CatchHandler @ 007a4dc0 */
  FUN_0126d9bc(&DAT_014442c0,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079e928,0,0);
  DAT_014447b0 = &DAT_014442c0;
  DAT_014442c0 = &PTR_FUN_013bc750;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014442c0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "moveAccount";
  uStack_98 = 0x2b00000075;
  uStack_148._0_4_ = 0xb;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4580 to 007a45af has its CatchHandler @ 007a4dbc */
  FUN_0126d9bc(&DAT_01444308,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079ec6c,0,0);
  DAT_014447b8 = &DAT_01444308;
  DAT_01444308 = &PTR_FUN_013bc788;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444308,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getVoicemail";
  uStack_98 = 0x2c00000075;
  uStack_148._0_4_ = 0xc;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4614 to 007a4643 has its CatchHandler @ 007a4db8 */
  FUN_0126d9bc(&DAT_01444350,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079f0a0,0,0);
  DAT_014447c0 = &DAT_01444350;
  DAT_01444350 = &PTR_FUN_013bc7c0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444350,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "readyForMessaging";
  uStack_98 = 0x2d00000075;
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a46a8 to 007a46d7 has its CatchHandler @ 007a4db4 */
  FUN_0126d9bc(&DAT_01444398,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079f578,0,0);
  DAT_014447c8 = &DAT_01444398;
  DAT_01444398 = &PTR_FUN_013bc7f8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444398,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "readyForVideo";
  uStack_98 = 0x2e00000075;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a473c to 007a476b has its CatchHandler @ 007a4db0 */
  FUN_0126d9bc(&DAT_014443e0,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079f8bc,0,0);
  DAT_014447d0 = &DAT_014443e0;
  DAT_014443e0 = &PTR_FUN_013bc830;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014443e0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "readyForCallThrough";
  uStack_148._0_4_ = 0x13;
  uStack_98 = 0x2f00000075;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a47d0 to 007a47ff has its CatchHandler @ 007a4dac */
  FUN_0126d9bc(&DAT_01444428,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079fc00,0,0);
  DAT_014447d8 = &DAT_01444428;
  DAT_01444428 = &PTR_FUN_013bc868;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444428,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  uStack_148._0_4_ = 0x13;
  uStack_98 = 0x3000000075;
  local_150 = "supportsWebCallback";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4860 to 007a488f has its CatchHandler @ 007a4da8 */
  FUN_0126d9bc(&DAT_01444470,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_0079ff44,0,0);
  DAT_014447e0 = &DAT_01444470;
  DAT_01444470 = &PTR_FUN_013bc8a0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444470,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "readyForWebCallback";
  uStack_98 = 0x3100000075;
  uStack_148._0_4_ = 0x13;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a48f4 to 007a4923 has its CatchHandler @ 007a4da4 */
  FUN_0126d9bc(&DAT_014444b8,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a029c,0,0);
  DAT_014447e8 = &DAT_014444b8;
  DAT_014444b8 = &PTR_FUN_013bc8d8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014444b8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getBlf";
  uStack_148._0_4_ = 6;
  uStack_98 = 0x3200000075;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4988 to 007a49b7 has its CatchHandler @ 007a4da0 */
  FUN_0126d9bc(&DAT_01444500,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a05e0,0,0);
  DAT_014447f0 = &DAT_01444500;
  DAT_01444500 = &PTR_FUN_013bc910;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444500,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  uStack_148._0_4_ = 6;
  uStack_98 = 0x3300000075;
  local_150 = "addBlf";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4a18 to 007a4a47 has its CatchHandler @ 007a4d9c */
  FUN_0126d9bc(&DAT_01444548,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a0ac4,0,0);
  DAT_014447f8 = &DAT_01444548;
  DAT_01444548 = &PTR_FUN_013bc948;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444548,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "removeBlf";
  uStack_98 = 0x3400000075;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4aac to 007a4adb has its CatchHandler @ 007a4d98 */
  FUN_0126d9bc(&DAT_01444590,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a0f98,0,0);
  DAT_01444800 = &DAT_01444590;
  DAT_01444590 = &PTR_FUN_013bc980;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444590,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getAllBlfUris";
  uStack_98 = 0x3500000075;
  uStack_148._0_4_ = 0xd;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4b40 to 007a4b6f has its CatchHandler @ 007a4d94 */
  FUN_0126d9bc(&DAT_014445d8,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a146c,0,0);
  DAT_01444808 = &DAT_014445d8;
  DAT_014445d8 = &PTR_FUN_013bc9b8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014445d8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "addSubscription";
  uStack_98 = 0x3600000075;
  uStack_148._0_4_ = 0xf;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4bd4 to 007a4c03 has its CatchHandler @ 007a4d90 */
  FUN_0126d9bc(&DAT_01444620,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a1a4c,0,0);
  DAT_01444810 = &DAT_01444620;
  DAT_01444620 = &PTR_FUN_013bc9f0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444620,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "removeSubscription";
  uStack_98 = 0x3700000075;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4c68 to 007a4c97 has its CatchHandler @ 007a4d8c */
  FUN_0126d9bc(&DAT_01444668,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a2218,0,0);
  DAT_01444818 = &DAT_01444668;
  DAT_01444668 = &PTR_FUN_013bca28;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01444668,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Registration.cpp"
  ;
  local_150 = "getAllSubscriptionIds";
  uStack_98 = 0x3800000075;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x15);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 007a4cfc to 007a4d2b has its CatchHandler @ 007a4d88 */
  FUN_0126d9bc(&DAT_014446b0,&local_a0,&pcStack_70,&DAT_01443b48,&LAB_007a26c0,0,0);
  DAT_01444820 = &DAT_014446b0;
  DAT_014446b0 = &PTR_FUN_013bca60;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_014446b0,&PTR_LOOP_013a9710);
  return;
}

