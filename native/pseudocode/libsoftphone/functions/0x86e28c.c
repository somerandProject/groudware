// rea decompile_all
// name: _INIT_291
// address: 0x86e28c
// body: available
// range: 0x86e28c-0x86e807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_291(void)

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
  local_70 = "cz.acrobits.softphone.chime.role.UserRole";
  local_68 = 0x29;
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
                    /* try { // try from 0086e2dc to 0086e30b has its CatchHandler @ 0086e868 */
  FUN_0065d8d8(cz::acrobits::softphone::chime::role::UserRole::theClass,
               "/builds/master/acrobits/gui/cz.acrobits.gui.softphone/Android/src/main/cpp/JNI/cz/acrobits/softphone/chime/role/UserRole.cpp"
               ,0x80000007c,1,&local_70,&local_a0,&local_d0);
  if (local_a8 != (long *)0x0) {
                    /* try { // try from 0086e31c to 0086e323 has its CatchHandler @ 0086e80c */
    (**(code **)(*local_a8 + 0x18))(local_a8,&local_d0);
    local_a8 = (long *)0x0;
  }
  if (local_78 != (long *)0x0) {
                    /* try { // try from 0086e338 to 0086e33f has its CatchHandler @ 0086e808 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  __cxa_atexit(&LAB_0065da50,cz::acrobits::softphone::chime::role::UserRole::theClass,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453ed0 = (undefined **)&DAT_013a97e0;
  _DAT_01453ed8 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  _DAT_01453ee0 = &PTR_FUN_013a97c0;
  _DAT_01453ee8 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,4);
  local_a0 = (undefined **)&DAT_00295b9c;
                    /* try { // try from 0086e3a4 to 0086e3c3 has its CatchHandler @ 0086e850 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::NONE,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::NONE = &PTR_FUN_013c2788;
  DAT_01453ed0 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::NONE,&PTR_LOOP_013a9710
              );
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453f10 = (undefined **)&DAT_013a97e0;
  _DAT_01453f18 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  _DAT_01453f20 = &PTR_FUN_013a97c0;
  _DAT_01453f28 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,5);
  local_a0 = (undefined **)0x27b292;
                    /* try { // try from 0086e424 to 0086e437 has its CatchHandler @ 0086e838 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::OWNER,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::OWNER = &PTR_FUN_013c2788;
  DAT_01453f10 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::OWNER,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_01453f60 = &PTR_FUN_013a97c0;
  _DAT_01453f68 = 0;
  DAT_01453f50 = (undefined **)&DAT_013a97e0;
  _DAT_01453f58 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,9);
  local_a0 = (undefined **)0x2a1eaf;
                    /* try { // try from 0086e498 to 0086e4af has its CatchHandler @ 0086e82c */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::MODERATOR,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::MODERATOR = &PTR_FUN_013c2788;
  DAT_01453f50 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::MODERATOR,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01453f90 = (undefined **)&DAT_013a97e0;
  _DAT_01453f98 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  _DAT_01453fa0 = &PTR_FUN_013a97c0;
  _DAT_01453fa8 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0xf);
  local_a0 = (undefined **)0x2b9853;
                    /* try { // try from 0086e508 to 0086e51b has its CatchHandler @ 0086e828 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::AUTHORIZED_USER,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::AUTHORIZED_USER = &PTR_FUN_013c2788;
  DAT_01453f90 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::AUTHORIZED_USER,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_01453fe0 = &PTR_FUN_013a97c0;
  _DAT_01453fe8 = 0;
  DAT_01453fd0 = (undefined **)&DAT_013a97e0;
  _DAT_01453fd8 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,5);
  local_a0 = (undefined **)0x2870c9;
                    /* try { // try from 0086e57c to 0086e593 has its CatchHandler @ 0086e824 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::GUEST,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::GUEST = &PTR_FUN_013c2788;
  DAT_01453fd0 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::GUEST,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01454010 = (undefined **)&DAT_013a97e0;
  _DAT_01454018 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  _DAT_01454020 = &PTR_FUN_013a97c0;
  _DAT_01454028 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,10);
  local_a0 = (undefined **)0x29e8a6;
                    /* try { // try from 0086e5ec to 0086e5ff has its CatchHandler @ 0086e820 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::PSTN_GUEST,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::PSTN_GUEST = &PTR_FUN_013c2788;
  DAT_01454010 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::PSTN_GUEST,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_01454060 = &PTR_FUN_013a97c0;
  _DAT_01454068 = 0;
  DAT_01454050 = (undefined **)&DAT_013a97e0;
  _DAT_01454058 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,8);
  local_a0 = (undefined **)0x2c8dda;
                    /* try { // try from 0086e660 to 0086e677 has its CatchHandler @ 0086e81c */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::RECORDER,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::RECORDER = &PTR_FUN_013c2788;
  DAT_01454050 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::RECORDER,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01454090 = (undefined **)&DAT_013a97e0;
  _DAT_01454098 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  _DAT_014540a0 = &PTR_FUN_013a97c0;
  _DAT_014540a8 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,10);
  local_a0 = (undefined **)0x295ba1;
                    /* try { // try from 0086e6d0 to 0086e6e3 has its CatchHandler @ 0086e818 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::PSTN_OWNER,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::PSTN_OWNER = &PTR_FUN_013c2788;
  DAT_01454090 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::PSTN_OWNER,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  _DAT_014540e0 = &PTR_FUN_013a97c0;
  _DAT_014540e8 = 0;
  DAT_014540d0 = (undefined **)&DAT_013a97e0;
  _DAT_014540d8 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0xe);
  local_a0 = (undefined **)0x2723ae;
                    /* try { // try from 0086e744 to 0086e75b has its CatchHandler @ 0086e814 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::PSTN_MODERATOR,&PTR_PTR_013c27c8,
               cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0);
  cz::acrobits::softphone::chime::role::UserRole::PSTN_MODERATOR = &PTR_FUN_013c2788;
  DAT_014540d0 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::PSTN_MODERATOR,
               &PTR_LOOP_013a9710);
  local_a0 = &PTR_FUN_013a97c0;
  uStack_98 = 0;
  DAT_01454110 = (undefined **)&DAT_013a97e0;
  _DAT_01454118 = cz::acrobits::softphone::chime::role::UserRole::theClass;
  _DAT_01454120 = &PTR_FUN_013a97c0;
  _DAT_01454128 = 0;
  FUN_0126cb58(&local_a0);
  uStack_98 = CONCAT44(uStack_98._4_4_,0x14);
  local_a0 = (undefined **)0x284255;
                    /* try { // try from 0086e7b4 to 0086e7c7 has its CatchHandler @ 0086e810 */
  FUN_012c3348(&cz::acrobits::softphone::chime::role::UserRole::PSTN_AUTHORIZED_USER,
               &PTR_PTR_013c27c8,cz::acrobits::softphone::chime::role::UserRole::theClass,&local_a0)
  ;
  cz::acrobits::softphone::chime::role::UserRole::PSTN_AUTHORIZED_USER = &PTR_FUN_013c2788;
  DAT_01454110 = &PTR_LAB_013c27b0;
  __cxa_atexit(FUN_0082c444,&cz::acrobits::softphone::chime::role::UserRole::PSTN_AUTHORIZED_USER,
               &PTR_LOOP_013a9710);
  return;
}

