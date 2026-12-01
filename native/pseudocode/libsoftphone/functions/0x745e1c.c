// rea decompile_all
// name: FUN_00745e1c
// address: 0x745e1c
// body: available
// range: 0x745e1c-0x745f53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00745e1c(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4)

{
  long *plVar1;
  int iVar2;
  undefined4 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  long *local_50;
  long *local_48;
  undefined **local_40;
  undefined8 local_38;
  
  local_40 = (undefined **)*param_3;
  local_38 = CONCAT44(local_38._4_4_,*(undefined4 *)(param_3 + 1));
  FUN_0121c414(auStack_60,&local_40);
                    /* try { // try from 00745e58 to 00745e6b has its CatchHandler @ 00745f6c */
  FUN_00745f80(&local_50,auStack_60,param_2,param_4);
  FUN_0121c4d4(auStack_60);
  if (local_50 == (long *)0x0) {
    local_40 = &PTR_FUN_013a97c0;
    local_38 = 0;
    param_1[4] = &PTR_FUN_013a97c0;
    param_1[5] = 0;
    param_1[3] = &DAT_014a30c8;
    FUN_0126cb58(&local_40);
    *param_1 = &PTR_LAB_013a9b88;
    param_1[1] = &PTR_LAB_013a9bb8;
    param_1[2] = &PTR_LAB_013a9be0;
    plVar1 = local_48;
  }
  else {
    local_68 = (undefined4)local_50[1];
    local_70 = &DAT_002bc31a;
    if ((undefined4 *)*local_50 != (undefined4 *)0x0) {
      local_70 = (undefined4 *)*local_50;
    }
                    /* try { // try from 00745e9c to 00745ea7 has its CatchHandler @ 00745f58 */
    FUN_006590c0(param_1,&local_70);
    plVar1 = local_48;
  }
  if ((plVar1 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar1 + 1), iVar2 == 1)) {
                    /* try { // try from 00745f14 to 00745f1b has its CatchHandler @ 00745f54 */
    (**(code **)(*plVar1 + 0x10))(plVar1);
    iVar2 = FUN_013a0a00(0xffffffff,(long)plVar1 + 0xc);
    if (iVar2 == 1) {
      (**(code **)(*plVar1 + 8))(plVar1);
    }
  }
  return;
}

