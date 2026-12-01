// rea decompile_all
// name: FUN_011ba998
// address: 0x11ba998
// body: available
// range: 0x11ba998-0x11bab9f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ba998(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  bool bVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  byte bVar8;
  byte *pbVar9;
  long lVar10;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  byte *local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  byte local_28 [8];
  
  lVar10 = *param_2;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_58 = 8;
  local_48 = 8;
  local_60 = local_28;
  local_50 = lVar10;
  FUN_0070e68c(&local_60,&local_50);
  uVar5 = 0;
  do {
    uVar7 = uVar5 >> 3 & 0x1fffffff;
    uVar1 = (uint)uVar5 & 7;
    if ((((uint)local_28[(int)(&DAT_0031d12c)[uVar5] >> 3] << (ulong)((&DAT_0031d12c)[uVar5] & 7))
         >> 7 & 1) == 0) {
      bVar8 = *(byte *)(lVar10 + uVar7) & (byte)(-0x81 >> uVar1);
    }
    else {
      bVar8 = *(byte *)(lVar10 + uVar7) | (byte)(0x80 >> uVar1);
    }
    uVar5 = uVar5 + 1;
    *(byte *)(lVar10 + uVar7) = bVar8;
  } while (uVar5 != 0x40);
  pbVar3 = (byte *)*param_2 + 4;
  pbVar6 = (byte *)*param_2;
  lVar10 = 0x5a;
  do {
    pbVar9 = pbVar6;
    pbVar6 = pbVar3;
    FUN_011ba700(&local_64,pbVar6,param_1 + lVar10);
    bVar8 = *pbVar9;
    bVar4 = lVar10 != 0;
    *pbVar9 = bVar8 ^ local_64;
    pbVar9[1] = pbVar9[1] ^ local_63;
    pbVar9[2] = pbVar9[2] ^ local_62;
    pbVar9[3] = pbVar9[3] ^ local_61;
    pbVar3 = pbVar9;
    lVar10 = lVar10 + -6;
  } while (bVar4);
  bVar2 = *pbVar6;
  *pbVar6 = bVar8 ^ local_64;
  *pbVar9 = bVar2;
  bVar8 = pbVar6[1];
  pbVar6[1] = pbVar9[1];
  pbVar9[1] = bVar8;
  bVar8 = pbVar6[2];
  pbVar6[2] = pbVar9[2];
  pbVar9[2] = bVar8;
  bVar8 = pbVar6[3];
  pbVar6[3] = pbVar9[3];
  pbVar9[3] = bVar8;
  lVar10 = *param_2;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  local_58 = 8;
  local_48 = 8;
  local_60 = local_28;
  local_50 = lVar10;
  FUN_0070e68c(&local_60,&local_50);
  uVar5 = 0;
  do {
    uVar7 = uVar5 >> 3 & 0x1fffffff;
    uVar1 = (uint)uVar5 & 7;
    if ((((uint)local_28[(int)(&DAT_0031d56c)[uVar5] >> 3] << (ulong)((&DAT_0031d56c)[uVar5] & 7))
         >> 7 & 1) == 0) {
      bVar8 = *(byte *)(lVar10 + uVar7) & (byte)(-0x81 >> uVar1);
    }
    else {
      bVar8 = *(byte *)(lVar10 + uVar7) | (byte)(0x80 >> uVar1);
    }
    uVar5 = uVar5 + 1;
    *(byte *)(lVar10 + uVar7) = bVar8;
  } while (uVar5 != 0x40);
  return;
}

