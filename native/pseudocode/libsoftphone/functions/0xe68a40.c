// rea decompile_all
// name: FUN_00e68a40
// address: 0xe68a40
// body: available
// range: 0xe68a40-0xe68b4b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e68a40(long param_1,undefined8 param_2)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  long *plVar4;
  long lVar5;
  void *local_40;
  long *local_38;
  
  plVar1 = (long *)(param_1 + 0x290);
  iVar3 = FUN_00e6c408(plVar1);
  if (iVar3 == *(int *)(param_1 + 0x298)) {
    lVar5 = 0;
  }
  else {
    lVar5 = *(long *)(*plVar1 + (long)iVar3 * 0x18 + 0x10);
  }
  FUN_00e68b4c(&local_38,"/builds/master/acrobits/siplib/src/Sip_PresencePackage.cpp",0x2a70000003a,
               param_1,FUN_00e68a40,0,param_2);
  plVar2 = local_38;
  local_38 = (long *)0x0;
  plVar4 = *(long **)(lVar5 + 0x28);
  *(long **)(lVar5 + 0x28) = plVar2;
  if (((plVar4 != plVar2) && (plVar4 != (long *)0x0)) &&
     ((**(code **)(*plVar4 + 8))(), local_38 != (long *)0x0)) {
    (**(code **)(*local_38 + 8))();
  }
  local_38 = (long *)0xffffffffffffffff;
  if ((*(int *)(lVar5 + 8) == 3) &&
     (FUN_00e68c98(&local_40,plVar1,param_2), local_40 != (void *)0x0)) {
    FUN_00e6915c(local_40);
    operator_delete(local_40);
  }
  return;
}

