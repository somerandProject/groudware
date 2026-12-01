// rea decompile_all
// name: _INIT_301
// address: 0x88373c
// body: available
// range: 0x88373c-0x883dff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_301(void)

{
  char *local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined7 uStack_b8;
  undefined1 local_b1;
  undefined7 uStack_b0;
  long *local_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  char *local_70;
  undefined4 local_68;
  
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.softphone.history.broadsoft.data.CallLogEntry";
  local_68 = 0x39;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 0088378c to 008837bf has its CatchHandler @ 00883ebc */
  FUN_0126eae8(&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
               ,0xa0000008c,1,&DAT_014a2be8,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 008837d0 to 008837d7 has its CatchHandler @ 00883e0c */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008837ec to 008837f3 has its CatchHandler @ 00883e08 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass,
               &PTR_LOOP_013a9710);
  local_78 = (long *)0x0;
  local_a8 = (long *)0x0;
  local_70 = "cz.acrobits.softphone.history.broadsoft.data.CallLogEntry$Type";
  local_68 = 0x3e;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = (char *)0x0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 00883844 to 00883873 has its CatchHandler @ 00883e74 */
  FUN_0065d8d8(&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
               ,0xb0000008c,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00883884 to 0088388b has its CatchHandler @ 00883e04 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 008838a0 to 008838a7 has its CatchHandler @ 00883e00 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass,
               &PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
  ;
  local_a0 = (undefined **)&DAT_00286a4e;
  uStack_c8 = 0xd0000008c;
  uStack_98._0_4_ = 2;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 008838fc to 00883923 has its CatchHandler @ 00883e60 */
  FUN_0126b128(&DAT_014558f8,&local_d0,1,0,&local_70,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass);
  DAT_01455938 = &DAT_014a30c8;
  DAT_014558f8 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_014558f8,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
  ;
  local_a0 = (undefined **)&DAT_0028ce4e;
  uStack_c8 = 0xe0000008c;
  uStack_98._0_4_ = 4;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00883990 to 008839b7 has its CatchHandler @ 00883e5c */
  FUN_0126b128(&DAT_01455940,&local_d0,1,0,&local_70,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass);
  DAT_01455980 = &DAT_014a30c8;
  DAT_01455940 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_01455940,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
  ;
  local_a0 = (undefined **)0x29e84c;
  uStack_98._0_4_ = 0xb;
  uStack_c8 = 0xf0000008c;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00883a10 to 00883a37 has its CatchHandler @ 00883e58 */
  FUN_0126b128(&DAT_01455988,&local_d0,1,0,&local_70,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass);
  DAT_014559c8 = &DAT_014a30c8;
  DAT_01455988 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_01455988,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
  ;
  uStack_98._0_4_ = 0xb;
  uStack_c8 = 0x100000008c;
  local_a0 = (undefined **)0x2b9863;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00883a90 to 00883ab7 has its CatchHandler @ 00883e54 */
  FUN_0126b128(&DAT_014559d0,&local_d0,1,0,&local_70,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass);
  DAT_01455a10 = &DAT_014a30c8;
  DAT_014559d0 = &PTR_FUN_013a9728;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_014559d0,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
  ;
  local_a0 = (undefined **)0x295c39;
  uStack_c8 = 0x110000008c;
  uStack_98._0_4_ = 9;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00883b10 to 00883b37 has its CatchHandler @ 00883e50 */
  FUN_0126b128(&DAT_01455a18,&local_d0,1,0,&local_70,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass);
  DAT_01455a58 = &DAT_01434468;
  DAT_01455a18 = &PTR_FUN_013b0390;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_01455a18,&PTR_LOOP_013a9710);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/history/broadsoft/data/CallLogEntry.cpp"
  ;
  local_a0 = (undefined **)&DAT_002bf363;
  uStack_c8 = 0x120000008c;
  uStack_98 = CONCAT44(uStack_98._4_4_,4);
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00883ba4 to 00883bcb has its CatchHandler @ 00883e4c */
  FUN_0126b128(&DAT_01455a60,&local_d0,1,0,&local_70,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::theClass);
  DAT_01455aa0 = &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass;
  DAT_01455a60 = &PTR_FUN_013c62a8;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126b450,&DAT_01455a60,&PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01455ac8 = (undefined **)&DAT_013a97e0;
  DAT_01455ad0 = &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass;
  DAT_01455ad8 = &PTR_FUN_013a97c0;
  DAT_01455ae0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,6);
  local_a0 = (undefined **)0x2a1f25;
                    /* try { // try from 00883c48 to 00883c67 has its CatchHandler @ 00883e34 */
  FUN_012c3348(&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Placed,
               &PTR_PTR_013c6078,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass,
               &local_a0);
  cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Placed = &PTR_FUN_013c6038;
  DAT_01455ac8 = &PTR_FUN_013c6060;
  __cxa_atexit(FUN_008807c4,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Placed,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01455b08 = (undefined **)&DAT_013a97e0;
  DAT_01455b10 = &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass;
  DAT_01455b18 = &PTR_FUN_013a97c0;
  DAT_01455b20 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined **)0x2bfba4;
                    /* try { // try from 00883cc8 to 00883cdb has its CatchHandler @ 00883e1c */
  FUN_012c3348(&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Received,
               &PTR_PTR_013c6078,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass,
               &local_a0);
  cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Received =
       &PTR_FUN_013c6038;
  DAT_01455b08 = &PTR_FUN_013c6060;
  __cxa_atexit(FUN_008807c4,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Received,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01455b58 = &PTR_FUN_013a97c0;
  DAT_01455b60 = 0;
  DAT_01455b48 = (undefined **)&DAT_013a97e0;
  DAT_01455b50 = &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,6);
  local_a0 = (undefined **)0x29ba3a;
                    /* try { // try from 00883d3c to 00883d53 has its CatchHandler @ 00883e18 */
  FUN_012c3348(&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Missed,
               &PTR_PTR_013c6078,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass,
               &local_a0);
  cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Missed = &PTR_FUN_013c6038;
  DAT_01455b48 = &PTR_FUN_013c6060;
  __cxa_atexit(FUN_008807c4,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Missed,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01455b88 = (undefined **)&DAT_013a97e0;
  DAT_01455b90 = &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass;
  DAT_01455b98 = &PTR_FUN_013a97c0;
  DAT_01455ba0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,3);
  local_a0 = (undefined **)&DAT_0027e2f4;
                    /* try { // try from 00883dac to 00883dbf has its CatchHandler @ 00883e10 */
  FUN_012c3348(&cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Any,
               &PTR_PTR_013c6078,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::theClass,
               &local_a0);
  cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Any = &PTR_FUN_013c6038;
  DAT_01455b88 = &PTR_FUN_013c6060;
  __cxa_atexit(FUN_008807c4,
               &cz::acrobits::softphone::history::broadsoft::data::CallLogEntry::Type::Any,
               &PTR_LOOP_013a9710);
  return;
}

