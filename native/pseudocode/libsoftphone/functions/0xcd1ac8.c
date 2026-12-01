// rea decompile_all
// name: FUN_00cd1ac8
// address: 0xcd1ac8
// body: available
// range: 0xcd1ac8-0xcd1c07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cd1ac8(ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  void *pvVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar8 = (ulong)param_3;
      lVar3 = param_1 + 8;
      lVar4 = param_2 + 8;
      do {
        lVar5 = *(long *)(lVar4 + -8);
        if (*(int *)(lVar5 + -4) != 0) {
          FUN_013a0a00(1,lVar5 + -8);
        }
        lVar2 = *(long *)(lVar3 + -8);
        *(long *)(lVar3 + -8) = lVar5;
        if (*(int *)(lVar2 + -4) != 0) {
          pvVar6 = (void *)(lVar2 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
          if (iVar1 == 1) {
            operator_delete__(pvVar6);
          }
        }
        FUN_0121cbc8(lVar3,lVar4,0,0x7fffffff);
        lVar3 = lVar3 + 0x18;
        lVar4 = lVar4 + 0x18;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    lVar3 = (long)(int)param_3 * 0x18 + -0x18;
    plVar7 = (long *)(param_2 + lVar3);
    plVar9 = (long *)(param_1 + lVar3);
    do {
      lVar3 = *plVar7;
      if (*(int *)(lVar3 + -4) != 0) {
        FUN_013a0a00(1,lVar3 + -8);
      }
      lVar4 = *plVar9;
      *plVar9 = lVar3;
      if (*(int *)(lVar4 + -4) != 0) {
        pvVar6 = (void *)(lVar4 + -8);
        iVar1 = FUN_013a0a00(0xffffffff,pvVar6);
        if (iVar1 == 1) {
          operator_delete__(pvVar6);
        }
      }
      FUN_0121cbc8(plVar9 + 1,plVar7 + 1,0,0x7fffffff);
      param_3 = param_3 - 1;
      plVar7 = plVar7 + -3;
      plVar9 = plVar9 + -3;
    } while (param_3 != 0);
  }
  return;
}

