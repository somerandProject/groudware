// rea decompile_all
// name: FUN_00c6d898
// address: 0xc6d898
// body: available
// range: 0xc6d898-0xc6d9c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6d898(long param_1)

{
  undefined ***pppuVar1;
  undefined ***pppuVar2;
  long *plVar3;
  undefined8 uVar4;
  undefined **local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined **local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined7 uStack_38;
  undefined1 local_31;
  undefined7 uStack_30;
  undefined ***local_28;
  
  local_58 = (long *)&local_80;
  pppuVar2 = *(undefined ****)(param_1 + 0x388);
  uStack_30 = 0;
  local_40 = 0;
  uStack_38 = 0;
  local_31 = 0;
  local_50 = &PTR_LAB_013e1d20;
  uStack_48 = 0;
  local_28 = &local_50;
  local_70 = 0;
  uStack_68 = 0;
  local_80 = &PTR_LAB_013e1d60;
  uStack_78 = 0;
  local_61 = 0;
  uStack_60 = 0;
  pppuVar1 = &local_80;
  if (pppuVar2 != &local_50) {
    pppuVar1 = &local_80;
    if (pppuVar2 != (undefined ***)0x0) {
                    /* try { // try from 00c6d900 to 00c6d977 has its CatchHandler @ 00c6d9d0 */
      (*(code *)(*pppuVar2)[3])(pppuVar2,param_1 + 0x360);
      *(undefined8 *)(param_1 + 0x388) = 0;
      pppuVar1 = (undefined ***)local_58;
      if (local_28 == (undefined ***)0x0) goto LAB_00c6d930;
    }
    local_58 = (long *)pppuVar1;
    uVar4 = (*(code *)(*local_28)[1])(local_28,param_1 + 0x360);
    *(undefined8 *)(param_1 + 0x388) = uVar4;
    pppuVar1 = (undefined ***)local_58;
  }
LAB_00c6d930:
  local_58 = (long *)pppuVar1;
  plVar3 = *(long **)(param_1 + 0x3b8);
  if (plVar3 != local_58) {
    if (plVar3 != (long *)0x0) {
      (**(code **)(*plVar3 + 0x18))(plVar3,param_1 + 0x390);
      *(undefined8 *)(param_1 + 0x3b8) = 0;
    }
    if (local_58 == (long *)0x0) goto LAB_00c6d99c;
    uVar4 = (**(code **)(*local_58 + 8))(local_58,param_1 + 0x390);
    *(undefined8 *)(param_1 + 0x3b8) = uVar4;
    plVar3 = local_58;
  }
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00c6d990 to 00c6d997 has its CatchHandler @ 00c6d9c8 */
    (**(code **)(*plVar3 + 0x18))(plVar3,&local_80);
    local_58 = (long *)0x0;
  }
LAB_00c6d99c:
  if (local_28 != (undefined ***)0x0) {
                    /* try { // try from 00c6d9ac to 00c6d9b3 has its CatchHandler @ 00c6d9cc */
    (*(code *)(*local_28)[3])(local_28,&local_50);
  }
  return;
}

