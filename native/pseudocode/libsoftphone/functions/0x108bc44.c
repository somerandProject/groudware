// rea decompile_all
// name: FUN_0108bc44
// address: 0x108bc44
// body: available
// range: 0x108bc44-0x108be1f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0108bc44(undefined8 *param_1,ulong *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 local_58;
  undefined8 *local_50;
  undefined4 local_48;
  
  uVar7 = *param_2;
  uVar2 = (uint)uVar7 >> 3 & 0x3f;
  iVar4 = 0x38;
  if (0x37 < uVar2) {
    iVar4 = 0x78;
  }
  uVar2 = iVar4 - uVar2;
  uVar5 = (ulong)uVar2;
  local_58 = uVar7;
  if (uVar2 != 0) {
    pbVar9 = &DAT_003153e8;
    uVar6 = uVar7;
    while( true ) {
      uVar5 = uVar5 - 1;
      bVar1 = *pbVar9;
      uVar3 = (uint)(uVar6 >> 3) & 0x3c;
      uVar2 = *(uint *)((long)param_2 + (ulong)uVar3 + 8);
      *param_2 = uVar6 + 8;
      *(uint *)((long)param_2 + (ulong)uVar3 + 8) =
           (uint)bVar1 << (ulong)((uint)uVar6 & 0x18) | uVar2;
      if (((uint)uVar6 >> 3 & 0x3f) == 0x3f) {
        FUN_0108b700(param_2);
        param_2[6] = 0;
        param_2[5] = 0;
        param_2[8] = 0;
        param_2[7] = 0;
        param_2[2] = 0;
        param_2[1] = 0;
        param_2[4] = 0;
        param_2[3] = 0;
      }
      if (uVar5 == 0) break;
      uVar6 = *param_2;
      pbVar9 = pbVar9 + 1;
    }
  }
  lVar8 = 1;
  while( true ) {
    uVar5 = *param_2;
    uVar2 = (uint)(uVar5 >> 3) & 0x3c;
    *(uint *)((long)param_2 + (ulong)uVar2 + 8) =
         ((uint)uVar7 & 0xff) << (ulong)((uint)uVar5 & 0x18) |
         *(uint *)((long)param_2 + (ulong)uVar2 + 8);
    *param_2 = uVar5 + 8;
    if (((uint)uVar5 >> 3 & 0x3f) == 0x3f) {
      FUN_0108b700(param_2);
      param_2[6] = 0;
      param_2[5] = 0;
      param_2[8] = 0;
      param_2[7] = 0;
      param_2[2] = 0;
      param_2[1] = 0;
      param_2[4] = 0;
      param_2[3] = 0;
    }
    if (lVar8 == 8) break;
    uVar7 = (ulong)*(byte *)((long)&local_58 + lVar8);
    lVar8 = lVar8 + 1;
  }
  uVar7 = param_2[0xb];
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  local_48 = 0x14;
  local_50 = param_1;
  FUN_0104a6d8(&local_50,0x10,(int)uVar7,4);
  FUN_0104a6d8(&local_50,0xc,*(undefined4 *)((long)param_2 + 0x54),4);
  FUN_0104a6d8(&local_50,8,(int)param_2[10],4);
  FUN_0104a6d8(&local_50,4,*(undefined4 *)((long)param_2 + 0x4c),4);
  FUN_0104a6d8(&local_50,0,(int)param_2[9],4);
  param_2[8] = 0;
  param_2[5] = 0;
  param_2[4] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[1] = 0;
  *param_2 = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[10] = 0x1032547698badcfe;
  param_2[9] = 0xefcdab8967452301;
  *(undefined4 *)(param_2 + 0xb) = 0xc3d2e1f0;
  return;
}

