// rea decompile_all
// name: FUN_009ffbd4
// address: 0x9ffbd4
// body: available
// range: 0x9ffbd4-0x9ffd3f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_009ffbd4(long *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  void *pvVar4;
  int iVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long lVar9;
  long lVar10;
  long local_60;
  int local_58;
  
  iVar2 = (int)param_1[1];
  iVar5 = (int)param_2[1];
  if (iVar2 < iVar5) {
    iVar1 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar6 = *param_2;
    *param_2 = 0;
    if (iVar1 < iVar5) {
      local_60 = lVar6;
      local_58 = iVar5;
      FUN_009ffe54(param_1,&local_60);
    }
    else {
      uVar7 = (ulong)(uint)(iVar5 - iVar2);
      if (iVar5 - iVar2 != 0) {
        plVar8 = (long *)(lVar6 + (long)iVar2 * 8);
        do {
          lVar9 = *plVar8;
          lVar10 = *param_1;
          iVar5 = iVar2;
          if (*(int *)(lVar9 + -4) != 0) {
            FUN_013a0a00(1,lVar9 + -8);
            iVar5 = (int)param_1[1];
          }
          lVar3 = (long)iVar2;
          iVar2 = iVar5 + 1;
          uVar7 = uVar7 - 1;
          plVar8 = plVar8 + 1;
          *(long *)(lVar10 + lVar3 * 8) = lVar9;
          *(int *)(param_1 + 1) = iVar2;
        } while (uVar7 != 0);
      }
      FUN_009ffd40(*param_1,lVar6,iVar2);
    }
  }
  else {
    lVar6 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    iVar1 = iVar5;
    if (iVar2 <= iVar5) {
      iVar1 = iVar2;
    }
    FUN_009ffd40(*param_1,lVar6,iVar1);
    iVar2 = (int)param_1[1];
    if (iVar2 != iVar5) {
      iVar5 = iVar5 - iVar2;
      while( true ) {
        iVar5 = iVar5 + 1;
        *(int *)(param_1 + 1) = (int)((long)iVar2 + -1);
        lVar6 = *(long *)(*param_1 + ((long)iVar2 + -1) * 8);
        if (*(int *)(lVar6 + -4) != 0) {
          pvVar4 = (void *)(lVar6 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar2 == 1) {
            operator_delete__(pvVar4);
          }
        }
        if (iVar5 == 0) break;
        iVar2 = (int)param_1[1];
      }
    }
  }
  return param_1;
}

