// rea decompile_all
// name: FUN_0082796c
// address: 0x82796c
// body: available
// range: 0x82796c-0x827afb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0082796c(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 *param_4,
                 undefined8 param_5,ChimeMediaPlacementInfo *param_6,ChimeAttendeeInfo *param_7)

{
  undefined8 uVar1;
  undefined8 local_138;
  long local_130;
  ChimeAttendeeInfo aCStack_128 [8];
  undefined8 *local_120;
  undefined1 auStack_110 [16];
  ChimeMediaPlacementInfo aCStack_100 [8];
  undefined8 *local_f8;
  undefined1 auStack_e8 [16];
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [40];
  undefined **local_90;
  undefined8 local_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 uStack_68;
  undefined **local_60;
  undefined8 uStack_58;
  
  local_88 = 0;
  local_90 = &PTR_FUN_013f7730;
  local_80 = &PTR_FUN_013f7730;
  uStack_78 = 0;
  local_70 = &PTR_FUN_013f7730;
  uStack_68 = 0;
  local_60 = &PTR_FUN_013f7730;
  uStack_58 = 0;
                    /* try { // try from 008279c0 to 008279cf has its CatchHandler @ 00827b64 */
  FUN_0121c350(auStack_c8,param_3,0,0x7fffffff);
  uVar1 = *param_4;
                    /* try { // try from 008279d4 to 008279e7 has its CatchHandler @ 00827b54 */
  FUN_0121c350(auStack_d8,param_5,0,0x7fffffff);
                    /* try { // try from 008279e8 to 008279f3 has its CatchHandler @ 00827b44 */
  cz::acrobits::softphone::chime::data::ChimeMediaPlacementInfo::ChimeMediaPlacementInfo
            (aCStack_100,param_6);
                    /* try { // try from 008279f4 to 008279ff has its CatchHandler @ 00827b20 */
  cz::acrobits::softphone::chime::data::ChimeAttendeeInfo::ChimeAttendeeInfo(aCStack_128,param_7);
                    /* try { // try from 00827a00 to 00827a27 has its CatchHandler @ 00827b00 */
  FUN_008282dc(&local_90,auStack_b8,auStack_c8,uVar1,auStack_d8,aCStack_100,aCStack_128);
  local_120 = &DAT_013a97e0;
  FUN_0126cb58(auStack_110);
  local_f8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_e8);
  FUN_0121c4d4(auStack_d8);
  FUN_0121c4d4(auStack_c8);
  uVar1 = *(undefined8 *)(param_2 + 0x30);
                    /* try { // try from 00827a60 to 00827a73 has its CatchHandler @ 00827afc */
  FUN_00653204(&local_138,uVar1,param_2,auStack_b8);
  *param_1 = &DAT_013a97e0;
  param_1[1] = uVar1;
  param_1[3] = local_130;
  if (local_130 != 0) {
    *(int *)(local_130 + 4) = *(int *)(local_130 + 4) + 1;
  }
  param_1[2] = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_138);
  local_138 = 0;
  FUN_0064f074(auStack_b8,&local_138,5);
  FUN_0126cb58(&local_60);
  FUN_0126cb58(&local_70);
  FUN_0126cb58(&local_80);
  FUN_0126cb58(&local_90);
  return;
}

