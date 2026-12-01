// rea decompile_all
// name: FUN_01239a44
// address: 0x1239a44
// body: available
// range: 0x1239a44-0x1239cd3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1239a94 to 0x1251b5c FUN_01251b5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1239cd0 to 0x1251b5c FUN_01251b5c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01239a44(uint param_1,uint param_2,int param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  uVar5 = param_2 - 1;
  uVar3 = 1 << (ulong)(uVar5 & 0x1f);
  iVar9 = uVar3 + param_3;
  switch((int)param_1 >> (param_2 * 4 - 2 & 0x1f) & 3) {
  case 0:
    if ((param_1 >> (ulong)(uVar5 * 4 & 0x1c | 1) & 1) == 0) {
      FUN_01251b5c(param_1,uVar5,param_3);
      return;
    }
    FUN_01251b5c();
    return;
  case 1:
    uVar7 = uVar5 * 2 - 1;
    uVar1 = -1 << (ulong)(uVar5 & 0x1f);
    uVar4 = param_2 - 2;
    uVar2 = (int)param_1 >> (uVar5 * 3 + 1 & 0x1f);
    param_3 = (uVar2 & (uVar1 ^ 0xffffffff)) + param_3;
    if ((uVar2 & uVar3) != 0) {
      param_3 = param_3 + 0x10;
    }
    uVar2 = param_1 & (-1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU);
    iVar10 = (-(param_1 >> (ulong)(uVar7 & 0x1f) & 1) & 1 << (ulong)(uVar4 & 0x1f)) + iVar9;
    uVar6 = -1 << (ulong)(uVar4 & 0x1f);
    uVar7 = (int)uVar2 >> (uVar4 & 0x1f) & (uVar6 ^ 0xffffffff);
    uVar6 = uVar2 & (uVar6 ^ 0xffffffff);
    iVar8 = iVar10 + uVar7;
    iVar10 = iVar10 + uVar6;
    uVar2 = uVar2 & 1 << (ulong)(uVar4 * 2 & 0x1f);
    *param_4 = param_3;
    if ((int)uVar6 < (int)uVar7) {
      if (uVar2 != 0) {
        iVar8 = iVar8 + 0x10;
        goto LAB_01239bf4;
      }
    }
    else {
      if (uVar2 == 0) goto LAB_01239bf4;
      iVar8 = iVar8 + 0x10;
    }
    iVar10 = iVar10 + 0x10;
LAB_01239bf4:
    param_4[1] = iVar8;
    param_4[2] = iVar10;
    uVar5 = (int)param_1 >> (uVar5 * 2 & 0x1f) & (-1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
    iVar9 = (uVar5 & ~uVar1) + iVar9;
    if ((uVar5 & uVar3) != 0) {
      iVar9 = iVar9 + 0x10;
    }
    param_4[3] = iVar9;
    return;
  case 3:
    uVar6 = param_2 - 2;
    uVar7 = uVar5 * 2 - 1;
    uVar1 = (int)param_1 >> (param_2 & 0x1f);
    uVar4 = -1 << (ulong)(uVar6 & 0x1f);
    uVar2 = uVar1 & (-1 << (ulong)(uVar7 & 0x1f) ^ 0xffffffffU);
    iVar10 = (-(uVar1 >> (ulong)(uVar7 & 0x1f) & 1) & 1 << (ulong)(uVar6 & 0x1f)) + param_3;
    uVar7 = (int)uVar2 >> (uVar6 & 0x1f) & (uVar4 ^ 0xffffffff);
    uVar4 = uVar2 & (uVar4 ^ 0xffffffff);
    iVar8 = iVar10 + uVar7;
    iVar10 = iVar10 + uVar4;
    uVar2 = uVar2 & 1 << (ulong)(uVar6 * 2 & 0x1f);
    if ((int)uVar4 < (int)uVar7) {
      if (uVar2 != 0) {
        iVar8 = iVar8 + 0x10;
        goto LAB_01239c70;
      }
    }
    else {
      if (uVar2 == 0) goto LAB_01239c70;
      iVar8 = iVar8 + 0x10;
    }
    iVar10 = iVar10 + 0x10;
LAB_01239c70:
    uVar2 = -1 << (ulong)(uVar5 & 0x1f);
    uVar5 = (int)uVar1 >> (uVar5 * 2 & 0x1f) & (-1 << (ulong)(param_2 & 0x1f) ^ 0xffffffffU);
    *param_4 = iVar8;
    param_4[1] = iVar10;
    param_3 = (uVar5 & (uVar2 ^ 0xffffffff)) + param_3;
    iVar9 = (param_1 & (uVar2 ^ 0xffffffff)) + iVar9;
    if ((uVar5 & uVar3) != 0) {
      param_3 = param_3 + 0x10;
    }
    if ((uVar3 & param_1) != 0) {
      iVar9 = iVar9 + 0x10;
    }
    param_4[2] = param_3;
    param_4[3] = iVar9;
    return;
  }
  uVar4 = -1 << (ulong)(uVar5 & 0x1f);
  uVar2 = 1 << (ulong)(uVar5 * 2 & 0x1f);
  uVar3 = (int)param_1 >> (uVar5 * 2 & 0x1e | 1);
  uVar1 = uVar3 & (uVar4 ^ 0xffffffff);
  uVar7 = (int)uVar3 >> (uVar5 & 0x1f) & (uVar4 ^ 0xffffffff);
  uVar3 = uVar3 & uVar2;
  iVar8 = uVar7 + param_3;
  param_3 = uVar1 + param_3;
  if ((int)uVar1 < (int)uVar7) {
    if (uVar3 == 0) {
LAB_01239c2c:
      param_3 = param_3 + 0x10;
    }
    else {
      iVar8 = iVar8 + 0x10;
    }
  }
  else if (uVar3 != 0) {
    iVar8 = iVar8 + 0x10;
    goto LAB_01239c2c;
  }
  uVar3 = ~uVar4 & param_1;
  uVar5 = (int)param_1 >> (uVar5 & 0x1f) & ~uVar4;
  iVar10 = uVar3 + iVar9;
  iVar9 = uVar5 + iVar9;
  uVar2 = uVar2 & param_1;
  *param_4 = iVar8;
  param_4[1] = param_3;
  if ((int)uVar3 < (int)uVar5) {
    if (uVar2 == 0) {
LAB_01239cc0:
      param_4[2] = iVar9;
      param_4[3] = iVar10 + 0x10;
      return;
    }
    iVar9 = iVar9 + 0x10;
  }
  else if (uVar2 != 0) {
    iVar9 = iVar9 + 0x10;
    goto LAB_01239cc0;
  }
  param_4[2] = iVar9;
  param_4[3] = iVar10;
  return;
}

