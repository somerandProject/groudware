// rea decompile_all
// name: FUN_0093a0fc
// address: 0x93a0fc
// body: available
// range: 0x93a0fc-0x93a1f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_0093a0fc(undefined8 param_1,long param_2)

{
  undefined4 uVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined7 uStack_48;
  undefined1 local_41;
  undefined7 uStack_40;
  long *local_38;
  long *local_18;
  
  plVar2 = operator_new(0x40);
  plVar3 = *(long **)(param_2 + 0x28);
  local_38 = (long *)0x0;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_41 = 0;
  uStack_40 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 0093a144 to 0093a14b has its CatchHandler @ 0093a228 */
    local_38 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_60);
  }
  plVar2[5] = 0;
  plVar2[4] = 0;
  *(undefined8 *)((long)plVar2 + 0x2f) = 0;
  *plVar2 = (long)&PTR_LAB_013ce388;
  plVar2[3] = 0;
  plVar2[2] = 0;
  DAT_01459ec0 = DAT_01459ec0 + 1;
  plVar2[7] = 0;
  *(int *)(plVar2 + 1) = DAT_01459ec0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 0093a194 to 0093a197 has its CatchHandler @ 0093a1fc */
    lVar4 = (**(code **)(*local_38 + 8))();
    plVar2[7] = lVar4;
    if (local_38 != (long *)0x0) {
                    /* try { // try from 0093a1b0 to 0093a1b7 has its CatchHandler @ 0093a1f8 */
      (**(code **)(*local_38 + 0x18))(local_38,&local_60);
    }
  }
                    /* try { // try from 0093a1bc to 0093a1c7 has its CatchHandler @ 0093a23c */
  local_18 = plVar2;
  uVar1 = FUN_00939868(param_1,&local_18);
  if (local_18 != (long *)0x0) {
    (**(code **)(*local_18 + 8))();
  }
  return uVar1;
}

