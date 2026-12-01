// rea decompile_all
// name: _INIT_303
// address: 0x898714
// body: available
// range: 0x898714-0x898e97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_303(void)

{
  char *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  char *local_40;
  undefined4 local_38;
  
  local_48 = (long *)0x0;
  local_78 = (long *)0x0;
  local_40 = "cz.acrobits.softphone.quickdial.QuickDialItem";
  local_38 = 0x2d;
  uStack_68 = 0;
  local_70 = (char *)0x0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_51 = 0;
  uStack_50 = 0;
  uStack_98 = 0;
  local_a0 = (char *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
                    /* try { // try from 00898758 to 0089878f has its CatchHandler @ 00898edc */
  FUN_0126eae8(&cz::acrobits::softphone::quickdial::QuickDialItem::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
               ,0xa00000080,1,&DAT_0143b930,&local_40,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008987a0 to 008987a7 has its CatchHandler @ 00898e9c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if (local_48 != (long *)0x0) {
                    /* try { // try from 008987bc to 008987c3 has its CatchHandler @ 00898e98 */
    (**(code **)(*local_48 + 0x18))(local_48,&local_70);
    local_48 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,&cz::acrobits::softphone::quickdial::QuickDialItem::theClass,
               &PTR_LOOP_013a9710);
  local_70 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  uStack_68 = 0xc00000080;
  FUN_0064b728(&DAT_01456f88,&local_70,&cz::acrobits::softphone::quickdial::QuickDialItem::theClass,
               1);
  __cxa_atexit(FUN_0126cbac,&DAT_01456f88,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "construct";
  uStack_98 = 0xe00000080;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 0089885c to 00898887 has its CatchHandler @ 00898ec8 */
  FUN_0126d9bc(&DAT_01456fd8,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_00895afc,0,0);
  DAT_014572f0 = &DAT_01456fd8;
  DAT_01456fd8 = &PTR_FUN_013c73a8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01456fd8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "clone";
  uStack_98 = 0xf00000080;
  uStack_68._0_4_ = 5;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 008988ec to 0089891b has its CatchHandler @ 00898ec4 */
  FUN_0126d9bc(&DAT_01457020,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_008960e8,0,0);
  DAT_014572f8 = &DAT_01457020;
  DAT_01457020 = &PTR_FUN_013c73e0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01457020,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getDisplayName";
  uStack_98 = 0x1000000080;
  uStack_68._0_4_ = 0xe;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898980 to 008989af has its CatchHandler @ 00898ec0 */
  FUN_0126d9bc(&DAT_01457068,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_008966f4,0,0);
  DAT_01457300 = &DAT_01457068;
  DAT_01457068 = &PTR_FUN_013c7418;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01457068,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getUri";
  uStack_98 = 0x1100000080;
  uStack_68._0_4_ = 6;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898a14 to 00898a43 has its CatchHandler @ 00898ebc */
  FUN_0126d9bc(&DAT_014570b0,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_00896d14,0,0);
  DAT_01457308 = &DAT_014570b0;
  DAT_014570b0 = &PTR_FUN_013c7450;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014570b0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getLabel";
  uStack_98 = 0x1200000080;
  uStack_68._0_4_ = 8;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898aa8 to 00898ad7 has its CatchHandler @ 00898eb8 */
  FUN_0126d9bc(&DAT_014570f8,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_00897040,0,0);
  DAT_01457310 = &DAT_014570f8;
  DAT_014570f8 = &PTR_FUN_013c7488;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014570f8,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getFileId";
  uStack_98 = 0x1300000080;
  uStack_68._0_4_ = 9;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898b3c to 00898b6b has its CatchHandler @ 00898eb4 */
  FUN_0126d9bc(&DAT_01457140,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_0089736c,0,0);
  DAT_01457318 = &DAT_01457140;
  DAT_01457140 = &PTR_FUN_013c74c0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01457140,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getFileExt";
  uStack_98 = 0x1400000080;
  uStack_68._0_4_ = 10;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898bd0 to 00898bff has its CatchHandler @ 00898eb0 */
  FUN_0126d9bc(&DAT_01457188,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_00897698,0,0);
  DAT_01457320 = &DAT_01457188;
  DAT_01457188 = &PTR_FUN_013c74f8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01457188,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getDownloadedPortrait";
  uStack_98 = 0x1500000080;
  uStack_68._0_4_ = 0x15;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898c64 to 00898c93 has its CatchHandler @ 00898eac */
  FUN_0126d9bc(&DAT_014571d0,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_008979c4,0,0);
  DAT_01457328 = &DAT_014571d0;
  DAT_014571d0 = &PTR_FUN_013c7530;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014571d0,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getDownloadedPortraitExt";
  uStack_98 = 0x1600000080;
  uStack_68._0_4_ = 0x18;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898cf8 to 00898d27 has its CatchHandler @ 00898ea8 */
  FUN_0126d9bc(&DAT_01457218,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_00897cf0,0,0);
  DAT_01457330 = &DAT_01457218;
  DAT_01457218 = &PTR_FUN_013c7568;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01457218,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getBusyLampFieldAccountNative";
  uStack_98 = 0x1700000080;
  uStack_68._0_4_ = 0x1d;
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898d8c to 00898dbb has its CatchHandler @ 00898ea4 */
  FUN_0126d9bc(&DAT_01457260,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_0089801c,0,0);
  DAT_01457338 = &DAT_01457260;
  DAT_01457260 = &PTR_FUN_013c75a0;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_01457260,&PTR_LOOP_013a9710);
  local_a0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/quickdial/QuickDialItem.cpp"
  ;
  local_70 = "getItemPriority";
  uStack_98 = 0x1800000080;
  uStack_68 = CONCAT44(uStack_68._4_4_,0xf);
  FUN_0121c414(&local_40,&local_70);
                    /* try { // try from 00898e20 to 00898e4f has its CatchHandler @ 00898ea0 */
  FUN_0126d9bc(&DAT_014572a8,&local_a0,&local_40,
               &cz::acrobits::softphone::quickdial::QuickDialItem::theClass,&LAB_00898308,0,0);
  DAT_01457340 = &DAT_014572a8;
  DAT_014572a8 = &PTR_FUN_013c75d8;
  FUN_0121c4d4(&local_40);
  __cxa_atexit(FUN_0126dc08,&DAT_014572a8,&PTR_LOOP_013a9710);
  return;
}

