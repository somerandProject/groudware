// rea decompile_all
// name: FUN_01325348
// address: 0x1325348
// body: available
// range: 0x1325348-0x1325483 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01325348(long *param_1,uint param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  
  uVar6 = *(uint *)(param_1 + 1);
  if (uVar6 == param_2) {
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    *puVar4 = *param_4;
    uVar9 = param_4[1];
    param_4[1] = 0;
    puVar4[1] = uVar9;
    uVar10 = param_4[4];
    uVar11 = param_4[7];
    uVar9 = param_4[6];
    uVar13 = param_4[3];
    uVar12 = param_4[2];
    puVar4[5] = param_4[5];
    puVar4[4] = uVar10;
    puVar4[7] = uVar11;
    puVar4[6] = uVar9;
    puVar4[3] = uVar13;
    puVar4[2] = uVar12;
    *(int *)(param_1 + 1) = (int)param_1[1] + 1;
  }
  else {
    uVar9 = *param_4;
    plVar5 = (long *)param_4[1];
    param_4[1] = 0;
    uVar12 = param_4[3];
    uVar10 = param_4[2];
    uVar14 = param_4[5];
    uVar13 = param_4[4];
    puVar4 = (undefined8 *)(*param_1 + (long)(int)uVar6 * 0x40);
    uVar11 = puVar4[-7];
    uVar16 = param_4[7];
    uVar15 = param_4[6];
    puVar4[5] = puVar4[-3];
    puVar4[4] = puVar4[-4];
    puVar4[7] = puVar4[-1];
    puVar4[6] = puVar4[-2];
    puVar4[-7] = 0;
    puVar4[3] = puVar4[-5];
    puVar4[2] = puVar4[-6];
    *puVar4 = puVar4[-8];
    puVar4[1] = uVar11;
    lVar7 = param_1[1];
    iVar1 = (int)lVar7 + 1;
    *(int *)(param_1 + 1) = iVar1;
    if (2 < (int)(iVar1 - param_2)) {
      lVar2 = (long)(int)param_2 + 1;
      iVar3 = (int)lVar7 + ~param_2;
      iVar1 = iVar1 - (int)lVar2;
      if (iVar1 <= iVar3) {
        iVar3 = iVar1;
      }
      FUN_0132552c(*param_1 + lVar2 * 0x40,*param_1 + (long)(int)param_2 * 0x40,iVar3);
    }
    puVar4 = (undefined8 *)(*param_1 + (long)(int)param_2 * 0x40);
    plVar8 = (long *)puVar4[1];
    *puVar4 = uVar9;
    puVar4[1] = plVar5;
    if ((plVar8 != plVar5) && (plVar8 != (long *)0x0)) {
      (**(code **)(*plVar8 + 8))();
    }
    puVar4[3] = uVar12;
    puVar4[2] = uVar10;
    puVar4[5] = uVar14;
    puVar4[4] = uVar13;
    puVar4[7] = uVar16;
    puVar4[6] = uVar15;
  }
  return;
}

