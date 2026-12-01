// rea decompile_all
// name: _INIT_568
// address: 0x12adc5c
// body: available
// range: 0x12adc5c-0x12ae9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_568(void)

{
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined7 uStack_98;
  undefined1 local_91;
  undefined7 uStack_90;
  long *local_88;
  undefined **local_80;
  undefined **ppuStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  char *local_50;
  undefined4 local_48;
  
  local_58 = (long *)0x0;
  local_88 = (long *)0x0;
  local_50 = "cz.acrobits.ali.Xml";
  local_48 = 0x13;
  ppuStack_78 = (undefined **)0x0;
  local_80 = (undefined **)0x0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  uStack_a8 = 0;
  local_b0 = (char *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_91 = 0;
  uStack_90 = 0;
                    /* try { // try from 012adca4 to 012adcdb has its CatchHandler @ 012aea68 */
  FUN_0126eae8(&DAT_0149e6c0,"/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp",
               0x170000003b,1,&DAT_0149e1b8,&local_50,&local_80,&local_b0);
  if (local_88 != (long *)0x0) {
                    /* try { // try from 012adcec to 012adcf3 has its CatchHandler @ 012aea00 */
    (**(code **)(*local_88 + 0x18))(local_88,&local_b0);
    local_88 = (long *)0x0;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 012add08 to 012add0f has its CatchHandler @ 012ae9fc */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&DAT_0149e6c0,&PTR_LOOP_013a9710);
  local_80 = (undefined **)0x283684;
  ppuStack_78 = (undefined **)0x190000003b;
  FUN_0064b728(&DAT_0149e7c0,&local_80,&DAT_0149e6c0,1);
  __cxa_atexit(FUN_0126cbac,&DAT_0149e7c0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x2a9fe9;
  ppuStack_78._0_4_ = 5;
  uStack_a8 = 0x1b0000003b;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012addb4 to 012adddf has its CatchHandler @ 012aea54 */
  FUN_0126d9bc(&DAT_0149e810,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a6c2c,&local_80,1);
  DAT_0149ef00 = &DAT_0149e810;
  DAT_0149e810 = &PTR_FUN_013fa300;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e810,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  ppuStack_78._0_4_ = 5;
  local_80 = (undefined **)0x2c8aed;
  uStack_a8 = 0x1d0000003b;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ade44 to 012ade73 has its CatchHandler @ 012aea50 */
  FUN_0126d9bc(&DAT_0149e858,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a7218,&local_80,1);
  DAT_0149ef08 = &DAT_0149e858;
  DAT_0149e858 = &PTR_FUN_013fa338;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e858,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x2c8aed;
  uStack_a8 = 0x1f0000003b;
  ppuStack_78._0_4_ = 5;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012aded4 to 012adf03 has its CatchHandler @ 012aea4c */
  FUN_0126d9bc(&DAT_0149e8a0,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a771c,&local_80,1);
  DAT_0149ef10 = &DAT_0149e8a0;
  DAT_0149e8a0 = &PTR_FUN_013fa370;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e8a0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)&DAT_002ac2db;
  uStack_a8 = 0x200000003b;
  ppuStack_78._0_4_ = 4;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012adf6c to 012adf9b has its CatchHandler @ 012aea48 */
  FUN_0126d9bc(&DAT_0149e8e8,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a7ca4,&local_80,1);
  DAT_0149ef18 = &DAT_0149e8e8;
  DAT_0149e8e8 = &PTR_FUN_013fa3a8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e8e8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x2a59b1;
  uStack_a8 = 0x220000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,6);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae00c to 012ae03b has its CatchHandler @ 012aea44 */
  FUN_0126d9bc(&DAT_0149e930,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a81fc,&local_80,2);
  DAT_0149ef20 = &DAT_0149e930;
  DAT_0149e930 = &PTR_FUN_013fa3e0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e930,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x283ae2;
  uStack_a8 = 0x230000003b;
  ppuStack_78._0_4_ = 8;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae0a4 to 012ae0d3 has its CatchHandler @ 012aea40 */
  FUN_0126d9bc(&DAT_0149e978,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a8688,&local_80,1);
  DAT_0149ef28 = &DAT_0149e978;
  DAT_0149e978 = &PTR_FUN_013fa418;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e978,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)&DAT_002b931e;
  ppuStack_78._0_4_ = 4;
  uStack_a8 = 0x250000003b;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae13c to 012ae16b has its CatchHandler @ 012aea3c */
  FUN_0126d9bc(&DAT_0149e9c0,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a8ba0,&local_80,1);
  DAT_0149ef30 = &DAT_0149e9c0;
  DAT_0149e9c0 = &PTR_FUN_013fa450;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149e9c0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  ppuStack_78._0_4_ = 4;
  uStack_a8 = 0x260000003b;
  local_80 = (undefined **)&DAT_002a43f2;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae1d0 to 012ae1ff has its CatchHandler @ 012aea38 */
  FUN_0126d9bc(&DAT_0149ea08,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a9050,&local_80,1);
  DAT_0149ef38 = &DAT_0149ea08;
  DAT_0149ea08 = &PTR_FUN_013fa488;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ea08,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x28f926;
  uStack_a8 = 0x280000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,7);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae268 to 012ae297 has its CatchHandler @ 012aea34 */
  FUN_0126d9bc(&DAT_0149ea50,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a94c4,&local_80,2);
  DAT_0149ef40 = &DAT_0149ea50;
  DAT_0149ea50 = &PTR_FUN_013fa4c0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ea50,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x29e50a;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,8);
  uStack_a8 = 0x2a0000003b;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae300 to 012ae32f has its CatchHandler @ 012aea30 */
  FUN_0126d9bc(&DAT_0149ea98,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a99bc,&local_80,2);
  DAT_0149ef48 = &DAT_0149ea98;
  DAT_0149ea98 = &PTR_FUN_013fa4f8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ea98,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,8);
  uStack_a8 = 0x2c0000003b;
  local_80 = (undefined **)0x2acf4e;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae394 to 012ae3c3 has its CatchHandler @ 012aea2c */
  FUN_0126d9bc(&DAT_0149eae0,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012a9ca8,&local_80,2);
  DAT_0149ef50 = &DAT_0149eae0;
  DAT_0149eae0 = &PTR_FUN_013fa530;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149eae0,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x26ef45;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xc);
  uStack_a8 = 0x2e0000003b;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae42c to 012ae45b has its CatchHandler @ 012aea28 */
  FUN_0126d9bc(&DAT_0149eb28,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012aa340,&local_80,2);
  DAT_0149ef58 = &DAT_0149eb28;
  DAT_0149eb28 = &PTR_FUN_013fa568;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149eb28,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xc);
  uStack_a8 = 0x300000003b;
  local_80 = (undefined **)0x286ccf;
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae4c0 to 012ae4ef has its CatchHandler @ 012aea24 */
  FUN_0126d9bc(&DAT_0149eb70,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012aa8e0,&local_80,2);
  DAT_0149ef60 = &DAT_0149eb70;
  DAT_0149eb70 = &PTR_FUN_013fa5a0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149eb70,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x286479;
  uStack_a8 = 0x320000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,8);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae558 to 012ae587 has its CatchHandler @ 012aea20 */
  FUN_0126d9bc(&DAT_0149ebb8,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012aaf40,&local_80,2);
  DAT_0149ef68 = &DAT_0149ebb8;
  DAT_0149ebb8 = &PTR_FUN_013fa5d8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ebb8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x297e98;
  uStack_a8 = 0x340000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xb);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae5f0 to 012ae61f has its CatchHandler @ 012aea1c */
  FUN_0126d9bc(&DAT_0149ec00,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012ab4c0,&local_80,2);
  DAT_0149ef70 = &DAT_0149ec00;
  DAT_0149ec00 = &PTR_FUN_013fa610;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ec00,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x2807f1;
  uStack_a8 = 0x360000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,8);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae688 to 012ae6b7 has its CatchHandler @ 012aea18 */
  FUN_0126d9bc(&DAT_0149ec48,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012ab954,&local_80,2);
  DAT_0149ef78 = &DAT_0149ec48;
  DAT_0149ec48 = &PTR_FUN_013fa648;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ec48,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x289bce;
  uStack_a8 = 0x380000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xd);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae720 to 012ae74f has its CatchHandler @ 012aea14 */
  FUN_0126d9bc(&DAT_0149ec90,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012abf54,&local_80,2);
  DAT_0149ef80 = &DAT_0149ec90;
  DAT_0149ec90 = &PTR_FUN_013fa680;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ec90,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x294ea3;
  uStack_a8 = 0x3a0000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xb);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae7b8 to 012ae7e7 has its CatchHandler @ 012aea10 */
  FUN_0126d9bc(&DAT_0149ecd8,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012ac400,&local_80,2);
  DAT_0149ef88 = &DAT_0149ecd8;
  DAT_0149ecd8 = &PTR_FUN_013fa6b8;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ecd8,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x2715c4;
  uStack_a8 = 0x3c0000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0x15);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae850 to 012ae87f has its CatchHandler @ 012aea0c */
  FUN_0126d9bc(&DAT_0149ed20,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012ac8f4,&local_80,2);
  DAT_0149ef90 = &DAT_0149ed20;
  DAT_0149ed20 = &PTR_FUN_013fa6f0;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ed20,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x2a6f36;
  uStack_a8 = 0x3e0000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,0xe);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae8e8 to 012ae917 has its CatchHandler @ 012aea08 */
  FUN_0126d9bc(&DAT_0149ed68,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012ad084,&local_80,2);
  DAT_0149ef98 = &DAT_0149ed68;
  DAT_0149ed68 = &PTR_FUN_013fa728;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149ed68,&PTR_LOOP_013a9710);
  local_b0 = "/builds/master/acrobits/ali/src/JNI/cz/acrobits/ali/Xml.cpp";
  local_80 = (undefined **)0x274d7b;
  uStack_a8 = 0x400000003b;
  ppuStack_78 = (undefined **)CONCAT44(ppuStack_78._4_4_,9);
  FUN_0121c414(&local_50,&local_80);
  local_80 = &PTR_s_silent_013f7790;
  ppuStack_78 = &PTR_s_thread_safe_013f77a0;
                    /* try { // try from 012ae980 to 012ae9af has its CatchHandler @ 012aea04 */
  FUN_0126d9bc(&DAT_0149edb0,&local_b0,&local_50,&DAT_0149e6c0,&LAB_012ad3bc,&local_80,2);
  DAT_0149efa0 = &DAT_0149edb0;
  DAT_0149edb0 = &PTR_FUN_013fa760;
  FUN_0121c4d4(&local_50);
  __cxa_atexit(FUN_0126dc08,&DAT_0149edb0,&PTR_LOOP_013a9710);
  return;
}

