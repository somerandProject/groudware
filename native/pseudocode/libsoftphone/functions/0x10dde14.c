// rea decompile_all
// name: FUN_010dde14
// address: 0x10dde14
// body: available
// range: 0x10dde14-0x10ddf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_010dde14(long *param_1,int param_2,int param_3)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  void *pvVar6;
  long local_70;
  int local_68;
  long local_60;
  int local_58;
  
  iVar1 = param_3 + param_2;
  if (0 < param_3) {
    lVar3 = (long)iVar1;
    do {
      lVar3 = lVar3 + -1;
      lVar4 = *param_1;
      puVar5 = *(undefined8 **)(lVar4 + lVar3 * 8);
      if (puVar5 != (undefined8 *)0x0) {
        plVar2 = (long *)puVar5[6];
        if (plVar2 != (long *)0x0) {
                    /* try { // try from 010dde98 to 010dde9b has its CatchHandler @ 010ddf20 */
          (**(code **)(*plVar2 + 0x18))(plVar2,puVar5 + 1);
          puVar5[6] = 0;
        }
        pvVar6 = (void *)*puVar5;
        if (pvVar6 != (void *)0x0) {
          FUN_010cdbe4(pvVar6);
          operator_delete(pvVar6);
        }
        operator_delete(puVar5);
        lVar4 = *param_1;
      }
      *(undefined8 *)(lVar4 + lVar3 * 8) = 0;
    } while (param_2 < lVar3);
  }
  if (param_3 != 0) {
    local_70 = *param_1 + (long)param_2 * 8;
    local_60 = *param_1 + (long)iVar1 * 8;
    local_68 = (int)param_1[1] - param_2;
    local_58 = (int)param_1[1] - iVar1;
    FUN_010ddf24(&local_70,&local_60);
    *(int *)(param_1 + 1) = (int)param_1[1] - param_3;
  }
  return param_1;
}

