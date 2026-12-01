// rea decompile_all
// name: FUN_00745b28
// address: 0x745b28
// body: available
// range: 0x745b28-0x745c4f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00745b28(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  long *plVar1;
  int iVar2;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 auStack_50 [16];
  long *local_40;
  long *local_38;
  undefined **local_30;
  undefined8 local_28;
  
  local_30 = (undefined **)*param_3;
  local_28 = CONCAT44(local_28._4_4_,*(undefined4 *)(param_3 + 1));
  FUN_0121c414(auStack_50,&local_30);
                    /* try { // try from 00745b5c to 00745b6b has its CatchHandler @ 00745c68 */
  FUN_00745c7c(&local_40,auStack_50,param_2);
  FUN_0121c4d4(auStack_50);
  if (local_40 == (long *)0x0) {
    local_30 = &PTR_FUN_013a97c0;
    local_28 = 0;
    param_1[4] = &PTR_FUN_013a97c0;
    param_1[5] = 0;
    param_1[3] = &DAT_014a30c8;
    FUN_0126cb58(&local_30);
    *param_1 = &PTR_LAB_013a9b88;
    param_1[1] = &PTR_LAB_013a9bb8;
    param_1[2] = &PTR_LAB_013a9be0;
    plVar1 = local_38;
  }
  else {
    local_58 = (undefined4)local_40[1];
    local_60 = &DAT_002bc31a;
    if ((undefined4 *)*local_40 != (undefined4 *)0x0) {
      local_60 = (undefined4 *)*local_40;
    }
                    /* try { // try from 00745b9c to 00745ba7 has its CatchHandler @ 00745c54 */
    FUN_006590c0(param_1,&local_60);
    plVar1 = local_38;
  }
  if ((plVar1 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar1 + 1), iVar2 == 1)) {
                    /* try { // try from 00745c14 to 00745c1b has its CatchHandler @ 00745c50 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

