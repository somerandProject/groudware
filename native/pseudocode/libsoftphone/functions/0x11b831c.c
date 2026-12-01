// rea decompile_all
// name: FUN_011b831c
// address: 0x11b831c
// body: available
// range: 0x11b831c-0x11b83eb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b831c(long param_1,undefined8 param_2)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  
  if (*(int *)(param_1 + 0xc0) == 1) {
    iVar1 = *(int *)(param_1 + 0xf0);
    pvVar2 = operator_new(0x9c8);
                    /* try { // try from 011b835c to 011b8367 has its CatchHandler @ 011b83ec */
    FUN_011bc204(pvVar2,*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xb4),
                 *(undefined2 *)(param_1 + 0xba),iVar1 + 1,param_2);
    pvVar3 = *(void **)(param_1 + 0x118);
    *(void **)(param_1 + 0x118) = pvVar2;
    if ((pvVar3 != pvVar2) && (pvVar3 != (void *)0x0)) {
      FUN_011b8cb0((long)pvVar3 + 0x880);
      FUN_011babdc((long)pvVar3 + 0x458);
      FUN_011b6ad0((long)pvVar3 + 0x238);
      FUN_011b6ad0((long)pvVar3 + 0x18);
      operator_delete(pvVar3);
    }
    if ((*(long *)(param_1 + 0x128) == 0) &&
       (*(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0x118),
       *(int *)(param_1 + 0xb4) != 1)) {
                    /* WARNING: Could not recover jumptable at 0x011b83e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)**(undefined8 **)(param_1 + 0x98))();
      return;
    }
  }
  return;
}

