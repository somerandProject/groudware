// rea decompile_all
// name: _INIT_269
// address: 0x837b58
// body: available
// range: 0x837b58-0x837ebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_269(void)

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
  local_70 = "cz.acrobits.softphone.chime.data.RecordingStatus";
  local_68 = 0x30;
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
                    /* try { // try from 00837ba8 to 00837bd7 has its CatchHandler @ 00837f14 */
  FUN_0065d8d8(&cz::acrobits::softphone::chime::data::RecordingStatus::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/RecordingStatus.cpp"
               ,0x800000083,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 00837be8 to 00837bef has its CatchHandler @ 00837ec4 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00837c04 to 00837c0b has its CatchHandler @ 00837ec0 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&cz::acrobits::softphone::chime::data::RecordingStatus::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450958 = (undefined **)&DAT_013a97e0;
  _DAT_01450960 = &cz::acrobits::softphone::chime::data::RecordingStatus::theClass;
  _DAT_01450968 = &PTR_FUN_013a97c0;
  _DAT_01450970 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x286b59;
                    /* try { // try from 00837c70 to 00837c8f has its CatchHandler @ 00837efc */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingStatus::Unknown,&PTR_PTR_013c3130,
               &cz::acrobits::softphone::chime::data::RecordingStatus::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingStatus::Unknown = &PTR_FUN_013c30f0;
  DAT_01450958 = &PTR_LAB_013c3118;
  __cxa_atexit(FUN_00836cac,&cz::acrobits::softphone::chime::data::RecordingStatus::Unknown,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450998 = (undefined **)&DAT_013a97e0;
  _DAT_014509a0 = &cz::acrobits::softphone::chime::data::RecordingStatus::theClass;
  _DAT_014509a8 = &PTR_FUN_013a97c0;
  _DAT_014509b0 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined **)0x2a42a6;
                    /* try { // try from 00837cf0 to 00837d03 has its CatchHandler @ 00837ee4 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingStatus::NotFound,&PTR_PTR_013c3130,
               &cz::acrobits::softphone::chime::data::RecordingStatus::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingStatus::NotFound = &PTR_FUN_013c30f0;
  DAT_01450998 = &PTR_LAB_013c3118;
  __cxa_atexit(FUN_00836cac,&cz::acrobits::softphone::chime::data::RecordingStatus::NotFound,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_014509e8 = &PTR_FUN_013a97c0;
  _DAT_014509f0 = 0;
  DAT_014509d8 = (undefined **)&DAT_013a97e0;
  _DAT_014509e0 = &cz::acrobits::softphone::chime::data::RecordingStatus::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined **)0x2c58f9;
                    /* try { // try from 00837d60 to 00837d77 has its CatchHandler @ 00837ee0 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingStatus::Starting,&PTR_PTR_013c3130,
               &cz::acrobits::softphone::chime::data::RecordingStatus::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingStatus::Starting = &PTR_FUN_013c30f0;
  DAT_014509d8 = &PTR_LAB_013c3118;
  __cxa_atexit(FUN_00836cac,&cz::acrobits::softphone::chime::data::RecordingStatus::Starting,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01450a18 = (undefined **)&DAT_013a97e0;
  _DAT_01450a20 = &cz::acrobits::softphone::chime::data::RecordingStatus::theClass;
  _DAT_01450a28 = &PTR_FUN_013a97c0;
  _DAT_01450a30 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98._0_4_ = 7;
  local_a0 = (undefined **)0x28a633;
                    /* try { // try from 00837dd0 to 00837de3 has its CatchHandler @ 00837edc */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::RecordingStatus::Running,&PTR_PTR_013c3130,
               &cz::acrobits::softphone::chime::data::RecordingStatus::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::RecordingStatus::Running = &PTR_FUN_013c30f0;
  DAT_01450a18 = &PTR_LAB_013c3118;
  __cxa_atexit(FUN_00836cac,&cz::acrobits::softphone::chime::data::RecordingStatus::Running,
               &PTR_LOOP_013a9710);
  local_a0 = (undefined **)0x28cdf9;
  uStack_c8 = 0x1100000083;
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/RecordingStatus.cpp"
  ;
  uStack_98 = CONCAT44(uStack_98._4_4_,0xb);
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00837e3c to 00837e6b has its CatchHandler @ 00837ec8 */
  FUN_0126d9bc(&DAT_01450a38,&local_d0,&local_70,
               &cz::acrobits::softphone::chime::data::RecordingStatus::theClass,&LAB_00837580,0,0);
  DAT_01450a80 = &DAT_01450a38;
  DAT_01450a38 = &PTR_FUN_013c3208;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126dc08,&DAT_01450a38,&PTR_LOOP_013a9710);
  return;
}

