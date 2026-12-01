// rea decompile_all
// name: FUN_01324cb8
// address: 0x1324cb8
// body: available
// range: 0x1324cb8-0x1324de7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01324cb8(long *param_1)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long local_40;
  undefined4 local_38;
  
  iVar2 = (int)param_1[1];
  do {
    if (iVar2 == 0) {
      return;
    }
    while( true ) {
      plVar6 = (long *)*param_1;
      if (*plVar6 != 0) {
        return;
      }
      if (iVar2 != 1) break;
      *(undefined4 *)(param_1 + 1) = 0;
      if ((long *)plVar6[1] != (long *)0x0) {
        (**(code **)(*(long *)plVar6[1] + 8))();
      }
      plVar6[1] = -1;
      iVar2 = (int)param_1[1];
      if (iVar2 == 0) {
        return;
      }
    }
    lVar5 = plVar6[1];
    uVar3 = (long)iVar2 - 1;
    lVar1 = plVar6[2];
    lVar9 = plVar6[4];
    lVar8 = plVar6[3];
    plVar7 = plVar6 + uVar3 * 8;
    lVar4 = plVar7[1];
    lVar11 = plVar7[4];
    lVar10 = plVar7[3];
    *plVar6 = *plVar7;
    plVar6[1] = lVar4;
    lVar4 = plVar7[2];
    *plVar7 = 0;
    plVar7[1] = lVar5;
    plVar6[4] = lVar11;
    plVar6[3] = lVar10;
    *(int *)(plVar6 + 2) = (int)lVar4;
    lVar5 = plVar7[6];
    *(int *)(plVar7 + 2) = (int)lVar1;
    lVar4 = plVar6[5];
    lVar1 = plVar6[6];
    plVar7[4] = lVar9;
    plVar7[3] = lVar8;
    plVar6[5] = plVar7[5];
    plVar6[6] = lVar5;
    lVar5 = plVar6[7];
    plVar7[5] = lVar4;
    plVar7[6] = lVar1;
    plVar6[7] = plVar7[7];
    plVar7[7] = lVar5;
    lVar4 = *param_1;
    *(int *)(param_1 + 1) = (int)uVar3;
    plVar7 = (long *)(lVar4 + uVar3 * 0x40 + 8);
    plVar6 = (long *)*plVar7;
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 8))();
      lVar4 = *param_1;
      uVar3 = (ulong)*(uint *)(param_1 + 1);
    }
    *plVar7 = -1;
    local_38 = (undefined4)uVar3;
    local_40 = lVar4;
    FUN_01324de8(&local_40,0,&DAT_002ce244);
    iVar2 = (int)param_1[1];
  } while( true );
}

