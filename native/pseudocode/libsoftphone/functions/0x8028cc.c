// rea decompile_all
// name: _INIT_237
// address: 0x8028cc
// body: available
// range: 0x8028cc-0x802fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_237(void)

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
                    /* try { // try from 0080293c to 00802947 has its CatchHandler @ 00803098 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 00802968 to 00802973 has its CatchHandler @ 00803094 */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 00802998 to 008029a3 has its CatchHandler @ 00803090 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 008029c4 to 008029cf has its CatchHandler @ 0080308c */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 008029f4 to 008029ff has its CatchHandler @ 00803088 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 00802a24 to 00802a2f has its CatchHandler @ 00803084 */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_0144bc28 = 0;
  DAT_0144bc30 = 0;
                    /* try { // try from 00802a44 to 00802acf has its CatchHandler @ 008030bc */
  FUN_0065a2e4(&DAT_0144bc28,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_0144bc28,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_0144bc28,local_120,auStack_118);
  FUN_0065a2e4(&DAT_0144bc28,local_108,auStack_100);
  FUN_0065a2e4(&DAT_0144bc28,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_0144bc28,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_0144bc28,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_0144bc28,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_0144bc38,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144bc38,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_0144bc48,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144bc48,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_0144bc58,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_0144bc58,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.forms.activity.AccountActivity";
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
                    /* try { // try from 00802c08 to 00802c3b has its CatchHandler @ 00803034 */
  FUN_0126eae8(cz::acrobits::forms::activity::AccountActivity::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/forms/activity/AccountActivity.cpp"
               ,0x2000000073,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00802c4c to 00802c53 has its CatchHandler @ 00802fd4 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00802c68 to 00802c6f has its CatchHandler @ 00802fd0 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::forms::activity::AccountActivity::theClass,
               &PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.forms.activity.AccountActivity$ExtProvAgent";
  local_68 = 0x37;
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
                    /* try { // try from 00802cbc to 00802cf3 has its CatchHandler @ 00802fec */
  FUN_0126eae8(cz::acrobits::forms::activity::AccountActivity::ExtProvAgent::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/forms/activity/AccountActivity.cpp"
               ,0x2100000073,1,&DAT_0149e1b8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00802d04 to 00802d0b has its CatchHandler @ 00802fcc */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 00802d20 to 00802d27 has its CatchHandler @ 00802fc8 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::forms::activity::AccountActivity::ExtProvAgent::theClass,
               &PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/forms/activity/AccountActivity.cpp"
  ;
  uStack_148 = 0x2300000073;
  FUN_0064b728(&DAT_0144be68,&local_150,
               cz::acrobits::forms::activity::AccountActivity::ExtProvAgent::theClass,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0144be68,&PTR_LOOP_013a9710);
  local_150 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/forms/activity/AccountActivity.cpp"
  ;
  local_a0 = "extProvRequestCallback";
  uStack_148 = 0x2500000073;
  uStack_98 = CONCAT44(uStack_98._4_4_,0x16);
  FUN_007fe1f8(&DAT_0144beb8,&local_150,1,&local_a0,
               cz::acrobits::forms::activity::AccountActivity::theClass,0,0);
  __cxa_atexit(FUN_0126cbac,&DAT_0144beb8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/forms/activity/AccountActivity.cpp"
  ;
  local_150 = "needsExternalProvisioning";
  uStack_98 = 0x2700000073;
  uStack_148._0_4_ = 0x19;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00802e28 to 00802e53 has its CatchHandler @ 00802fe0 */
  FUN_0126d9bc(&DAT_0144bf08,&local_a0,&pcStack_70,
               cz::acrobits::forms::activity::AccountActivity::theClass,&LAB_008012d0,0,0);
  DAT_0144bfe0 = &DAT_0144bf08;
  DAT_0144bf08 = &PTR_FUN_013c0da0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144bf08,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/forms/activity/AccountActivity.cpp"
  ;
  local_150 = "extProvRequest";
  uStack_98 = 0x2800000073;
  uStack_148._0_4_ = 0xe;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00802eb8 to 00802ee7 has its CatchHandler @ 00802fdc */
  FUN_0126d9bc(&DAT_0144bf50,&local_a0,&pcStack_70,
               cz::acrobits::forms::activity::AccountActivity::theClass,&LAB_008019c0,0,0);
  DAT_0144bfe8 = &DAT_0144bf50;
  DAT_0144bf50 = &PTR_FUN_013c0dd8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144bf50,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/forms/activity/AccountActivity.cpp"
  ;
  local_150 = "mExtProvAgent";
  uStack_98 = 0x2a00000073;
  uStack_148 = CONCAT44(uStack_148._4_4_,0xd);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 00802f4c to 00802f73 has its CatchHandler @ 00802fd8 */
  FUN_0126b128(&DAT_0144bf98,&local_a0,1,0,&pcStack_70,
               cz::acrobits::forms::activity::AccountActivity::theClass);
  DAT_0144bfd8 = cz::acrobits::forms::activity::AccountActivity::ExtProvAgent::theClass;
  DAT_0144bf98 = &PTR_FUN_013c0e10;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126b450,&DAT_0144bf98,&PTR_LOOP_013a9710);
  return;
}

