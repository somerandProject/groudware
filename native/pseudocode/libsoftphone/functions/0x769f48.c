// rea decompile_all
// name: _INIT_176
// address: 0x769f48
// body: available
// range: 0x769f48-0x76a737 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_176(void)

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
                    /* try { // try from 00769fb8 to 00769fc3 has its CatchHandler @ 0076a7c8 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00769fe4 to 00769fef has its CatchHandler @ 0076a7c4 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 0076a014 to 0076a01f has its CatchHandler @ 0076a7c0 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 0076a040 to 0076a04b has its CatchHandler @ 0076a7bc */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 0076a070 to 0076a07b has its CatchHandler @ 0076a7b8 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 0076a0a0 to 0076a0ab has its CatchHandler @ 0076a7b4 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01440c10 = 0;
  DAT_01440c18 = 0;
                    /* try { // try from 0076a0c0 to 0076a14b has its CatchHandler @ 0076a7ec */
  FUN_0065a2e4(&DAT_01440c10,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01440c10,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01440c10,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01440c10,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01440c10,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01440c10,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01440c10,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01440c10,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01440c20,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01440c20,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01440c30,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01440c30,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01440c40,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01440c40,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.libsoftphone.Instance$Contacts$Smart";
  local_68 = 0x30;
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
                    /* try { // try from 0076a280 to 0076a2b7 has its CatchHandler @ 0076a764 */
  FUN_0126eae8(&DAT_01440c50,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
               ,0xa00000077,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0076a2c8 to 0076a2cf has its CatchHandler @ 0076a73c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0076a2e4 to 0076a2eb has its CatchHandler @ 0076a738 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_01440c50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
  ;
  local_150 = "find";
  uStack_98 = 0xc00000077;
  uStack_148._0_4_ = 4;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076a340 to 0076a36b has its CatchHandler @ 0076a758 */
  FUN_0126d9bc(&DAT_01440d50,&local_a0,&pcStack_70,&DAT_01440c50,&LAB_00766f7c,0,0);
  DAT_01441050 = &DAT_01440d50;
  DAT_01440d50 = &PTR_FUN_013ba5b0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440d50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
  ;
  local_150 = "canonize";
  uStack_98 = 0xd00000077;
  uStack_148._0_4_ = 8;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076a3d0 to 0076a3ff has its CatchHandler @ 0076a754 */
  FUN_0126d9bc(&DAT_01440d98,&local_a0,&pcStack_70,&DAT_01440c50,&LAB_0076744c,0,0);
  DAT_01441058 = &DAT_01440d98;
  DAT_01440d98 = &PTR_FUN_013ba5e8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440d98,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
  ;
  local_150 = "isEnabled";
  uStack_98 = 0xe00000077;
  uStack_148._0_4_ = 9;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076a464 to 0076a493 has its CatchHandler @ 0076a750 */
  FUN_0126d9bc(&DAT_01440de0,&local_a0,&pcStack_70,&DAT_01440c50,&LAB_0076791c,0,0);
  DAT_01441060 = &DAT_01440de0;
  DAT_01440de0 = &PTR_FUN_013ba620;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440de0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
  ;
  local_150 = "list";
  uStack_98 = 0xf00000077;
  uStack_148._0_4_ = 4;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076a4f8 to 0076a527 has its CatchHandler @ 0076a74c */
  FUN_0126d9bc(&DAT_01440e28,&local_a0,&pcStack_70,&DAT_01440c50,&LAB_00767cac,0,0);
  DAT_01441068 = &DAT_01440e28;
  DAT_01440e28 = &PTR_FUN_013ba658;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440e28,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
  ;
  local_150 = "ensureValidState";
  uStack_98 = 0x1000000077;
  uStack_148._0_4_ = 0x10;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076a58c to 0076a5bb has its CatchHandler @ 0076a748 */
  FUN_0126d9bc(&DAT_01440e70,&local_a0,&pcStack_70,&DAT_01440c50,&LAB_0076810c,0,0);
  DAT_01441070 = &DAT_01440e70;
  DAT_01440e70 = &PTR_FUN_013ba690;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440e70,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
  ;
  local_150 = "invite";
  uStack_98 = 0x1100000077;
  uStack_148._0_4_ = 6;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076a620 to 0076a64f has its CatchHandler @ 0076a744 */
  FUN_0126d9bc(&DAT_01440eb8,&local_a0,&pcStack_70,&DAT_01440c50,&LAB_0076848c,0,0);
  DAT_01441078 = &DAT_01440eb8;
  DAT_01440eb8 = &PTR_FUN_013ba6c8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440eb8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/JNI/cz/acrobits/libsoftphone/Instance.Contacts.Smart.cpp"
  ;
  local_150 = "isInvitationCreatedServiceConfigured";
  uStack_98 = 0x1200000077;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x24);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 0076a6b4 to 0076a6e3 has its CatchHandler @ 0076a740 */
  FUN_0126d9bc(&DAT_01440f00,&local_a0,&pcStack_70,&DAT_01440c50,&LAB_00768e44,0,0);
  DAT_01441080 = &DAT_01440f00;
  DAT_01440f00 = &PTR_FUN_013ba700;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01440f00,&PTR_LOOP_013a9710);
  return;
}

