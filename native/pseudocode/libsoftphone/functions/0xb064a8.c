// rea decompile_all
// name: FUN_00b064a8
// address: 0xb064a8
// body: available
// range: 0xb064a8-0xb065b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b064a8(undefined8 *param_1,undefined8 param_2,long param_3)

{
  long *plVar1;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  long *local_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  
  plVar1 = *(long **)(param_3 + 0x28);
  local_78 = (long *)0x0;
  local_38 = (long *)0x0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  uStack_90 = 0;
  uStack_68 = _DAT_0141b208;
  local_70 = PTR_s_broadsoft_0141b200;
  local_81 = 0;
  uStack_80 = 0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  if (plVar1 != (long *)0x0) {
    local_38 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_60);
  }
                    /* try { // try from 00b0650c to 00b06517 has its CatchHandler @ 00b065f8 */
  FUN_00b0763c(&local_a0,&local_60);
  if (local_38 != (long *)0x0) {
                    /* try { // try from 00b06528 to 00b0652f has its CatchHandler @ 00b065b8 */
    (**(code **)(*local_38 + 0x18))(local_38,&local_60);
  }
                    /* try { // try from 00b06530 to 00b06543 has its CatchHandler @ 00b065e4 */
  FUN_00b0871c(param_1,&local_70,param_2,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00b06554 to 00b0655b has its CatchHandler @ 00b065b4 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  *param_1 = &PTR_LAB_013d92d8;
  *(undefined1 *)((long)param_1 + 0x314) = 0;
  param_1[0x61] = (undefined1 *)((long)param_1 + 0x314);
  *(undefined4 *)(param_1 + 0x60) = 1;
  *(undefined4 *)(param_1 + 0x62) = 0;
  param_1[100] = 0;
  param_1[99] = 0;
                    /* try { // try from 00b0659c to 00b0659f has its CatchHandler @ 00b065bc */
  FUN_00c34144(param_1 + 0x38,*(undefined4 *)(param_1 + 0x30));
  return;
}

