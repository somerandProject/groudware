// rea decompile_all
// name: _INIT_315
// address: 0x8ae094
// body: available
// range: 0x8ae094-0x8ae277 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_315(void)

{
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined7 uStack_a8;
  undefined1 local_a1;
  undefined7 uStack_a0;
  long *local_98;
  undefined **local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined4 local_58;
  
  local_68 = (long *)0x0;
  local_98 = (long *)0x0;
  local_60 = "cz.acrobits.softphone.tracking.TrackingType";
  local_58 = 0x2b;
  uStack_88 = 0;
  local_90 = (undefined **)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  uStack_b0 = 0;
  local_a1 = 0;
  uStack_a0 = 0;
                    /* try { // try from 008ae0e0 to 008ae10f has its CatchHandler @ 008ae2a8 */
  FUN_0065d8d8(&cz::acrobits::softphone::tracking::TrackingType::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/tracking/TrackingType.cpp"
               ,0x40000007e,1,&local_60,&local_90,&local_c0);
  if (local_98 != (long *)0x0) {
                    /* try { // try from 008ae120 to 008ae127 has its CatchHandler @ 008ae27c */
    (**(code **)(*local_98 + 0x18))(local_98,&local_c0);
    local_98 = (long *)0x0;
  }
  if (local_68 != (long *)0x0) {
                    /* try { // try from 008ae13c to 008ae143 has its CatchHandler @ 008ae278 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,&cz::acrobits::softphone::tracking::TrackingType::theClass,
               &PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01458ec0 = (undefined **)&DAT_013a97e0;
  _DAT_01458ec8 = &cz::acrobits::softphone::tracking::TrackingType::theClass;
  _DAT_01458ed0 = &PTR_FUN_013a97c0;
  _DAT_01458ed8 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,10);
  local_90 = (undefined **)0x2b698f;
                    /* try { // try from 008ae1a8 to 008ae1c7 has its CatchHandler @ 008ae290 */
  FUN_012c3348(&cz::acrobits::softphone::tracking::TrackingType::ScreenView,&PTR_PTR_013c8430,
               &cz::acrobits::softphone::tracking::TrackingType::theClass,&local_90);
  cz::acrobits::softphone::tracking::TrackingType::ScreenView = &PTR_FUN_013c83f0;
  DAT_01458ec0 = &PTR_LAB_013c8418;
  __cxa_atexit(FUN_008acf88,&cz::acrobits::softphone::tracking::TrackingType::ScreenView,
               &PTR_LOOP_013a9710);
  local_90 = &PTR_FUN_013a97c0;
  uStack_88 = 0;
  DAT_01458f00 = (undefined **)&DAT_013a97e0;
  _DAT_01458f08 = &cz::acrobits::softphone::tracking::TrackingType::theClass;
  _DAT_01458f10 = &PTR_FUN_013a97c0;
  _DAT_01458f18 = 0;
  FUN_0126cb58(&local_90);
  uStack_88 = CONCAT44(uStack_88._4_4_,5);
  local_90 = (undefined **)0x2c2b55;
                    /* try { // try from 008ae228 to 008ae23b has its CatchHandler @ 008ae280 */
  FUN_012c3348(&cz::acrobits::softphone::tracking::TrackingType::Event,&PTR_PTR_013c8430,
               &cz::acrobits::softphone::tracking::TrackingType::theClass,&local_90);
  cz::acrobits::softphone::tracking::TrackingType::Event = &PTR_FUN_013c83f0;
  DAT_01458f00 = &PTR_LAB_013c8418;
  __cxa_atexit(FUN_008acf88,&cz::acrobits::softphone::tracking::TrackingType::Event,
               &PTR_LOOP_013a9710);
  return;
}

