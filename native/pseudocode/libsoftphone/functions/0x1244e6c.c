// rea decompile_all
// name: FUN_01244e6c
// address: 0x1244e6c
// body: available
// range: 0x1244e6c-0x124510b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_01244e6c(uint *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar6;
  uint *puVar5;
  bool bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint *puVar13;
  uint local_50 [8];
  
  puVar5 = local_50;
  puVar13 = local_50;
  puVar6 = local_50;
  uVar4 = param_2 - 1;
  uVar2 = *param_1;
  uVar3 = 1 << (ulong)(uVar4 & 0x1f);
  bVar7 = (uVar2 & uVar3) == 0;
  if (bVar7) {
    local_50[4] = uVar2;
  }
  else {
    local_50[0] = uVar2;
  }
  uVar2 = param_1[2];
  uVar9 = (uint)!bVar7;
  if ((param_1[1] & uVar3) == 0) {
    puVar5 = local_50 + 4;
    uVar12 = bVar7 + 1;
    uVar1 = uVar9;
    uVar9 = (uint)bVar7;
  }
  else {
    uVar1 = uVar9 + 1;
    uVar12 = (uint)bVar7;
  }
  puVar5[uVar9] = param_1[1];
  if ((uVar2 & uVar3) == 0) {
    uVar9 = uVar12 + 1;
    puVar13 = local_50 + 4;
    uVar10 = uVar1;
  }
  else {
    uVar10 = uVar1 + 1;
    uVar9 = uVar12;
    uVar12 = uVar1;
  }
  uVar1 = param_1[3];
  puVar13[uVar12] = uVar2;
  if ((uVar1 & uVar3) == 0) {
    puVar6 = local_50 + 4;
    uVar2 = uVar9 + 1;
    uVar10 = uVar9;
  }
  else {
    uVar2 = uVar9;
  }
  puVar6[uVar10] = uVar1;
  switch(uVar2) {
  case 0:
    iVar8 = FUN_01251c38(local_50[0],local_50[1],local_50[2],local_50[3]);
    iVar8 = iVar8 + (1 << (ulong)(param_2 * 4 - 3 & 0x1f));
    break;
  case 1:
    iVar11 = local_50[4] << 0x1b;
    uVar9 = local_50[4] & uVar3 - 1;
    iVar8 = FUN_01244c5c(local_50[0],local_50[1],local_50[2],uVar4);
    iVar8 = ((uVar3 & iVar11 >> 0x1f) + uVar9 << (ulong)(uVar4 * 3 + 1 & 0x1f)) + iVar8;
    break;
  case 2:
    uVar3 = ~(-1 << (ulong)(uVar4 & 0x1f));
    if (((local_50[5] ^ local_50[4]) >> 4 & 1) == 0) {
      uVar9 = local_50[4];
      if ((int)local_50[4] <= (int)local_50[5]) {
        uVar9 = local_50[5];
        local_50[5] = local_50[4];
      }
      iVar11 = ((local_50[5] & uVar3) << (ulong)(uVar4 & 0x1f)) + (uVar9 & uVar3);
    }
    else {
      uVar9 = local_50[4] & uVar3;
      uVar1 = local_50[5] & uVar3;
      if ((int)uVar1 < (int)uVar9) {
        iVar11 = (uVar9 << (ulong)(uVar4 & 0x1f)) + uVar1;
      }
      else {
        iVar11 = (uVar1 << (ulong)(uVar4 & 0x1f)) + uVar9;
        local_50[4] = local_50[5];
      }
    }
    if ((local_50[4] >> 4 & 1) != 0) {
      iVar11 = iVar11 + (1 << (ulong)(uVar4 * 2 & 0x1f));
    }
    if (((local_50[1] ^ local_50[0]) >> 4 & 1) == 0) {
      uVar9 = local_50[0];
      if ((int)local_50[0] <= (int)local_50[1]) {
        uVar9 = local_50[1];
        local_50[1] = local_50[0];
      }
      iVar8 = ((local_50[1] & uVar3) << (ulong)(uVar4 & 0x1f)) + (uVar9 & uVar3);
    }
    else {
      uVar9 = local_50[0] & uVar3;
      uVar3 = local_50[1] & uVar3;
      if ((int)uVar3 < (int)uVar9) {
        iVar8 = (uVar9 << (ulong)(uVar4 & 0x1f)) + uVar3;
      }
      else {
        iVar8 = (uVar3 << (ulong)(uVar4 & 0x1f)) + uVar9;
        local_50[0] = local_50[1];
      }
    }
    if ((local_50[0] >> 4 & 1) != 0) {
      iVar8 = iVar8 + (1 << (ulong)(uVar4 * 2 & 0x1f));
    }
    iVar8 = iVar8 + (iVar11 << (ulong)(uVar4 * 2 & 0x1e | 1));
    break;
  case 3:
    iVar8 = FUN_01244c5c(local_50[4],local_50[5],local_50[6],uVar4);
    iVar8 = (local_50[0] & uVar3 - 1) + (iVar8 << (ulong)(param_2 & 0x1f)) +
            (uVar3 & (int)(local_50[0] << 0x1b) >> 0x1f);
    break;
  case 4:
    iVar8 = FUN_01251c38(local_50[4],local_50[5],local_50[6],local_50[7]);
    break;
  default:
    iVar8 = 0;
  }
  return iVar8 + ((uVar2 & 3) << (ulong)(param_2 * 4 - 2 & 0x1f));
}

