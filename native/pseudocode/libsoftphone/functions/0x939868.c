// rea decompile_all
// name: FUN_00939868
// address: 0x939868
// body: available
// range: 0x939868-0x9399f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined4 FUN_00939868(long param_1,undefined8 *param_2)

{
  ulong uVar1;
  long *plVar2;
  undefined4 uVar3;
  long *plVar4;
  long *local_58;
  undefined1 auStack_50 [16];
  char *local_40;
  undefined4 local_38;
  
  plVar4 = (long *)*param_2;
  uVar3 = (undefined4)plVar4[1];
  if (*(long **)(param_1 + 0x10) != (long *)0x0) {
    uVar1 = (**(code **)(**(long **)(param_1 + 0x10) + 0x10))();
    plVar4 = (long *)*param_2;
    if ((uVar1 & 1) != 0) {
      (**(code **)(*plVar4 + 0x18))(plVar4,param_1);
      local_58 = (long *)*param_2;
      *param_2 = 0;
                    /* try { // try from 009398cc to 009398d3 has its CatchHandler @ 009399f8 */
      FUN_0093c0bc(param_1 + 0x20,&local_58);
      if (local_58 == (long *)0x0) {
        return uVar3;
      }
      (**(code **)(*local_58 + 8))();
      return uVar3;
    }
  }
  *param_2 = 0;
  plVar2 = *(long **)(param_1 + 0x38);
  *(long **)(param_1 + 0x38) = plVar4;
  if ((plVar2 != plVar4) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
    plVar4 = *(long **)(param_1 + 0x38);
  }
  local_38 = 0x1f;
  local_40 = "Request (id: %{}) started : %{}";
  (**(code **)(*plVar4 + 0x38))(auStack_50,plVar4);
                    /* try { // try from 00939948 to 0093995b has its CatchHandler @ 00939a28 */
  FUN_00948cec(param_1,&local_40,plVar4 + 1,auStack_50);
  FUN_0121c4d4(auStack_50);
  uVar1 = (**(code **)(*plVar4 + 0x28))(plVar4,param_1);
  if ((uVar1 & 1) == 0) {
    plVar4 = *(long **)(param_1 + 0x38);
    local_40 = "Request (id: %{}) failed : %{}";
    local_38 = 0x1e;
    (**(code **)(*plVar4 + 0x38))(auStack_50,plVar4);
                    /* try { // try from 009399ac to 009399bf has its CatchHandler @ 00939a24 */
    FUN_00948cec(param_1,&local_40,plVar4 + 1,auStack_50);
    FUN_0121c4d4(auStack_50);
    (**(code **)(*plVar4 + 0x30))(plVar4,param_1);
    uVar3 = 0;
  }
  return uVar3;
}

