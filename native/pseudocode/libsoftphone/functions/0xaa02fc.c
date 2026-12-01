// rea decompile_all
// name: FUN_00aa02fc
// address: 0xaa02fc
// body: available
// range: 0xaa02fc-0xaa043f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa02fc(undefined8 *param_1,long param_2)

{
  undefined **local_98;
  undefined8 *puStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined3 uStack_74;
  undefined ***local_70;
  undefined **local_68;
  undefined8 *puStack_60;
  undefined1 *local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined3 uStack_44;
  undefined ***local_40;
  undefined8 *local_38;
  
  *param_1 = &PTR_FUN_013d5e38;
  param_1[1] = param_2;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  *(undefined8 *)((long)param_1 + 0x51) = 0;
  *(undefined8 *)((long)param_1 + 0x49) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
                    /* try { // try from 00aa034c to 00aa034f has its CatchHandler @ 00aa0468 */
  FUN_00aa04b0();
  local_48 = 0;
  uStack_44 = 0;
  local_68 = &PTR_LAB_013d5ec0;
  local_40 = &local_68;
  local_58 = &LAB_00aa05cc;
  uStack_50 = 0;
                    /* try { // try from 00aa0384 to 00aa038f has its CatchHandler @ 00aa0458 */
  puStack_60 = param_1;
  local_38 = param_1;
  FUN_00a1dce4(param_1[1] + 0x2d8,&local_38,&local_68);
  if (local_40 != (undefined ***)0x0) {
                    /* try { // try from 00aa03a0 to 00aa03a7 has its CatchHandler @ 00aa0444 */
    (*(code *)(*local_40)[3])(local_40,&local_68);
    local_40 = (undefined ***)0x0;
  }
  local_78 = 0;
  uStack_74 = 0;
  local_98 = &PTR_LAB_013d5f00;
  local_70 = &local_98;
  local_88 = &LAB_00aa0680;
  uStack_80 = 0;
                    /* try { // try from 00aa03e0 to 00aa03eb has its CatchHandler @ 00aa0448 */
  puStack_90 = param_1;
  local_38 = param_1;
  FUN_00a1e484(param_1[1] + 0x2f8,&local_38,&local_98);
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00aa03fc to 00aa0403 has its CatchHandler @ 00aa0440 */
    (*(code *)(*local_70)[3])(local_70,&local_98);
    local_70 = (undefined ***)0x0;
  }
                    /* try { // try from 00aa0410 to 00aa042b has its CatchHandler @ 00aa0468 */
  FUN_00aa06cc(param_1,*(long *)(param_2 + 0x308) + 0x268);
  if (param_1[0x13] != 0) {
    FUN_00aa08dc(param_1,*(undefined8 *)(param_2 + 0x308));
  }
  return;
}

