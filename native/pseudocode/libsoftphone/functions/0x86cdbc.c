// rea decompile_all
// name: _INIT_289
// address: 0x86cdbc
// body: available
// range: 0x86cdbc-0x86d10b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_289(void)

{
  undefined8 local_d0;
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
  local_70 = "cz.acrobits.softphone.chime.calendar.data.LoginState";
  local_68 = 0x34;
  uStack_98 = 0;
  local_a0 = (undefined **)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  local_81 = 0;
  uStack_80 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  local_b1 = 0;
  uStack_b0 = 0;
                    /* try { // try from 0086ce0c to 0086ce3b has its CatchHandler @ 0086d168 */
  FUN_0065d8d8(cz::acrobits::softphone::chime::calendar::data::LoginState::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/LoginState.cpp"
               ,0xa00000087,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 0086ce4c to 0086ce53 has its CatchHandler @ 0086d110 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0086ce68 to 0086ce6f has its CatchHandler @ 0086d10c */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::chime::calendar::data::LoginState::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453ab0 = (undefined **)&DAT_013a97e0;
  DAT_01453ab8 = cz::acrobits::softphone::chime::calendar::data::LoginState::theClass;
  DAT_01453ac0 = &PTR_FUN_013a97c0;
  DAT_01453ac8 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0xc);
  local_a0 = (undefined **)0x2bc3f0;
                    /* try { // try from 0086ced4 to 0086cef3 has its CatchHandler @ 0086d150 */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::LoginState::Undetermined,
               &PTR_PTR_013c4850,
               cz::acrobits::softphone::chime::calendar::data::LoginState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::LoginState::Undetermined = &PTR_FUN_013c4810;
  DAT_01453ab0 = &PTR_FUN_013c4838;
  __cxa_atexit(FUN_00860b48,
               &cz::acrobits::softphone::chime::calendar::data::LoginState::Undetermined,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453af0 = (undefined **)&DAT_013a97e0;
  DAT_01453af8 = cz::acrobits::softphone::chime::calendar::data::LoginState::theClass;
  DAT_01453b00 = &PTR_FUN_013a97c0;
  DAT_01453b08 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x27a902;
                    /* try { // try from 0086cf54 to 0086cf67 has its CatchHandler @ 0086d138 */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggedOut,
               &PTR_PTR_013c4850,
               cz::acrobits::softphone::chime::calendar::data::LoginState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::LoginState::LoggedOut = &PTR_FUN_013c4810;
  DAT_01453af0 = &PTR_FUN_013c4838;
  __cxa_atexit(FUN_00860b48,&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggedOut,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453b30 = (undefined **)&DAT_013a97e0;
  DAT_01453b38 = cz::acrobits::softphone::chime::calendar::data::LoginState::theClass;
  DAT_01453b40 = &PTR_FUN_013a97c0;
  DAT_01453b48 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x28fc95;
                    /* try { // try from 0086cfcc to 0086cfe3 has its CatchHandler @ 0086d12c */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggingIn,
               &PTR_PTR_013c4850,
               cz::acrobits::softphone::chime::calendar::data::LoginState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::LoginState::LoggingIn = &PTR_FUN_013c4810;
  DAT_01453b30 = &PTR_FUN_013c4838;
  __cxa_atexit(FUN_00860b48,&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggingIn,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453b70 = (undefined **)&DAT_013a97e0;
  DAT_01453b78 = cz::acrobits::softphone::chime::calendar::data::LoginState::theClass;
  DAT_01453b80 = &PTR_FUN_013a97c0;
  DAT_01453b88 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined **)0x2c223e;
                    /* try { // try from 0086d03c to 0086d04f has its CatchHandler @ 0086d124 */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggedIn,
               &PTR_PTR_013c4850,
               cz::acrobits::softphone::chime::calendar::data::LoginState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::LoginState::LoggedIn = &PTR_FUN_013c4810;
  DAT_01453b70 = &PTR_FUN_013c4838;
  __cxa_atexit(FUN_00860b48,&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggedIn,
               &PTR_LOOP_013a9710);
  DAT_01453bb0 = (undefined **)&DAT_013a97e0;
  DAT_01453bb8 = cz::acrobits::softphone::chime::calendar::data::LoginState::theClass;
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453bc0 = &PTR_FUN_013a97c0;
  DAT_01453bc8 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,10);
  local_a0 = (undefined **)0x27db54;
                    /* try { // try from 0086d0b0 to 0086d0c3 has its CatchHandler @ 0086d114 */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggingOut,
               &PTR_PTR_013c4850,
               cz::acrobits::softphone::chime::calendar::data::LoginState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::LoginState::LoggingOut = &PTR_FUN_013c4810;
  DAT_01453bb0 = &PTR_FUN_013c4838;
  __cxa_atexit(FUN_00860b48,&cz::acrobits::softphone::chime::calendar::data::LoginState::LoggingOut,
               &PTR_LOOP_013a9710);
  return;
}

