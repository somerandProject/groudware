// rea decompile_all
// name: FUN_00c4000c
// address: 0xc4000c
// body: available
// range: 0xc4000c-0xc400d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c4000c(long param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  long lVar4;
  undefined8 local_40;
  undefined8 uStack_38;
  long *local_28;
  long local_8;
  
  lVar4 = DAT_014693a0;
  local_8 = *(long *)(param_1 + 0x20);
  *(long *)(param_1 + 0x20) = local_8 + 1;
  uStack_38 = param_2[1];
  local_40 = *param_2;
  FUN_00c400fc(&local_28,*(undefined8 *)(lVar4 + 0x118),&local_40,local_8,param_1,FUN_00c3fb48,0);
  if (local_28 == (long *)0x0) {
    lVar4 = 0;
  }
  else {
                    /* try { // try from 00c40070 to 00c40077 has its CatchHandler @ 00c400d8 */
    plVar2 = (long *)FUN_00c40208(param_1 + 0x10,&local_8);
    plVar1 = local_28;
    local_28 = (long *)0x0;
    plVar3 = (long *)*plVar2;
    *plVar2 = (long)plVar1;
    if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
      (**(code **)(*plVar3 + 8))();
    }
    lVar4 = local_8;
    if (local_28 != (long *)0x0) {
      (**(code **)(*local_28 + 8))();
    }
  }
  return lVar4;
}

