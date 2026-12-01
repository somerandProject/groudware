// rea decompile_all
// name: FUN_008f0d8c
// address: 0x8f0d8c
// body: available
// range: 0x8f0d8c-0x8f0f37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_008f0d8c(long *param_1,uint *param_2)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  byte *pbVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar8 = *(uint *)(param_1 + 3);
  uVar5 = uVar8;
  if (0 < (int)uVar8) {
    uVar5 = 1;
  }
  if (uVar5 == 0) {
    return 0;
  }
  pbVar7 = (byte *)param_1[2];
  uVar4 = 1;
  while( true ) {
    uVar11 = uVar8 - uVar5;
    bVar2 = *pbVar7;
    *(uint *)(param_1 + 3) = uVar11;
    if (uVar11 == 0) {
      pbVar7 = pbVar7 + 1;
      param_1[2] = (long)pbVar7;
      if (pbVar7 == (byte *)param_1[1]) {
        uVar9 = 0;
        pbVar7 = (byte *)param_1[1];
      }
      else {
        uVar9 = 8;
        *(undefined4 *)(param_1 + 3) = 8;
      }
    }
    else {
      uVar9 = uVar11;
    }
    uVar5 = (uint)(bVar2 >> (ulong)(uVar11 & 0x1f)) & (-1 << (ulong)(uVar5 & 0x1f) ^ 0xffffffffU);
    if (((int)uVar8 < 1) || (uVar5 != 0)) break;
    uVar4 = uVar4 + 1;
    uVar5 = uVar9;
    if (0 < (int)uVar9) {
      uVar5 = 1;
    }
    uVar8 = uVar9;
    if (uVar5 == 0) {
      return 0;
    }
  }
  if (uVar5 == 0) {
    return 0;
  }
  if (0x1f < uVar4 - 1) {
    return 0;
  }
  iVar3 = 8 - uVar9;
  if ((int)uVar9 < 8) {
    iVar3 = 1;
  }
  *(uint *)(param_1 + 3) = iVar3 + uVar9;
  if (7 < (int)uVar9) {
    uVar5 = (int)param_1[2] - (int)*param_1;
    uVar5 = uVar5 & (int)uVar5 >> 0x1f;
    iVar3 = uVar5 + iVar3;
    lVar6 = param_1[2] - (long)(int)uVar5;
    param_1[2] = lVar6;
    if ((iVar3 != 1) && (lVar6 != *param_1)) {
      param_1[2] = lVar6 + -1;
      *(int *)(param_1 + 3) = 1 - iVar3;
    }
  }
  *param_2 = 0;
  uVar9 = 0xffffffff;
  uVar11 = *(uint *)(param_1 + 3);
  uVar5 = 0;
  uVar8 = uVar11;
  if ((int)uVar4 <= (int)uVar11) {
    uVar8 = uVar4;
  }
  if (uVar8 != 0) {
    pbVar7 = (byte *)param_1[1];
    uVar10 = uVar4;
    do {
      uVar11 = uVar11 - uVar8;
      bVar2 = *(byte *)param_1[2];
      *(uint *)(param_1 + 3) = uVar11;
      if ((uVar11 == 0) &&
         (pbVar1 = (byte *)param_1[2] + 1, param_1[2] = (long)pbVar1, pbVar1 != pbVar7)) {
        *(undefined4 *)(param_1 + 3) = 8;
      }
      uVar5 = uVar8 + uVar5;
      uVar10 = uVar10 - uVar8;
      uVar9 = *param_2 << (ulong)(uVar8 & 0x1f) |
              (uint)(bVar2 >> (ulong)(uVar11 & 0x1f)) & (-1 << (ulong)(uVar8 & 0x1f) ^ 0xffffffffU);
      *param_2 = uVar9;
      if ((int)uVar10 < 1) break;
      uVar11 = *(uint *)(param_1 + 3);
      uVar8 = uVar11;
      if ((int)uVar10 <= (int)uVar11) {
        uVar8 = uVar10;
      }
    } while (uVar8 != 0);
    uVar9 = uVar9 - 1;
  }
  if (uVar5 == uVar4) {
    *param_2 = uVar9;
    return 1;
  }
  return 0;
}

