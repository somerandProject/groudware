// rea decompile_all
// name: FUN_01239cd4
// address: 0x1239cd4
// body: available
// range: 0x1239cd4-0x1239edf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01239cd4(uint param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar6 = param_2 - 1;
  uVar2 = (int)param_1 >> ((param_2 & 0xf) << 1 | 1);
  if ((param_1 >> (ulong)(param_2 * 5 - 1 & 0x1f) & 1) == 0) {
    uVar4 = param_2 - 2;
    uVar8 = uVar6 * 2 - 1;
    uVar5 = -1 << (ulong)(uVar4 & 0x1f);
    uVar3 = uVar2 & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
    iVar11 = (-(uVar2 >> (ulong)(uVar8 & 0x1f) & 1) & 1 << (ulong)(uVar4 & 0x1f)) + param_3;
    uVar8 = (int)uVar3 >> (uVar4 & 0x1f) & (uVar5 ^ 0xffffffff);
    uVar5 = uVar3 & (uVar5 ^ 0xffffffff);
    iVar10 = iVar11 + uVar8;
    iVar11 = iVar11 + uVar5;
    uVar3 = uVar3 & 1 << (ulong)(uVar4 * 2 & 0x1f);
    if ((int)uVar5 < (int)uVar8) {
      if (uVar3 == 0) {
LAB_01239e5c:
        iVar11 = iVar11 + 0x10;
      }
      else {
        iVar10 = iVar10 + 0x10;
      }
    }
    else if (uVar3 != 0) {
      iVar10 = iVar10 + 0x10;
      goto LAB_01239e5c;
    }
    uVar3 = -1 << (ulong)(param_2 & 0x1f);
    uVar2 = (int)uVar2 >> (uVar6 * 2 & 0x1f) & (uVar3 ^ 0xffffffff);
    *param_4 = iVar10;
    param_4[1] = iVar11;
    iVar10 = (uVar2 & (-1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU)) + param_3;
    if ((uVar2 >> (ulong)(uVar6 & 0x1f) & 1) != 0) {
      iVar10 = iVar10 + 0x10;
    }
    uVar2 = (int)param_1 >> (param_2 & 0x1f) & (uVar3 ^ 0xffffffff);
    uVar6 = param_1 & (uVar3 ^ 0xffffffff);
    iVar11 = uVar2 + param_3;
    param_3 = uVar6 + param_3;
    param_1 = 1 << (ulong)(param_2 << 1 & 0x1f) & param_1;
    param_4[2] = iVar10;
    if ((int)uVar6 < (int)uVar2) {
      if (param_1 != 0) {
        param_4[3] = iVar11 + 0x10;
        param_4[4] = param_3;
        return;
      }
    }
    else {
      if (param_1 == 0) goto LAB_01239ed8;
      iVar11 = iVar11 + 0x10;
    }
    param_3 = param_3 + 0x10;
LAB_01239ed8:
    param_4[3] = iVar11;
    param_4[4] = param_3;
    return;
  }
  uVar7 = param_2 - 2;
  uVar8 = uVar6 * 2 - 1;
  uVar4 = 1 << (ulong)(uVar6 & 0x1f);
  uVar5 = -1 << (ulong)(uVar7 & 0x1f);
  uVar3 = uVar2 & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
  iVar1 = uVar4 + param_3;
  iVar11 = (-(uVar2 >> (ulong)(uVar8 & 0x1f) & 1) & 1 << (ulong)(uVar7 & 0x1f)) + iVar1;
  uVar8 = (int)uVar3 >> (uVar7 & 0x1f) & (uVar5 ^ 0xffffffff);
  uVar5 = uVar3 & (uVar5 ^ 0xffffffff);
  iVar10 = iVar11 + uVar8;
  iVar11 = iVar11 + uVar5;
  uVar3 = uVar3 & 1 << (ulong)(uVar7 * 2 & 0x1f);
  if ((int)uVar5 < (int)uVar8) {
    if (uVar3 == 0) {
LAB_01239dd4:
      iVar11 = iVar11 + 0x10;
    }
    else {
      iVar10 = iVar10 + 0x10;
    }
  }
  else if (uVar3 != 0) {
    iVar10 = iVar10 + 0x10;
    goto LAB_01239dd4;
  }
  uVar8 = -1 << (ulong)(param_2 & 0x1f);
  uVar2 = (int)uVar2 >> (uVar6 * 2 & 0x1f) & (uVar8 ^ 0xffffffff);
  uVar3 = (int)param_1 >> (param_2 & 0x1f) & (uVar8 ^ 0xffffffff);
  iVar1 = (uVar2 & (-1 << (ulong)(uVar6 & 0x1f) ^ 0xffffffffU)) + iVar1;
  uVar6 = param_1 & (uVar8 ^ 0xffffffff);
  iVar9 = uVar3 + param_3;
  if ((uVar2 & uVar4) != 0) {
    iVar1 = iVar1 + 0x10;
  }
  param_3 = uVar6 + param_3;
  param_1 = 1 << (ulong)(param_2 << 1 & 0x1f) & param_1;
  *param_4 = iVar10;
  param_4[1] = iVar11;
  param_4[2] = iVar1;
  if ((int)uVar6 < (int)uVar3) {
    if (param_1 == 0) {
LAB_01239e48:
      param_4[3] = iVar9;
      param_4[4] = param_3 + 0x10;
      return;
    }
    iVar9 = iVar9 + 0x10;
  }
  else if (param_1 != 0) {
    iVar9 = iVar9 + 0x10;
    goto LAB_01239e48;
  }
  param_4[3] = iVar9;
  param_4[4] = param_3;
  return;
}

