// rea decompile_all
// name: FUN_00cd01e0
// address: 0xcd01e0
// body: available
// range: 0xcd01e0-0xcd031b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_00cd01e0(long *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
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
      pvVar5 = *(void **)(lVar4 + lVar3 * 8);
      if (pvVar5 != (void *)0x0) {
                    /* try { // try from 00cd025c to 00cd0263 has its CatchHandler @ 00cd0320 */
        FUN_0109ef70((long)pvVar5 + 0xd0);
        plVar6 = *(long **)((long)pvVar5 + 0xd8);
        if ((plVar6 != (long *)0x0) && (iVar2 = FUN_013a0a00(0xffffffff,plVar6 + 1), iVar2 == 1)) {
                    /* try { // try from 00cd0288 to 00cd028f has its CatchHandler @ 00cd031c */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          iVar2 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
          if (iVar2 == 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
          }
        }
        FUN_00ccb818((long)pvVar5 + 8);
        operator_delete(pvVar5);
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
    FUN_00cd76ec(&local_70,&local_60);
    *(int *)(param_1 + 1) = (int)param_1[1] - param_3;
  }
  return param_1;
}

