// rea decompile_all
// name: FUN_00f64534
// address: 0xf64534
// body: available
// range: 0xf64534-0xf64673 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xf64670 to 0x13a4a10 __cxa_throw (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f64534(long param_1,long *param_2,byte param_3,byte param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (((param_3 & 1) == 0) && ((param_4 & 1) == 0)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(uint *)(param_1 + 0x24);
    if (uVar5 == 0) {
      uVar6 = __cxa_allocate_exception(0x18);
                    /* try { // try from 00f64648 to 00f6465b has its CatchHandler @ 00f64674 */
      FUN_00f1a31c(uVar6,9,"More than 32 required/prohibited clauses in query.",0);
                    /* WARNING: Subroutine does not return */
      __cxa_throw(uVar6,&PTR_PTR_013deb18,FUN_00f1a418);
    }
    *(uint *)(param_1 + 0x24) = uVar5 << 1;
  }
  if ((param_4 & 1) == 0) {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
    if ((param_3 & 1) != 0) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | uVar5;
    }
  }
  else {
    *(uint *)(param_1 + 0x44) = *(uint *)(param_1 + 0x44) | uVar5;
  }
  puVar3 = operator_new(0x30);
  uVar6 = *(undefined8 *)(param_1 + 0x18);
                    /* try { // try from 00f645bc to 00f64613 has its CatchHandler @ 00f64688 */
  puVar4 = operator_new(0x18);
  *(uint *)(puVar4 + 2) = uVar5;
  *puVar4 = &PTR_LAB_013eddc0;
  puVar4[1] = uVar6;
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined1 *)(param_1 + 0x3c);
  *puVar3 = &PTR_LAB_013edd60;
  puVar3[2] = param_2;
  *(byte *)(puVar3 + 3) = param_3 & 1;
  *(byte *)((long)puVar3 + 0x19) = param_4 & 1;
  *(undefined1 *)((long)puVar3 + 0x1a) = uVar1;
  puVar3[4] = puVar4;
  puVar3[5] = uVar6;
  bVar2 = (**(code **)(*param_2 + 0x20))(param_2);
  *(byte *)(puVar3 + 1) = ~bVar2 & 1;
  *(undefined8 **)(param_1 + 0x10) = puVar3;
  return;
}

