// rea decompile_all
// name: FUN_00dcc4dc
// address: 0xdcc4dc
// body: available
// range: 0xdcc4dc-0xdcc63f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00dcc4dc(long *param_1,long param_2)

{
  long lVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long *plVar7;
  uint uVar8;
  ulong uVar9;
  pthread_mutex_t *local_28;
  
  FUN_0132b0e0(&local_28,param_1 + 1);
  iVar2 = (int)param_1[8];
  if (iVar2 < 1) {
    uVar8 = 0;
  }
  else {
    uVar9 = 0;
    uVar8 = 0;
    do {
      plVar7 = *(long **)(param_1[7] + uVar9 * 8);
      if (*plVar7 == param_2) {
        if ((long *)plVar7[1] != (long *)0x0) {
          (**(code **)(*(long *)plVar7[1] + 8))();
        }
        operator_delete(plVar7);
        *(undefined8 *)(param_1[7] + uVar9 * 8) = 0;
        iVar2 = (int)param_1[8];
      }
      else {
        if (uVar9 != uVar8) {
          *(long **)(param_1[7] + (long)(int)uVar8 * 8) = plVar7;
          *(undefined8 *)(param_1[7] + uVar9 * 8) = 0;
        }
        uVar8 = uVar8 + 1;
      }
      uVar9 = uVar9 + 1;
    } while ((long)uVar9 < (long)iVar2);
  }
  *(uint *)(param_1 + 8) = uVar8;
                    /* try { // try from 00dcc590 to 00dcc593 has its CatchHandler @ 00dcc644 */
  pthread_mutex_unlock(local_28);
  lVar6 = *param_1;
  lVar1 = 0;
  if (param_2 != 0) {
    lVar1 = param_2 + 8;
  }
  FUN_0132b0e0(&local_28,lVar6 + 0x60);
  lVar3 = (long)*(int *)(lVar6 + 0xa0);
  if (*(int *)(lVar6 + 0xa0) != 0) {
    lVar6 = *(long *)(lVar6 + 0x98);
    do {
      lVar3 = lVar3 + -1;
      lVar4 = *(long *)(lVar6 + lVar3 * 0x18 + 0x10);
      uVar8 = *(uint *)(lVar4 + 0x10);
      plVar7 = *(long **)(lVar4 + 8);
      if (uVar8 == 0) {
        uVar9 = 0;
LAB_00dcc610:
        if ((uint)uVar9 != uVar8) {
          *(undefined1 *)(plVar7 + (long)(int)(uint)uVar9 * 2 + 1) = 1;
        }
      }
      else {
        uVar9 = 0;
        plVar5 = plVar7;
        do {
          if (*plVar5 == lVar1) goto LAB_00dcc610;
          uVar9 = uVar9 + 1;
          plVar5 = plVar5 + 2;
        } while (uVar8 != uVar9);
      }
    } while ((int)lVar3 != 0);
  }
                    /* try { // try from 00dcc628 to 00dcc62b has its CatchHandler @ 00dcc640 */
  iVar2 = pthread_mutex_unlock(local_28);
  return iVar2;
}

