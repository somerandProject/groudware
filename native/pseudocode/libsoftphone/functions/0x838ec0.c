// rea decompile_all
// name: _INIT_270
// address: 0x838ec0
// body: available
// range: 0x838ec0-0x83930f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_270(void)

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
  local_70 = "cz.acrobits.softphone.chime.data.RecordingState";
  local_68 = 0x2f;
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
                    /* try { // try from 00838f10 to 00838f3f has its CatchHandler @ 00839374 */
  FUN_0065d8d8(&cz::acrobits::softphone::chime::data::RecordingState::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/RecordingState.cpp"
               ,0x400000082,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00838f50 to 00838f57 has its CatchHandler @ 00839314 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00838f6c to 00838f73 has its CatchHandler @ 00839310 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&cz::acrobits::softphone::chime::data::RecordingState::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450bb8 = (undefined **)&DAT_013a97e0;
  _DAT_01450bc0 = &cz::acrobits::softphone::chime::data::RecordingState::theClass;
  _DAT_01450bc8 = &PTR_FUN_013a97c0;
  _DAT_01450bd0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x286b59;
                    /* try { // try from 00838fd8 to 00838ff7 has its CatchHandler @ 0083935c */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingState::Unknown,&PTR_PTR_013c2c28,
               &cz::acrobits::softphone::chime::data::RecordingState::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingState::Unknown = &PTR_FUN_013c2be8;
  DAT_01450bb8 = &PTR_LAB_013c2c10;
  __cxa_atexit(FUN_008327b4,&cz::acrobits::softphone::chime::data::RecordingState::Unknown,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450bf8 = (undefined **)&DAT_013a97e0;
  _DAT_01450c00 = &cz::acrobits::softphone::chime::data::RecordingState::theClass;
  _DAT_01450c08 = &PTR_FUN_013a97c0;
  _DAT_01450c10 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x2b981e;
                    /* try { // try from 00839058 to 0083906b has its CatchHandler @ 00839344 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingState::Available,&PTR_PTR_013c2c28,
               &cz::acrobits::softphone::chime::data::RecordingState::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingState::Available = &PTR_FUN_013c2be8;
  DAT_01450bf8 = &PTR_LAB_013c2c10;
  __cxa_atexit(FUN_008327b4,&cz::acrobits::softphone::chime::data::RecordingState::Available,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_01450c48 = &PTR_FUN_013a97c0;
  _DAT_01450c50 = 0;
  DAT_01450c38 = (undefined **)&DAT_013a97e0;
  _DAT_01450c40 = &cz::acrobits::softphone::chime::data::RecordingState::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined **)0x2c58f9;
                    /* try { // try from 008390cc to 008390e3 has its CatchHandler @ 00839338 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingState::Starting,&PTR_PTR_013c2c28,
               &cz::acrobits::softphone::chime::data::RecordingState::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingState::Starting = &PTR_FUN_013c2be8;
  DAT_01450c38 = &PTR_LAB_013c2c10;
  __cxa_atexit(FUN_008327b4,&cz::acrobits::softphone::chime::data::RecordingState::Starting,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450c78 = (undefined **)&DAT_013a97e0;
  _DAT_01450c80 = &cz::acrobits::softphone::chime::data::RecordingState::theClass;
  _DAT_01450c88 = &PTR_FUN_013a97c0;
  _DAT_01450c90 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x29b51f;
                    /* try { // try from 0083913c to 0083914f has its CatchHandler @ 00839334 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingState::Started,&PTR_PTR_013c2c28,
               &cz::acrobits::softphone::chime::data::RecordingState::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingState::Started = &PTR_FUN_013c2be8;
  DAT_01450c78 = &PTR_LAB_013c2c10;
  __cxa_atexit(FUN_008327b4,&cz::acrobits::softphone::chime::data::RecordingState::Started,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_01450cc8 = &PTR_FUN_013a97c0;
  _DAT_01450cd0 = 0;
  DAT_01450cb8 = (undefined **)&DAT_013a97e0;
  _DAT_01450cc0 = &cz::acrobits::softphone::chime::data::RecordingState::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,10);
  local_a0 = (undefined **)0x26c5a0;
                    /* try { // try from 008391b0 to 008391c7 has its CatchHandler @ 00839330 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingState::Processing,&PTR_PTR_013c2c28,
               &cz::acrobits::softphone::chime::data::RecordingState::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingState::Processing = &PTR_FUN_013c2be8;
  DAT_01450cb8 = &PTR_LAB_013c2c10;
  __cxa_atexit(FUN_008327b4,&cz::acrobits::softphone::chime::data::RecordingState::Processing,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450cf8 = (undefined **)&DAT_013a97e0;
  _DAT_01450d00 = &cz::acrobits::softphone::chime::data::RecordingState::theClass;
  _DAT_01450d08 = &PTR_FUN_013a97c0;
  _DAT_01450d10 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98._0_4_ = 5;
  local_a0 = (undefined **)0x2accc5;
                    /* try { // try from 00839220 to 00839233 has its CatchHandler @ 0083932c */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingState::Error,&PTR_PTR_013c2c28,
               &cz::acrobits::softphone::chime::data::RecordingState::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingState::Error = &PTR_FUN_013c2be8;
  DAT_01450cf8 = &PTR_LAB_013c2c10;
  __cxa_atexit(FUN_008327b4,&cz::acrobits::softphone::chime::data::RecordingState::Error,
               &PTR_LOOP_013a9710);
  local_a0 = (undefined **)0x28cdf9;
  uStack_c8 = 0xd00000082;
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/RecordingState.cpp"
  ;
  uStack_98 = CONCAT44(uStack_98._4_4_,0xb);
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 0083928c to 008392bb has its CatchHandler @ 00839318 */
  FUN_0126d9bc(&DAT_01450d18,&local_d0,&local_70,
               &cz::acrobits::softphone::chime::data::RecordingState::theClass,&LAB_008388e8,0,0);
  DAT_01450d60 = &DAT_01450d18;
  DAT_01450d18 = &PTR_FUN_013c3240;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01450d18,&PTR_LOOP_013a9710);
  return;
}

