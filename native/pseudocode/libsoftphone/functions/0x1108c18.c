// rea decompile_all
// name: FUN_01108c18
// address: 0x1108c18
// body: available
// range: 0x1108c18-0x1108d93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_01108c18(long *param_1,long *param_2)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  ulong uVar8;
  undefined4 *puVar9;
  long lVar10;
  long lVar11;
  long local_60;
  int local_58;
  
  iVar3 = (int)param_1[1];
  iVar6 = (int)param_2[1];
  if (iVar3 < iVar6) {
    iVar2 = *(int *)((long)param_1 + 0xc);
    *(undefined4 *)(param_2 + 1) = 0;
    lVar7 = *param_2;
    *param_2 = 0;
    if (iVar2 < iVar6) {
      local_60 = lVar7;
      local_58 = iVar6;
      FUN_01108eb4(param_1,&local_60);
    }
    else {
      uVar8 = (ulong)(uint)(iVar6 - iVar3);
      if (iVar6 - iVar3 != 0) {
        puVar9 = (undefined4 *)(lVar7 + (long)iVar3 * 0x10 + 8);
        do {
          lVar10 = *(long *)(puVar9 + -2);
          lVar11 = *param_1;
          iVar6 = iVar3;
          if (*(int *)(lVar10 + -4) != 0) {
            FUN_013a0a00(1,lVar10 + -8);
            iVar6 = (int)param_1[1];
          }
          lVar4 = (long)iVar3;
          iVar3 = iVar6 + 1;
          uVar8 = uVar8 - 1;
          plVar1 = (long *)(lVar11 + lVar4 * 0x10);
          *plVar1 = lVar10;
          *(undefined4 *)(plVar1 + 1) = *puVar9;
          *(int *)(param_1 + 1) = iVar3;
          puVar9 = puVar9 + 4;
        } while (uVar8 != 0);
      }
      FUN_01108d94(*param_1,lVar7,iVar3);
    }
  }
  else {
    lVar7 = *param_2;
    *param_2 = 0;
    *(undefined4 *)(param_2 + 1) = 0;
    iVar2 = iVar6;
    if (iVar3 <= iVar6) {
      iVar2 = iVar3;
    }
    FUN_01108d94(*param_1,lVar7,iVar2);
    iVar3 = (int)param_1[1];
    if (iVar3 != iVar6) {
      iVar6 = iVar6 - iVar3;
      while( true ) {
        iVar6 = iVar6 + 1;
        *(int *)(param_1 + 1) = (int)((long)iVar3 + -1);
        lVar7 = *(long *)(*param_1 + ((long)iVar3 + -1) * 0x10);
        if (*(int *)(lVar7 + -4) != 0) {
          pvVar5 = (void *)(lVar7 + -8);
          iVar3 = FUN_013a0a00(0xffffffff,pvVar5);
          if (iVar3 == 1) {
            operator_delete__(pvVar5);
          }
        }
        if (iVar6 == 0) break;
        iVar3 = (int)param_1[1];
      }
    }
  }
  return param_1;
}

