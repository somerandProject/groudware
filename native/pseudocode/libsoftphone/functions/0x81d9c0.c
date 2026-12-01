// rea decompile_all
// name: _INIT_246
// address: 0x81d9c0
// body: available
// range: 0x81d9c0-0x81db2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_246(void)

{
  char *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined7 uStack_78;
  undefined1 local_71;
  undefined7 uStack_70;
  long *local_68;
  char *local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  char *local_30;
  undefined4 local_28;
  
  local_38 = (long *)0x0;
  local_68 = (long *)0x0;
  local_30 = "cz.acrobits.util.PropertyList";
  local_28 = 0x1d;
  uStack_58 = 0;
  local_60 = (char *)0x0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  uStack_88 = 0;
  local_90 = (char *)0x0;
  uStack_78 = 0;
  uStack_80 = 0;
  local_71 = 0;
  uStack_70 = 0;
                    /* try { // try from 0081da00 to 0081da37 has its CatchHandler @ 0081db4c */
  FUN_0126eae8(cz::acrobits::util::PropertyList::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/util/PropertyList.cpp"
               ,0xc00000066,1,&DAT_014a2be8,&local_30,&local_60,&local_90);
  if (local_68 != (long *)0x0) {
                    /* try { // try from 0081da48 to 0081da4f has its CatchHandler @ 0081db34 */
    (**(code **)(*local_68 + 0x18))(local_68,&local_90);
    local_68 = (long *)0x0;
  }
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0081da64 to 0081da6b has its CatchHandler @ 0081db30 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    local_38 = (long *)0x0;
  }
  __cxa_atexit(FUN_0126f3bc,cz::acrobits::util::PropertyList::theClass,&PTR_LOOP_013a9710);
  local_90 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui/Android/src/main/cpp/JNI/cz/acrobits/util/PropertyList.cpp"
  ;
  local_60 = "convert";
  uStack_88 = 0xe00000066;
  uStack_58 = CONCAT44(uStack_58._4_4_,7);
  FUN_0121c414(&local_30,&local_60);
                    /* try { // try from 0081dac0 to 0081daeb has its CatchHandler @ 0081db38 */
  FUN_0126d9bc(&DAT_0144deb0,&local_90,&local_30,cz::acrobits::util::PropertyList::theClass,
               &LAB_0081d4e4,0,0);
  DAT_0144def8 = &DAT_0144deb0;
  DAT_0144deb0 = &PTR_FUN_013c1e60;
  FUN_0121c4d4(&local_30);
  __cxa_atexit(FUN_0126dc08,&DAT_0144deb0,&PTR_LOOP_013a9710);
  return;
}

