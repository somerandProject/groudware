// rea decompile_all
// name: FUN_01202f0c
// address: 0x1202f0c
// body: available
// range: 0x1202f0c-0x1203193 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01202f0c(long *param_1,int *param_2,long *param_3)

{
  uint uVar1;
  int **ppiVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  uint uVar9;
  long lVar10;
  int *piVar11;
  uint uVar12;
  int **local_500;
  int local_4f8;
  int *local_4f0;
  uint local_4e8;
  int *local_f0;
  undefined4 local_e8;
  int **local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  
  if (0x3f < *param_2) {
    if (param_2[1] == 0) {
      iVar5 = 1;
    }
    else {
      lVar6 = FUN_01236a90();
      lVar10 = (lVar6 - *(long *)(param_2 + 2)) / 1000000000;
      iVar5 = FUN_0121ffbc(lVar10 * 1000 +
                           (long)(((int)(lVar6 - *(long *)(param_2 + 2)) + (int)lVar10 * -1000000000
                                  ) / 1000000));
      if (iVar5 < 0x65) goto LAB_012030d4;
      iVar5 = param_2[1] + 1;
    }
    memset(&local_4f0,0,0x400);
    piVar8 = param_2 + 6;
    local_4f8 = 0x400;
    lVar10 = -0x1f;
    *param_2 = 0;
    param_2[1] = iVar5;
    local_500 = &local_4f0;
    iVar5 = local_4f8;
    do {
      local_4f8 = iVar5;
      FUN_0108d694(&local_f0,piVar8);
      uStack_78 = CONCAT44(uStack_78._4_4_,0x20);
      local_80 = &local_f0;
      FUN_0070e68c(&local_500,&local_80);
      local_500 = local_500 + 4;
      if (lVar10 == 0) break;
      uVar9 = (uint)lVar10;
      lVar10 = lVar10 + 1;
      piVar8 = piVar8 + 0x1c;
      iVar5 = local_4f8 + -0x20;
    } while ((param_2[1] & (-1 << (ulong)(uVar9 & 0x1f) ^ 0xffffffffU)) == 0);
    iVar5 = 0x420 - local_4f8;
    local_4f8 = local_4f8 + -0x20;
    FUN_0108d52c(&local_f0);
    uStack_78._0_4_ = 0x20;
    local_80 = (int **)(param_2 + 0x386);
    FUN_01084f04(&local_f0,&local_80);
    local_80 = &local_4f0;
    uStack_78 = CONCAT44(uStack_78._4_4_,iVar5);
    FUN_01084f04(&local_f0,&local_80);
    FUN_0108d694(&local_80,&local_f0);
    uVar4 = uStack_68;
    uVar3 = uStack_70;
    uVar7 = uStack_78;
    ppiVar2 = local_80;
    uStack_78 = 0;
    local_80 = (int **)0x0;
    uStack_68 = 0;
    uStack_70 = 0;
    *(undefined8 *)(param_2 + 0x388) = uVar7;
    *(int ***)(param_2 + 0x386) = ppiVar2;
    *(undefined8 *)(param_2 + 0x38c) = uVar4;
    *(undefined8 *)(param_2 + 0x38a) = uVar3;
    FUN_0108d610(&local_f0);
    local_f0 = param_2 + 0x38e;
    local_e8 = 0x10;
    FUN_0104aa34(&local_f0);
    uVar7 = FUN_01236a90();
    *(undefined8 *)(param_2 + 2) = uVar7;
    *(undefined8 *)(param_2 + 4) = uVar7;
  }
LAB_012030d4:
  piVar11 = (int *)*param_3;
  uVar9 = *(uint *)(param_3 + 1);
  param_2 = param_2 + 0x386;
  piVar8 = piVar11;
  local_4e8 = uVar9;
  if (0xfffff < (int)uVar9) {
    uVar12 = uVar9;
    do {
      local_4e8 = 0x100000;
      local_4f0 = piVar8;
      FUN_01202ab8(param_2,&local_4f0);
      local_e8 = 0x20;
      local_f0 = param_2;
      FUN_01202ab8(param_2,&local_f0);
      local_4e8 = uVar12 - 0x100000;
      uVar1 = uVar12 >> 0x15;
      piVar8 = piVar8 + 0x40000;
      uVar12 = local_4e8;
    } while (uVar1 != 0);
  }
  if (local_4e8 != 0) {
    local_4f0 = piVar8;
    FUN_01202ab8(param_2,&local_4f0);
    local_e8 = 0x20;
    local_f0 = param_2;
    FUN_01202ab8(param_2,&local_f0);
  }
  *param_1 = (long)piVar11;
  *(uint *)(param_1 + 1) = uVar9;
  return;
}

