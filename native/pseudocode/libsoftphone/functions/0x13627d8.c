// rea decompile_all
// name: FUN_013627d8
// address: 0x13627d8
// body: available
// range: 0x13627d8-0x1362d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_013627d8(undefined8 *param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  
  *(undefined1 *)(param_1 + 0x22) = 1;
  *param_1 = &PTR_FUN_014007f0;
  param_1[1] = param_2 + -1;
  *(undefined2 *)(param_1 + 0x24) = 0x4302;
  puVar2 = param_1 + 6;
  param_1[7] = 0;
  *puVar2 = 0;
  param_1[4] = param_1 + 0x22;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)((long)param_1 + 0x122) = 0;
  param_1[2] = puVar2;
  param_1[3] = puVar2;
  DAT_014adb50 = &PTR__collate_01401770;
  DAT_014adb58 = 0;
                    /* try { // try from 01362868 to 01362c6f has its CatchHandler @ 01362d94 */
  FUN_01362dd8();
  DAT_014adb60 = &PTR__collate_014017b0;
  DAT_014adb68 = 0;
  FUN_01362f00(param_1);
  DAT_014adb88 = 0;
  DAT_014adb80 = &DAT_00357f20;
  DAT_014adb70 = &PTR__ctype_01400898;
  DAT_014adb78 = 0;
  FUN_01363028(param_1);
  DAT_014adb90 = &PTR__codecvt_01400bd0;
  DAT_014adb98 = 0;
  FUN_01363150(param_1);
  DAT_014adba0 = &PTR__codecvt_01400ca0;
  DAT_014adba8 = 0;
  FUN_01363278(param_1);
  DAT_014adbb0 = &PTR__codecvt_014009f0;
  DAT_014adbb8 = 0;
  if (((DAT_014ad180 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_014ad180), iVar1 != 0)) {
                    /* try { // try from 01362c9c to 01362caf has its CatchHandler @ 01362d74 */
    DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    __cxa_guard_release(&DAT_014ad180);
  }
  DAT_014adbc0 = DAT_014ad178;
  FUN_013633a0(param_1,&DAT_014adbb0);
  DAT_014adbd0 = &PTR__codecvt_01400d48;
  DAT_014adbd8 = 0;
  FUN_013634c8(param_1);
  DAT_014adbe0 = &PTR__codecvt_01400de0;
  DAT_014adbe8 = 0;
  FUN_013635f0(param_1);
  DAT_014adc10 = 0;
  DAT_014adc18 = 0;
  DAT_014adc00 = 0x2c2e;
  DAT_014adc08 = 0;
  DAT_014adbf0 = &PTR__numpunct_01400a50;
  DAT_014adbf8 = 0;
  FUN_01363718(param_1);
  DAT_014adc40 = 0;
  DAT_014adc48 = 0;
  DAT_014adc38 = 0;
  DAT_014adc30 = 0x2c0000002e;
  DAT_014adc20 = &PTR__numpunct_01400aa0;
  DAT_014adc28 = 0;
  FUN_01363840(param_1);
  DAT_014adc50 = &PTR__codecvt_014017f0;
  DAT_014adc58 = 0;
  FUN_01363968(param_1);
  DAT_014adc60 = &PTR__codecvt_014018e0;
  DAT_014adc68 = 0;
  FUN_01363a90(param_1);
  DAT_014adc70 = &PTR__codecvt_014019c0;
  DAT_014adc78 = 0;
  FUN_01363bb8(param_1);
  DAT_014adc80 = &PTR__codecvt_01401a98;
  DAT_014adc88 = 0;
  FUN_01363ce0(param_1);
  DAT_014adc90 = &PTR__codecvt_01402150;
  DAT_014adc98 = 0;
  FUN_01363e08(param_1);
  DAT_014adca0 = &PTR__codecvt_01402208;
  DAT_014adca8 = 0;
  FUN_01363f30(param_1);
  DAT_014adcb0 = &PTR__codecvt_014022b0;
  DAT_014adcb8 = 0;
  FUN_01364058(param_1);
  DAT_014adcc0 = &PTR__codecvt_01402358;
  DAT_014adcc8 = 0;
  FUN_01364180(param_1);
  DAT_014adcd0 = &PTR__codecvt_01402620;
  DAT_014adcd8 = 0;
  FUN_013642a8(param_1);
  DAT_014adce0 = &PTR__codecvt_014026a0;
  DAT_014adce8 = 0;
  FUN_013643d0(param_1);
  DAT_014adcf0 = &PTR__codecvt_01402720;
  DAT_014adcf8 = 0;
  FUN_013644f8(param_1);
  DAT_014add00 = &PTR__codecvt_014027a0;
  DAT_014add08 = 0;
  FUN_01364620(param_1);
  DAT_014add10 = &PTR_LAB_01401b60;
  DAT_014add18 = 0;
  DAT_014add20 = &PTR___weeks_01401bc0;
  FUN_01364748(param_1);
  DAT_014add30 = &PTR_LAB_01401c70;
  DAT_014add38 = 0;
  DAT_014add40 = &PTR___weeks_01401cd0;
  FUN_01364870(param_1);
  DAT_014add50 = &PTR__codecvt_01400b90;
  DAT_014add58 = 0;
  if (((DAT_014ad180 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_014ad180), iVar1 != 0)) {
                    /* try { // try from 01362cd4 to 01362ce7 has its CatchHandler @ 01362d54 */
    DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    __cxa_guard_release(&DAT_014ad180);
  }
  DAT_014add60 = DAT_014ad178;
  DAT_014add50 = &PTR_LAB_01401fe0;
  FUN_01364998(param_1,&DAT_014add50);
  DAT_014add70 = &PTR__codecvt_01400b90;
  DAT_014add78 = 0;
  if (((DAT_014ad180 & 1) == 0) && (iVar1 = __cxa_guard_acquire(&DAT_014ad180), iVar1 != 0)) {
                    /* try { // try from 01362d0c to 01362d1f has its CatchHandler @ 01362d34 */
    DAT_014ad178 = newlocale(0x1fbf,"C",(__locale_t)0x0);
    __cxa_guard_release(&DAT_014ad180);
  }
  DAT_014add80 = DAT_014ad178;
  DAT_014add70 = &PTR_LAB_01402058;
  FUN_01364ac0(param_1,&DAT_014add70);
  DAT_014add90 = &PTR__codecvt_01402820;
  DAT_014add98 = 0;
  FUN_01364be8(param_1);
  DAT_014adda0 = &PTR__codecvt_014028a8;
  DAT_014adda8 = 0;
  FUN_01364d10(param_1);
  return;
}

