// rea decompile_all
// name: _INIT_308
// address: 0x8a6158
// body: available
// range: 0x8a6158-0x8a702f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_308(void)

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
                    /* try { // try from 008a61c8 to 008a61d3 has its CatchHandler @ 008a70f0 */
  FUN_0121c414(&uStack_130,&local_a0);
  uStack_98._0_4_ = 3;
  local_a0 = "two";
  local_120[0] = 2;
                    /* try { // try from 008a61f4 to 008a61ff has its CatchHandler @ 008a70ec */
  FUN_0121c414(auStack_118,&local_a0);
  local_108[0] = 3;
  local_a0 = "few";
  uStack_98._0_4_ = 3;
                    /* try { // try from 008a6224 to 008a622f has its CatchHandler @ 008a70e8 */
  FUN_0121c414(auStack_100,&local_a0);
  local_a0 = "many";
  local_f0[0] = 4;
  uStack_98._0_4_ = 4;
                    /* try { // try from 008a6250 to 008a625b has its CatchHandler @ 008a70e4 */
  FUN_0121c414(auStack_e8,&local_a0);
  local_d8[0] = 5;
  local_a0 = "other";
  uStack_98._0_4_ = 5;
                    /* try { // try from 008a6280 to 008a628b has its CatchHandler @ 008a70e0 */
  FUN_0121c414(auStack_d0,&local_a0);
  local_c0[0] = 6;
  local_a0 = "singular";
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
                    /* try { // try from 008a62b0 to 008a62bb has its CatchHandler @ 008a70dc */
  FUN_0121c414(auStack_b8,&local_a0);
  DAT_01457a48 = 0;
  DAT_01457a50 = 0;
                    /* try { // try from 008a62d0 to 008a635b has its CatchHandler @ 008a7114 */
  FUN_0065a2e4(&DAT_01457a48,&local_150,&uStack_148);
  FUN_0065a2e4(&DAT_01457a48,&local_138,&uStack_130);
  FUN_0065a2e4(&DAT_01457a48,local_120,auStack_118);
  FUN_0065a2e4(&DAT_01457a48,local_108,auStack_100);
  FUN_0065a2e4(&DAT_01457a48,local_f0,auStack_e8);
  FUN_0065a2e4(&DAT_01457a48,local_d8,auStack_d0);
  FUN_0065a2e4(&DAT_01457a48,local_c0,auStack_b8);
  FUN_0121c4d4(auStack_b8);
  FUN_0121c4d4(auStack_d0);
  FUN_0121c4d4(auStack_e8);
  FUN_0121c4d4(auStack_100);
  FUN_0121c4d4(auStack_118);
  FUN_0121c4d4(&uStack_130);
  FUN_0121c4d4(&uStack_148);
  __cxa_atexit(&LAB_00658b80,&DAT_01457a48,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 0x11;
  local_150 = "_default_override";
  FUN_0121c414(&DAT_01457a58,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01457a58,&PTR_LOOP_013a9710);
  uStack_148._0_4_ = 8;
  local_150 = "_default";
  FUN_0121c414(&DAT_01457a68,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01457a68,&PTR_LOOP_013a9710);
  uStack_148 = CONCAT44(uStack_148._4_4_,2);
  local_150 = "en";
  FUN_0121c414(&DAT_01457a78,&local_150);
  __cxa_atexit(FUN_00658b84,&DAT_01457a78,&PTR_LOOP_013a9710);
  local_128 = (long *)0x0;
  local_78 = (long *)0x0;
  pcStack_70 = "cz.acrobits.softphone.message.MessageUtil";
  local_68 = 0x29;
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
                    /* try { // try from 008a6490 to 008a64c7 has its CatchHandler @ 008a708c */
  FUN_0126eae8(cz::acrobits::softphone::message::MessageUtil::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
               ,0xe0000007c,1,&DAT_014a2be8,&pcStack_70,&local_150,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008a64d8 to 008a64df has its CatchHandler @ 008a7034 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 008a64f4 to 008a64fb has its CatchHandler @ 008a7030 */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::softphone::message::MessageUtil::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isActivationStateDisabled";
  uStack_148._0_4_ = 0x19;
  uStack_98 = 0x120000007c;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6550 to 008a657b has its CatchHandler @ 008a7080 */
  FUN_0126d9bc(&DAT_01457b88,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_0089f760,0,0);
  DAT_014581e8 = &DAT_01457b88;
  DAT_01457b88 = &PTR_FUN_013c7ae8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457b88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  uStack_148._0_4_ = 0x19;
  uStack_98 = 0x130000007c;
  local_150 = "isActivationStateInActive";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a65dc to 008a660b has its CatchHandler @ 008a707c */
  FUN_0126d9bc(&DAT_01457bd0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_0089fafc,0,0);
  DAT_014581f0 = &DAT_01457bd0;
  DAT_01457bd0 = &PTR_FUN_013c7b20;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457bd0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isActivationStateActive";
  uStack_98 = 0x140000007c;
  uStack_148._0_4_ = 0x17;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6670 to 008a669f has its CatchHandler @ 008a7078 */
  FUN_0126d9bc(&DAT_01457c18,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_0089fe98,0,0);
  DAT_014581f8 = &DAT_01457c18;
  DAT_01457c18 = &PTR_FUN_013c7b58;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457c18,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isActivationStateAgentBusy";
  uStack_98 = 0x150000007c;
  uStack_148._0_4_ = 0x1a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6704 to 008a6733 has its CatchHandler @ 008a7074 */
  FUN_0126d9bc(&DAT_01457c60,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a0234,0,0);
  DAT_01458200 = &DAT_01457c60;
  DAT_01457c60 = &PTR_FUN_013c7b90;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457c60,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "getActivationPageUrl";
  uStack_148._0_4_ = 0x14;
  uStack_98 = 0x160000007c;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6798 to 008a67c7 has its CatchHandler @ 008a7070 */
  FUN_0126d9bc(&DAT_01457ca8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a05d0,0,0);
  DAT_01458208 = &DAT_01457ca8;
  DAT_01457ca8 = &PTR_FUN_013c7bc8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457ca8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  uStack_148._0_4_ = 0x14;
  uStack_98 = 0x170000007c;
  local_150 = "startActivationAgent";
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6828 to 008a6857 has its CatchHandler @ 008a706c */
  FUN_0126d9bc(&DAT_01457cf0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a0924,0,0);
  DAT_01458210 = &DAT_01457cf0;
  DAT_01457cf0 = &PTR_FUN_013c7c00;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457cf0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "setActivationStateCallback";
  uStack_98 = 0x180000007c;
  uStack_148._0_4_ = 0x1a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a68bc to 008a68eb has its CatchHandler @ 008a7068 */
  FUN_0126d9bc(&DAT_01457d38,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a0cb0,0,0);
  DAT_01458218 = &DAT_01457d38;
  DAT_01457d38 = &PTR_FUN_013c7c38;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457d38,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "activationButtonClicked";
  uStack_98 = 0x190000007c;
  uStack_148._0_4_ = 0x17;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6950 to 008a697f has its CatchHandler @ 008a7064 */
  FUN_0126d9bc(&DAT_01457d80,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a1370,0,0);
  DAT_01458220 = &DAT_01457d80;
  DAT_01457d80 = &PTR_FUN_013c7c70;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457d80,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isActivationAgentAvailable";
  uStack_98 = 0x1a0000007c;
  uStack_148._0_4_ = 0x1a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a69e4 to 008a6a13 has its CatchHandler @ 008a7060 */
  FUN_0126d9bc(&DAT_01457dc8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a16fc,0,0);
  DAT_01458228 = &DAT_01457dc8;
  DAT_01457dc8 = &PTR_FUN_013c7ca8;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457dc8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isGroupChatSupported";
  uStack_98 = 0x1b0000007c;
  uStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6a78 to 008a6aa7 has its CatchHandler @ 008a705c */
  FUN_0126d9bc(&DAT_01457e10,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a1a88,0,0);
  DAT_01458230 = &DAT_01457e10;
  DAT_01457e10 = &PTR_FUN_013c7ce0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457e10,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isRemoteMsgDeleteSupported";
  uStack_98 = 0x1c0000007c;
  uStack_148._0_4_ = 0x1a;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6b0c to 008a6b3b has its CatchHandler @ 008a7058 */
  FUN_0126d9bc(&DAT_01457e58,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a1e04,0,0);
  DAT_01458238 = &DAT_01457e58;
  DAT_01457e58 = &PTR_FUN_013c7d18;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457e58,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isLocalMsgDeleteSupported";
  uStack_98 = 0x1d0000007c;
  uStack_148._0_4_ = 0x19;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6ba0 to 008a6bcf has its CatchHandler @ 008a7054 */
  FUN_0126d9bc(&DAT_01457ea0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a2160,0,0);
  DAT_01458240 = &DAT_01457ea0;
  DAT_01457ea0 = &PTR_FUN_013c7d50;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457ea0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "deleteMsgOnServer";
  uStack_98 = 0x1e0000007c;
  uStack_148._0_4_ = 0x11;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6c34 to 008a6c63 has its CatchHandler @ 008a7050 */
  FUN_0126d9bc(&DAT_01457ee8,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a24bc,0,0);
  DAT_01458248 = &DAT_01457ee8;
  DAT_01457ee8 = &PTR_FUN_013c7d88;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457ee8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "deleteMsgsOnServer";
  uStack_98 = 0x1f0000007c;
  uStack_148._0_4_ = 0x12;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6cc8 to 008a6cf7 has its CatchHandler @ 008a704c */
  FUN_0126d9bc(&DAT_01457f30,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a2b84,0,0);
  DAT_01458250 = &DAT_01457f30;
  DAT_01457f30 = &PTR_FUN_013c7dc0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457f30,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "deleteStreamOnServer";
  uStack_98 = 0x200000007c;
  uStack_148._0_4_ = 0x14;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6d5c to 008a6d8b has its CatchHandler @ 008a7048 */
  FUN_0126d9bc(&DAT_01457f78,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a3738,0,0);
  DAT_01458258 = &DAT_01457f78;
  DAT_01457f78 = &PTR_FUN_013c7e98;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457f78,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isFetchMsgOnServerEnabled";
  uStack_98 = 0x210000007c;
  uStack_148._0_4_ = 0x19;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6df0 to 008a6e1f has its CatchHandler @ 008a7044 */
  FUN_0126d9bc(&DAT_01457fc0,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a3ed8,0,0);
  DAT_01458260 = &DAT_01457fc0;
  DAT_01457fc0 = &PTR_FUN_013c7ed0;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01457fc0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isFetchMsgOnServerInProgress";
  uStack_98 = 0x220000007c;
  uStack_148._0_4_ = 0x1c;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6e84 to 008a6eb3 has its CatchHandler @ 008a7040 */
  FUN_0126d9bc(&DAT_01458008,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a4234,0,0);
  DAT_01458268 = &DAT_01458008;
  DAT_01458008 = &PTR_FUN_013c7f08;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01458008,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "isFetchMsgOnServerActive";
  uStack_98 = 0x230000007c;
  uStack_148._0_4_ = 0x18;
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6f18 to 008a6f47 has its CatchHandler @ 008a703c */
  FUN_0126d9bc(&DAT_01458050,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a4590,0,0);
  DAT_01458270 = &DAT_01458050;
  DAT_01458050 = &PTR_FUN_013c7f40;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01458050,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/message/MessageUtil.cpp"
  ;
  local_150 = "fetchMsgOnServer";
  uStack_98 = 0x240000007c;
  uStack_148 = CONCAT44(uStack_148._4_4_,0x10);
  FUN_0121c414(&pcStack_70,&local_150);
                    /* try { // try from 008a6fac to 008a6fdb has its CatchHandler @ 008a7038 */
  FUN_0126d9bc(&DAT_01458098,&local_a0,&pcStack_70,
               cz::acrobits::softphone::message::MessageUtil::theClass,&LAB_008a48ec,0,0);
  DAT_01458278 = &DAT_01458098;
  DAT_01458098 = &PTR_FUN_013c7f78;
  FUN_0121c4d4(&pcStack_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01458098,&PTR_LOOP_013a9710);
  return;
}

