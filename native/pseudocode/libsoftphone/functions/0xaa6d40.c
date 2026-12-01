// rea decompile_all
// name: FUN_00aa6d40
// address: 0xaa6d40
// body: available
// range: 0xaa6d40-0xaa6fc3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa6d40(ulong param_1,ulong param_2,uint param_3)

{
  int iVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  ulong uVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar5 = (ulong)param_3;
      plVar6 = (long *)(param_2 + 0x10);
      plVar8 = (long *)(param_1 + 0x10);
      do {
        lVar3 = plVar6[-2];
        if (*(int *)(lVar3 + -4) != 0) {
          FUN_013a0a00(1,lVar3 + -8);
        }
        lVar2 = plVar8[-2];
        plVar8[-2] = lVar3;
        if (*(int *)(lVar2 + -4) != 0) {
          pvVar4 = (void *)(lVar2 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar1 == 1) {
            operator_delete__(pvVar4);
          }
        }
        lVar3 = plVar6[-1];
        if (*(int *)(lVar3 + -4) != 0) {
          FUN_013a0a00(1,lVar3 + -8);
        }
        lVar2 = plVar8[-1];
        plVar8[-1] = lVar3;
        if (*(int *)(lVar2 + -4) != 0) {
          pvVar4 = (void *)(lVar2 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar1 == 1) {
            operator_delete__(pvVar4);
          }
        }
        lVar3 = *plVar6;
        if (*(int *)(lVar3 + -4) != 0) {
          FUN_013a0a00(1,lVar3 + -8);
        }
        lVar2 = *plVar8;
        *plVar8 = lVar3;
        if (*(int *)(lVar2 + -4) != 0) {
          pvVar4 = (void *)(lVar2 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar1 == 1) {
            operator_delete__(pvVar4);
          }
        }
        plVar7 = plVar6 + 2;
        uVar5 = uVar5 - 1;
        lVar3 = plVar6[1];
        plVar6 = plVar6 + 5;
        *(int *)(plVar8 + 2) = (int)*plVar7;
        plVar8[1] = lVar3;
        plVar8 = plVar8 + 5;
      } while (uVar5 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      plVar8 = (long *)(param_2 + (long)(int)param_3 * 0x28 + -0x10);
      plVar6 = (long *)(param_1 + (long)(int)param_3 * 0x28);
      do {
        plVar7 = plVar6 + -5;
        lVar3 = plVar8[-3];
        if (*(int *)(lVar3 + -4) != 0) {
          FUN_013a0a00(1,lVar3 + -8);
        }
        lVar2 = *plVar7;
        *plVar7 = lVar3;
        if (*(int *)(lVar2 + -4) != 0) {
          pvVar4 = (void *)(lVar2 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar1 == 1) {
            operator_delete__(pvVar4);
          }
        }
        lVar3 = plVar8[-2];
        if (*(int *)(lVar3 + -4) != 0) {
          FUN_013a0a00(1,lVar3 + -8);
        }
        lVar2 = plVar6[-4];
        plVar6[-4] = lVar3;
        if (*(int *)(lVar2 + -4) != 0) {
          pvVar4 = (void *)(lVar2 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar1 == 1) {
            operator_delete__(pvVar4);
          }
        }
        lVar3 = plVar8[-1];
        if (*(int *)(lVar3 + -4) != 0) {
          FUN_013a0a00(1,lVar3 + -8);
        }
        lVar2 = plVar6[-3];
        plVar6[-3] = lVar3;
        if (*(int *)(lVar2 + -4) != 0) {
          pvVar4 = (void *)(lVar2 + -8);
          iVar1 = FUN_013a0a00(0xffffffff,pvVar4);
          if (iVar1 == 1) {
            operator_delete__(pvVar4);
          }
        }
        param_3 = param_3 - 1;
        lVar3 = *plVar8;
        *(int *)(plVar6 + -1) = (int)plVar8[1];
        plVar6[-2] = lVar3;
        plVar8 = plVar8 + -5;
        plVar6 = plVar7;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

