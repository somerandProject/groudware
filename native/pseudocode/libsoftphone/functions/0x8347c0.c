// rea decompile_all
// name: _INIT_266
// address: 0x8347c0
// body: available
// range: 0x8347c0-0x834b6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_266(void)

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
  local_70 = "cz.acrobits.softphone.chime.data.FailureReason";
  local_68 = 0x2e;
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
                    /* try { // try from 00834810 to 0083483f has its CatchHandler @ 00834bc0 */
  FUN_0065d8d8(&cz::acrobits::softphone::chime::data::FailureReason::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/FailureReason.cpp"
               ,0x800000081,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00834850 to 00834857 has its CatchHandler @ 00834b74 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0083486c to 00834873 has its CatchHandler @ 00834b70 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&cz::acrobits::softphone::chime::data::FailureReason::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450398 = (undefined **)&DAT_013a97e0;
  DAT_014503a0 = &cz::acrobits::softphone::chime::data::FailureReason::theClass;
  DAT_014503a8 = &PTR_FUN_013a97c0;
  DAT_014503b0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,4);
  local_a0 = (undefined **)&DAT_0028cd9c;
                    /* try { // try from 008348d8 to 008348f7 has its CatchHandler @ 00834ba8 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::FailureReason::None,&PTR_PTR_013c2d88,
               &cz::acrobits::softphone::chime::data::FailureReason::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::FailureReason::None = &PTR_FUN_013c2d48;
  DAT_01450398 = &PTR_LAB_013c2d70;
  __cxa_atexit(FUN_0083414c,&cz::acrobits::softphone::chime::data::FailureReason::None,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_014503d8 = (undefined **)&DAT_013a97e0;
  DAT_014503e0 = &cz::acrobits::softphone::chime::data::FailureReason::theClass;
  DAT_014503e8 = &PTR_FUN_013a97c0;
  DAT_014503f0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0x10);
  local_a0 = (undefined **)0x2a7842;
                    /* try { // try from 00834958 to 0083496b has its CatchHandler @ 00834b90 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::FailureReason::PasswordRequired,
               &PTR_PTR_013c2d88,&cz::acrobits::softphone::chime::data::FailureReason::theClass,
               &local_a0);
  cz::acrobits::softphone::chime::data::FailureReason::PasswordRequired = &PTR_FUN_013c2d48;
  DAT_014503d8 = &PTR_LAB_013c2d70;
  __cxa_atexit(FUN_0083414c,&cz::acrobits::softphone::chime::data::FailureReason::PasswordRequired,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450428 = &PTR_FUN_013a97c0;
  DAT_01450430 = 0;
  DAT_01450418 = (undefined **)&DAT_013a97e0;
  DAT_01450420 = &cz::acrobits::softphone::chime::data::FailureReason::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0x19);
  local_a0 = (undefined **)0x2bfb08;
                    /* try { // try from 008349cc to 008349e3 has its CatchHandler @ 00834b84 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::FailureReason::ModeratorPresenceRequired,
               &PTR_PTR_013c2d88,&cz::acrobits::softphone::chime::data::FailureReason::theClass,
               &local_a0);
  cz::acrobits::softphone::chime::data::FailureReason::ModeratorPresenceRequired = &PTR_FUN_013c2d48
  ;
  DAT_01450418 = &PTR_LAB_013c2d70;
  __cxa_atexit(FUN_0083414c,
               &cz::acrobits::softphone::chime::data::FailureReason::ModeratorPresenceRequired,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450458 = (undefined **)&DAT_013a97e0;
  DAT_01450460 = &cz::acrobits::softphone::chime::data::FailureReason::theClass;
  DAT_01450468 = &PTR_FUN_013a97c0;
  DAT_01450470 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0x14);
  local_a0 = (undefined **)0x26c508;
                    /* try { // try from 00834a3c to 00834a4f has its CatchHandler @ 00834b80 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::FailureReason::CidOrNetworkMismatch,
               &PTR_PTR_013c2d88,&cz::acrobits::softphone::chime::data::FailureReason::theClass,
               &local_a0);
  cz::acrobits::softphone::chime::data::FailureReason::CidOrNetworkMismatch = &PTR_FUN_013c2d48;
  DAT_01450458 = &PTR_LAB_013c2d70;
  __cxa_atexit(FUN_0083414c,
               &cz::acrobits::softphone::chime::data::FailureReason::CidOrNetworkMismatch,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_014504a8 = &PTR_FUN_013a97c0;
  DAT_014504b0 = 0;
  DAT_01450498 = (undefined **)&DAT_013a97e0;
  DAT_014504a0 = &cz::acrobits::softphone::chime::data::FailureReason::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0x14);
  local_a0 = (undefined **)0x27b27d;
                    /* try { // try from 00834aac to 00834ac3 has its CatchHandler @ 00834b7c */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::FailureReason::MeetingSessionLocked,
               &PTR_PTR_013c2d88,&cz::acrobits::softphone::chime::data::FailureReason::theClass,
               &local_a0);
  cz::acrobits::softphone::chime::data::FailureReason::MeetingSessionLocked = &PTR_FUN_013c2d48;
  DAT_01450498 = &PTR_LAB_013c2d70;
  __cxa_atexit(FUN_0083414c,
               &cz::acrobits::softphone::chime::data::FailureReason::MeetingSessionLocked,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_014504d8 = (undefined **)&DAT_013a97e0;
  DAT_014504e0 = &cz::acrobits::softphone::chime::data::FailureReason::theClass;
  DAT_014504e8 = &PTR_FUN_013a97c0;
  DAT_014504f0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x2ad274;
                    /* try { // try from 00834b1c to 00834b2f has its CatchHandler @ 00834b78 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::FailureReason::Blacklist,&PTR_PTR_013c2d88,
               &cz::acrobits::softphone::chime::data::FailureReason::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::FailureReason::Blacklist = &PTR_FUN_013c2d48;
  DAT_014504d8 = &PTR_LAB_013c2d70;
  __cxa_atexit(FUN_0083414c,&cz::acrobits::softphone::chime::data::FailureReason::Blacklist,
               &PTR_LOOP_013a9710);
  return;
}

