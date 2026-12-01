// rea decompile_all
// name: FUN_00b75304
// address: 0xb75304
// body: available
// range: 0xb75304-0xb754b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b75304(long *param_1,uint param_2,undefined8 param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  long lVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  
  if (*(uint *)(param_1 + 1) == param_2) {
    plVar8 = (long *)(*param_1 + (long)(int)param_2 * 0x18);
    lVar10 = *param_4;
    *param_4 = 0;
    *plVar8 = lVar10;
    lVar10 = param_4[1];
    *(int *)(plVar8 + 2) = (int)param_4[2];
    plVar8[1] = lVar10;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    lVar6 = param_4[2];
    puVar11 = (undefined8 *)(*param_1 + (long)(int)*(uint *)(param_1 + 1) * 0x18);
    plVar8 = (long *)*param_4;
    lVar10 = param_4[1];
    *param_4 = 0;
    uVar4 = puVar11[-3];
    puVar11[-3] = 0;
    *puVar11 = uVar4;
    *(undefined4 *)(puVar11 + 2) = *(undefined4 *)(puVar11 + -1);
    puVar11[1] = puVar11[-2];
    lVar15 = param_1[1];
    iVar1 = (int)lVar15 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      iVar13 = (int)lVar15 + ~param_2;
      iVar1 = ~param_2 + iVar1;
      if (iVar1 <= iVar13) {
        iVar13 = iVar1;
      }
      if (iVar13 != 0) {
        lVar12 = (long)iVar13;
        lVar14 = *param_1 + (long)(int)param_2 * 0x18;
        lVar15 = lVar14 + 0x18;
        do {
          lVar2 = lVar14 + lVar12 * 0x18;
          lVar3 = lVar15 + lVar12 * 0x18;
          plVar9 = *(long **)(lVar2 + -0x18);
          *(undefined8 *)(lVar2 + -0x18) = 0;
          plVar7 = *(long **)(lVar3 + -0x18);
          *(long **)(lVar3 + -0x18) = plVar9;
          if (plVar7 != plVar9 && plVar7 != (long *)0x0) {
            (**(code **)(*plVar7 + 0x10))();
          }
          iVar13 = iVar13 + -1;
          uVar5 = *(undefined4 *)(lVar2 + -8);
          lVar14 = lVar14 + -0x18;
          lVar15 = lVar15 + -0x18;
          *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
          *(undefined4 *)(lVar3 + -8) = uVar5;
        } while (iVar13 != 0);
      }
    }
    lVar12 = *param_1;
    lVar15 = (long)(int)param_2 * 0x18;
    plVar7 = *(long **)(lVar12 + lVar15);
    *(long **)(lVar12 + lVar15) = plVar8;
    if ((plVar7 != plVar8) && (plVar7 != (long *)0x0)) {
      (**(code **)(*plVar7 + 0x10))();
    }
    lVar12 = lVar12 + (long)(int)param_2 * 0x18;
    *(long *)(lVar12 + 8) = lVar10;
    *(int *)(lVar12 + 0x10) = (int)lVar6;
  }
  return;
}

