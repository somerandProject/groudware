// rea decompile_all
// name: FUN_011ba4f8
// address: 0x11ba4f8
// body: available
// range: 0x11ba4f8-0x11ba6ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011ba4f8(long param_1,long *param_2)

{
  uint uVar1;
  byte bVar2;
  byte *pbVar3;
  ulong uVar4;
  byte *pbVar5;
  ulong uVar6;
  byte bVar7;
  byte *pbVar8;
  long lVar9;
  byte local_64;
  byte local_63;
  byte local_62;
  byte local_61;
  byte *local_60;
  undefined4 local_58;
  long local_50;
  undefined4 local_48;
  byte local_28 [8];
  
  lVar9 = *param_2;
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
  local_50 = lVar9;
  FUN_0070e68c(&local_60,&local_50);
  uVar4 = 0;
  do {
    uVar6 = uVar4 >> 3 & 0x1fffffff;
    uVar1 = (uint)uVar4 & 7;
    if ((((uint)local_28[(int)(&DAT_0031d12c)[uVar4] >> 3] << (ulong)((&DAT_0031d12c)[uVar4] & 7))
         >> 7 & 1) == 0) {
      bVar7 = *(byte *)(lVar9 + uVar6) & (byte)(-0x81 >> uVar1);
    }
    else {
      bVar7 = *(byte *)(lVar9 + uVar6) | (byte)(0x80 >> uVar1);
    }
    uVar4 = uVar4 + 1;
    *(byte *)(lVar9 + uVar6) = bVar7;
  } while (uVar4 != 0x40);
  lVar9 = 0;
  pbVar3 = (byte *)*param_2 + 4;
  pbVar5 = (byte *)*param_2;
  do {
    pbVar8 = pbVar5;
    pbVar5 = pbVar3;
    FUN_011ba700(&local_64,pbVar5,param_1 + lVar9);
    lVar9 = lVar9 + 6;
    bVar7 = *pbVar8;
    *pbVar8 = bVar7 ^ local_64;
    pbVar8[1] = pbVar8[1] ^ local_63;
    pbVar8[2] = pbVar8[2] ^ local_62;
    pbVar8[3] = pbVar8[3] ^ local_61;
    pbVar3 = pbVar8;
  } while (lVar9 != 0x60);
  bVar2 = *pbVar5;
  *pbVar5 = bVar7 ^ local_64;
  *pbVar8 = bVar2;
  bVar7 = pbVar5[1];
  pbVar5[1] = pbVar8[1];
  pbVar8[1] = bVar7;
  bVar7 = pbVar5[2];
  pbVar5[2] = pbVar8[2];
  pbVar8[2] = bVar7;
  bVar7 = pbVar5[3];
  pbVar5[3] = pbVar8[3];
  pbVar8[3] = bVar7;
  lVar9 = *param_2;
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
  local_50 = lVar9;
  FUN_0070e68c(&local_60,&local_50);
  uVar4 = 0;
  do {
    uVar6 = uVar4 >> 3 & 0x1fffffff;
    uVar1 = (uint)uVar4 & 7;
    if ((((uint)local_28[(int)(&DAT_0031d56c)[uVar4] >> 3] << (ulong)((&DAT_0031d56c)[uVar4] & 7))
         >> 7 & 1) == 0) {
      bVar7 = *(byte *)(lVar9 + uVar6) & (byte)(-0x81 >> uVar1);
    }
    else {
      bVar7 = *(byte *)(lVar9 + uVar6) | (byte)(0x80 >> uVar1);
    }
    uVar4 = uVar4 + 1;
    *(byte *)(lVar9 + uVar6) = bVar7;
  } while (uVar4 != 0x40);
  return;
}

