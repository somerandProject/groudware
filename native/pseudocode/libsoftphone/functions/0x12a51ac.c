// rea decompile_all
// name: FUN_012a51ac
// address: 0x12a51ac
// body: available
// range: 0x12a51ac-0x12a52bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_012a51ac(undefined8 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  ulong uVar2;
  void *local_58;
  undefined4 *local_50;
  undefined4 local_48;
  undefined **local_40;
  undefined8 uStack_38;
  
  pvVar1 = operator_new(0x30);
                    /* try { // try from 012a51d4 to 012a51d7 has its CatchHandler @ 012a52f8 */
  FUN_0122c3b8();
  local_50 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    local_50 = (undefined4 *)*param_2;
  }
  local_48 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 012a51fc to 012a5207 has its CatchHandler @ 012a52e4 */
  uVar2 = FUN_012292f4(pvVar1,&local_50);
  if ((uVar2 & 1) == 0) {
    local_40 = &PTR_FUN_013a97c0;
    uStack_38 = 0;
    param_1[5] = &DAT_013a97e0;
    param_1[6] = &DAT_0149e6c0;
    param_1[7] = &PTR_FUN_013a97c0;
    param_1[8] = 0;
    FUN_0126cb58(&local_40);
                    /* try { // try from 012a5270 to 012a5283 has its CatchHandler @ 012a52bc */
    FUN_012a0ee8(param_1,&PTR_PTR_013a9fd0,0);
    *param_1 = &PTR_LAB_013a9f90;
    param_1[5] = &PTR_LAB_013a9fb8;
    FUN_0122c6f4(pvVar1);
    operator_delete(pvVar1);
  }
  else {
                    /* try { // try from 012a5214 to 012a521f has its CatchHandler @ 012a52d4 */
    local_58 = pvVar1;
    FUN_012a4714(param_1,&local_58);
    pvVar1 = local_58;
    if (local_58 != (void *)0x0) {
      FUN_0122c6f4(local_58);
      operator_delete(pvVar1);
    }
  }
  return;
}

