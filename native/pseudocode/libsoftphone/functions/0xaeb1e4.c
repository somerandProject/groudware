// rea decompile_all
// name: FUN_00aeb1e4
// address: 0xaeb1e4
// body: available
// range: 0xaeb1e4-0xaeb307 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aeb1e4(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,long param_4)

{
  long *plVar1;
  undefined8 uVar2;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  long *local_48;
  undefined8 local_40;
  undefined4 local_38;
  
  plVar1 = *(long **)(param_4 + 0x28);
  uStack_50 = 0;
  local_48 = (long *)0x0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_58 = 0;
  local_51 = 0;
  uStack_60 = 0;
  if (plVar1 == (long *)0x0) {
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    *(undefined8 *)((long)param_1 + 0x2f) = 0;
    param_1[7] = 0;
    *param_1 = &PTR_FUN_013d7be8;
    param_1[1] = param_3;
  }
  else {
    local_48 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_70);
    param_1[7] = 0;
    *param_1 = &PTR_FUN_013d7be8;
    param_1[1] = param_3;
    param_1[3] = 0;
    param_1[2] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    *(undefined8 *)((long)param_1 + 0x2f) = 0;
    if (local_48 != (long *)0x0) {
                    /* try { // try from 00aeb260 to 00aeb263 has its CatchHandler @ 00aeb30c */
      uVar2 = (**(code **)(*local_48 + 8))();
      param_1[7] = uVar2;
      DAT_0145c1d0 = DAT_0145c1d0 + 1;
      *(int *)(param_1 + 8) = DAT_0145c1d0;
      if (local_48 != (long *)0x0) {
                    /* try { // try from 00aeb290 to 00aeb297 has its CatchHandler @ 00aeb308 */
        (**(code **)(*local_48 + 0x18))(local_48,&local_70);
        local_48 = (long *)0x0;
      }
      goto LAB_00aeb2cc;
    }
  }
  DAT_0145c1d0 = DAT_0145c1d0 + 1;
  *(int *)(param_1 + 8) = DAT_0145c1d0;
LAB_00aeb2cc:
  *param_1 = &PTR_LAB_013d7bc0;
  local_40 = *param_2;
  local_38 = *(undefined4 *)(param_2 + 1);
                    /* try { // try from 00aeb2ec to 00aeb2f3 has its CatchHandler @ 00aeb320 */
  FUN_0121c414(param_1 + 9,&local_40);
  return;
}

