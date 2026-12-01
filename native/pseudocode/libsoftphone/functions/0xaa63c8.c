// rea decompile_all
// name: FUN_00aa63c8
// address: 0xaa63c8
// body: available
// range: 0xaa63c8-0xaa6637 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa63c8(ulong param_1,ulong param_2,uint param_3)

{
  long *plVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  ulong uVar6;
  long *plVar7;
  long *plVar8;
  
  if (param_1 < param_2) {
    if (param_3 != 0) {
      uVar6 = (ulong)param_3;
      plVar7 = (long *)(param_2 + 0x10);
      plVar8 = (long *)(param_1 + 0x10);
      do {
        lVar4 = plVar7[-2];
        plVar7[-2] = (long)&DAT_003217e4;
        lVar3 = plVar8[-2];
        plVar8[-2] = lVar4;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar5 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
          if (iVar2 == 1) {
            operator_delete__(pvVar5);
          }
        }
        lVar4 = plVar7[-1];
        plVar7[-1] = (long)&DAT_003217e4;
        lVar3 = plVar8[-1];
        plVar8[-1] = lVar4;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar5 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
          if (iVar2 == 1) {
            operator_delete__(pvVar5);
          }
        }
        lVar4 = *plVar7;
        *plVar7 = (long)&DAT_003217e4;
        lVar3 = *plVar8;
        *plVar8 = lVar4;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar5 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
          if (iVar2 == 1) {
            operator_delete__(pvVar5);
          }
        }
        plVar1 = plVar7 + 2;
        uVar6 = uVar6 - 1;
        lVar3 = plVar7[1];
        plVar7 = plVar7 + 5;
        *(int *)(plVar8 + 2) = (int)*plVar1;
        plVar8[1] = lVar3;
        plVar8 = plVar8 + 5;
      } while (uVar6 != 0);
    }
  }
  else if (param_1 != param_2) {
    if (param_3 != 0) {
      lVar3 = (long)(int)param_3 * 0x28 + -0x28;
      plVar7 = (long *)(param_1 + lVar3);
      plVar8 = (long *)(param_2 + lVar3);
      do {
        lVar4 = *plVar8;
        *plVar8 = (long)&DAT_003217e4;
        lVar3 = *plVar7;
        *plVar7 = lVar4;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar5 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
          if (iVar2 == 1) {
            operator_delete__(pvVar5);
          }
        }
        lVar4 = plVar8[1];
        plVar8[1] = (long)&DAT_003217e4;
        lVar3 = plVar7[1];
        plVar7[1] = lVar4;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar5 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
          if (iVar2 == 1) {
            operator_delete__(pvVar5);
          }
        }
        lVar4 = plVar8[2];
        plVar8[2] = (long)&DAT_003217e4;
        lVar3 = plVar7[2];
        plVar7[2] = lVar4;
        if (*(int *)(lVar3 + -4) != 0) {
          pvVar5 = (void *)(lVar3 + -8);
          iVar2 = FUN_013a0a00(0xffffffff,pvVar5);
          if (iVar2 == 1) {
            operator_delete__(pvVar5);
          }
        }
        plVar1 = plVar8 + 4;
        param_3 = param_3 - 1;
        lVar3 = plVar8[3];
        plVar8 = plVar8 + -5;
        *(int *)(plVar7 + 4) = (int)*plVar1;
        plVar7[3] = lVar3;
        plVar7 = plVar7 + -5;
      } while (param_3 != 0);
    }
    return;
  }
  return;
}

