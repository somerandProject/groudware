// rea decompile_all
// name: FUN_00cbddb4
// address: 0xcbddb4
// body: available
// range: 0xcbddb4-0xcbdf43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cbddb4(ulong param_1,ulong param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  long *plVar8;
  long *plVar9;
  
  uVar6 = (ulong)param_3;
  if (param_1 < param_2) {
    if (param_3 != 0) {
      plVar8 = (long *)(param_2 + 8);
      plVar9 = (long *)(param_1 + 8);
      do {
        lVar5 = plVar8[-1];
        plVar8[-1] = (long)&DAT_003217e4;
        lVar3 = plVar9[-1];
        plVar9[-1] = lVar5;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar7 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar2 == 1) {
            operator_delete__(pvVar7);
          }
        }
        lVar5 = *plVar8;
        *plVar8 = (long)&DAT_003217e4;
        lVar3 = *plVar9;
        *plVar9 = lVar5;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar7 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
          if (iVar2 == 1) {
            operator_delete__(pvVar7);
          }
        }
        plVar8 = plVar8 + 2;
        plVar9 = plVar9 + 2;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  else if ((param_1 != param_2) && (param_3 != 0)) {
    uVar4 = -(ulong)(param_3 >> 0x1f) & 0xfffffff000000000 | uVar6 << 4;
    plVar8 = (long *)(param_1 + uVar4 + -8);
    plVar9 = (long *)(param_2 + uVar4 + -8);
    do {
      lVar5 = plVar9[-1];
      plVar9[-1] = (long)&DAT_003217e4;
      lVar3 = plVar8[-1];
      plVar8[-1] = lVar5;
      if (*(int *)(lVar3 + -4) != 0) {
        pvVar7 = (void *)(lVar3 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
      lVar5 = *plVar9;
      *plVar9 = (long)&DAT_003217e4;
      lVar3 = *plVar8;
      *plVar8 = lVar5;
      if (*(int *)(lVar3 + -4) != 0) {
        pvVar7 = (void *)(lVar3 + -8);
        iVar2 = FUN_013a0a00(0xffffffff,pvVar7);
        if (iVar2 == 1) {
          operator_delete__(pvVar7);
        }
      }
      uVar1 = (int)uVar6 - 1;
      uVar6 = (ulong)uVar1;
      plVar8 = plVar8 + -2;
      plVar9 = plVar9 + -2;
    } while (uVar1 != 0);
  }
  return;
}

