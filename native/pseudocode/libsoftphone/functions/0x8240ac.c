// rea decompile_all
// name: _INIT_252
// address: 0x8240ac
// body: available
// range: 0x8240ac-0x824413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void _INIT_252(void)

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
  local_70 = "cz.acrobits.softphone.chime.data.PasswordRequiredType";
  local_68 = 0x35;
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
                    /* try { // try from 008240fc to 0082412b has its CatchHandler @ 0082446c */
  FUN_0065d8d8(cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/PasswordRequiredType.cpp"
               ,0x800000088,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 0082413c to 00824143 has its CatchHandler @ 00824418 */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00824158 to 0082415f has its CatchHandler @ 00824414 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144e940 = (undefined **)&DAT_013a97e0;
  DAT_0144e948 = cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass;
  DAT_0144e950 = &PTR_FUN_013a97c0;
  DAT_0144e958 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,7);
  local_a0 = (undefined **)0x286b59;
                    /* try { // try from 008241c4 to 008241e3 has its CatchHandler @ 00824454 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::PasswordRequiredType::Unknown,
               &PTR_PTR_013c2220,
               cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::PasswordRequiredType::Unknown = &PTR_FUN_013c21e0;
  DAT_0144e940 = &PTR_LAB_013c2208;
  __cxa_atexit(FUN_00823200,&cz::acrobits::softphone::chime::data::PasswordRequiredType::Unknown,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144e980 = (undefined **)&DAT_013a97e0;
  DAT_0144e988 = cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass;
  DAT_0144e990 = &PTR_FUN_013a97c0;
  DAT_0144e998 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,3);
  local_a0 = (undefined **)&DAT_002bca4b;
                    /* try { // try from 00824244 to 00824257 has its CatchHandler @ 0082443c */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::PasswordRequiredType::All,&PTR_PTR_013c2220,
               cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::PasswordRequiredType::All = &PTR_FUN_013c21e0;
  DAT_0144e980 = &PTR_LAB_013c2208;
  __cxa_atexit(FUN_00823200,&cz::acrobits::softphone::chime::data::PasswordRequiredType::All,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144e9d0 = &PTR_FUN_013a97c0;
  DAT_0144e9d8 = 0;
  DAT_0144e9c0 = (undefined **)&DAT_013a97e0;
  DAT_0144e9c8 = cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,6);
  local_a0 = (undefined **)0x292eff;
                    /* try { // try from 008242b8 to 008242cf has its CatchHandler @ 00824438 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::PasswordRequiredType::Guests,&PTR_PTR_013c2220
               ,cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::PasswordRequiredType::Guests = &PTR_FUN_013c21e0;
  DAT_0144e9c0 = &PTR_LAB_013c2208;
  __cxa_atexit(FUN_00823200,&cz::acrobits::softphone::chime::data::PasswordRequiredType::Guests,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_0144ea00 = (undefined **)&DAT_013a97e0;
  DAT_0144ea08 = cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass;
  DAT_0144ea10 = &PTR_FUN_013a97c0;
  DAT_0144ea18 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98._0_4_ = 0xb;
  local_a0 = (undefined **)0x2751fc;
                    /* try { // try from 00824328 to 0082433b has its CatchHandler @ 00824430 */
  FUN_012c3348(&cz::acrobits::softphone::chime::data::PasswordRequiredType::NotRequired,
               &PTR_PTR_013c2220,
               cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass,&local_a0);
  cz::acrobits::softphone::chime::data::PasswordRequiredType::NotRequired = &PTR_FUN_013c21e0;
  DAT_0144ea00 = &PTR_LAB_013c2208;
  __cxa_atexit(FUN_00823200,&cz::acrobits::softphone::chime::data::PasswordRequiredType::NotRequired
               ,&PTR_LOOP_013a9710);
  uStack_98 = CONCAT44(uStack_98._4_4_,0xb);
  local_d0 = 
  "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/data/PasswordRequiredType.cpp"
  ;
  uStack_c8 = 0xf00000088;
  local_a0 = (undefined **)0x28cdf9;
  FUN_0121c414(&local_70,&local_a0);
                    /* try { // try from 00824390 to 008243bf has its CatchHandler @ 0082441c */
  FUN_0126d9bc(&DAT_0144ea20,&local_d0,&local_70,
               cz::acrobits::softphone::chime::data::PasswordRequiredType::theClass,&LAB_00823ad4,0,
               0);
  DAT_0144ea68 = &DAT_0144ea20;
  DAT_0144ea20 = &PTR_FUN_013c22f8;
  FUN_0121c4d4(&local_70);
  __cxa_atexit(FUN_0126dc08,&DAT_0144ea20,&PTR_LOOP_013a9710);
  return;
}

