// rea decompile_all
// name: FUN_00ddf128
// address: 0xddf128
// body: available
// range: 0xddf128-0xddf1f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ddf128(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  void *pvVar1;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined3 uStack_5c;
  long *local_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined4 local_30;
  undefined3 uStack_2c;
  undefined ***local_28;
  void *local_8;
  
  local_58 = (long *)&local_80;
  local_8 = (void *)*param_2;
  local_30 = 0;
  uStack_2c = 0;
  *param_2 = 0;
  local_60 = 0;
  uStack_5c = 0;
  local_50 = &PTR_FUN_013e7940;
  local_28 = &local_50;
  local_80 = &PTR_LAB_013e7980;
                    /* try { // try from 00ddf184 to 00ddf193 has its CatchHandler @ 00ddf1fc */
  uStack_78 = param_3;
  local_70 = param_6;
  uStack_68 = param_7;
  uStack_48 = param_3;
  local_40 = param_4;
  uStack_38 = param_5;
  FUN_00e344a8(param_1,&local_8,&local_50,&local_80);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00ddf1a4 to 00ddf1ab has its CatchHandler @ 00ddf1f8 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00ddf1c0 to 00ddf1c7 has its CatchHandler @ 00ddf1f4 */
    (*(code *)(*local_28)[3])(local_28,&local_50);
    local_28 = (undefined ***)0x0;
  }
  pvVar1 = local_8;
  if (local_8 != (void *)0x0) {
    FUN_0122c6f4(local_8);
    operator_delete(pvVar1);
  }
  return;
}

