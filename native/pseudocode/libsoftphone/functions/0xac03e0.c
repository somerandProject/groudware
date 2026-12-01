// rea decompile_all
// name: FUN_00ac03e0
// address: 0xac03e0
// body: available
// range: 0xac03e0-0xac04d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ac03e0(long *param_1,char *param_2,undefined8 param_3)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  long *local_38;
  
  plVar3 = (long *)FUN_00ac3734();
  if (*param_2 == '\0') {
    FUN_00b67be4(param_2,plVar3);
  }
  puVar4 = operator_new(0x10);
  *puVar4 = 0;
  puVar4[1] = 0;
  *param_1 = (long)puVar4;
  lVar6 = *plVar3;
  while (lVar6 != 0) {
    plVar3 = plVar3 + 1;
                    /* try { // try from 00ac0450 to 00ac045b has its CatchHandler @ 00ac0500 */
    (**(code **)**(undefined8 **)(lVar6 + 0x90))(&local_38,*(undefined8 **)(lVar6 + 0x90),param_3);
    plVar2 = local_38;
    if (local_38 != (long *)0x0) {
      plVar5 = (long *)*param_1;
      local_38 = (long *)0x0;
      iVar1 = (int)plVar5[1];
      if (iVar1 == *(int *)((long)plVar5 + 0xc)) {
                    /* try { // try from 00ac047c to 00ac048b has its CatchHandler @ 00ac04d4 */
        FUN_00ac2318(plVar5,(long)iVar1,0,plVar2,1);
        if (local_38 != (long *)0x0) {
          (**(code **)(*local_38 + 8))();
        }
      }
      else {
        *(long **)(*plVar5 + (long)iVar1 * 8) = plVar2;
        *(int *)(plVar5 + 1) = iVar1 + 1;
      }
    }
    lVar6 = *plVar3;
  }
  return;
}

