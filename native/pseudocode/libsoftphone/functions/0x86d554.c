// rea decompile_all
// name: _INIT_290
// address: 0x86d554
// body: available
// range: 0x86d554-0x86d7bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_290(void)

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
  local_70 = "cz.acrobits.softphone.chime.calendar.data.ProviderState";
  local_68 = 0x37;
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
                    /* try { // try from 0086d5a4 to 0086d5d3 has its CatchHandler @ 0086d804 */
  FUN_0065d8d8(&cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/calendar/data/ProviderState.cpp"
               ,0x70000008a,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 0086d5e4 to 0086d5eb has its CatchHandler @ 0086d7c0 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0086d600 to 0086d607 has its CatchHandler @ 0086d7bc */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,
               &cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453d00 = (undefined **)&DAT_013a97e0;
  DAT_01453d08 = &cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass;
  DAT_01453d10 = &PTR_FUN_013a97c0;
  DAT_01453d18 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x27a902;
                    /* try { // try from 0086d66c to 0086d68b has its CatchHandler @ 0086d7ec */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::ProviderState::LoggedOut,
               &PTR_PTR_013c49a8,
               &cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::ProviderState::LoggedOut = &PTR_FUN_013c4968;
  DAT_01453d00 = &PTR_FUN_013c4990;
  __cxa_atexit(FUN_00861130,
               &cz::acrobits::softphone::chime::calendar::data::ProviderState::LoggedOut,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453d40 = (undefined **)&DAT_013a97e0;
  DAT_01453d48 = &cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass;
  DAT_01453d50 = &PTR_FUN_013a97c0;
  DAT_01453d58 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,4);
  local_a0 = (undefined **)&DAT_002a49c4;
                    /* try { // try from 0086d6ec to 0086d6ff has its CatchHandler @ 0086d7d4 */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::ProviderState::Sync,
               &PTR_PTR_013c49a8,
               &cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::ProviderState::Sync = &PTR_FUN_013c4968;
  DAT_01453d40 = &PTR_FUN_013c4990;
  __cxa_atexit(FUN_00861130,&cz::acrobits::softphone::chime::calendar::data::ProviderState::Sync,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453d90 = &PTR_FUN_013a97c0;
  DAT_01453d98 = 0;
  DAT_01453d80 = (undefined **)&DAT_013a97e0;
  DAT_01453d88 = &cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x2b981e;
                    /* try { // try from 0086d760 to 0086d773 has its CatchHandler @ 0086d7c4 */
  FUN_012c3348(&cz::acrobits::softphone::chime::calendar::data::ProviderState::Available,
               &PTR_PTR_013c49a8,
               &cz::acrobits::softphone::chime::calendar::data::ProviderState::theClass,&local_a0);
  cz::acrobits::softphone::chime::calendar::data::ProviderState::Available = &PTR_FUN_013c4968;
  DAT_01453d80 = &PTR_FUN_013c4990;
  __cxa_atexit(FUN_00861130,
               &cz::acrobits::softphone::chime::calendar::data::ProviderState::Available,
               &PTR_LOOP_013a9710);
  return;
}

