// rea decompile_all
// name: FUN_00c6ba2c
// address: 0xc6ba2c
// body: available
// range: 0xc6ba2c-0xc6bb7b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c6ba2c(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  byte *local_30;
  uint local_28;
  
  iVar5 = (**(code **)(*param_1 + 0x3a0))();
  if (iVar5 != 2) {
    FUN_0071c1e8(param_1[0x140]);
    goto LAB_00c6bb64;
  }
  if ((int)param_1[0x79] < 1) {
    FUN_0071c1e8(param_1[0x140]);
  }
  else {
    FUN_0071bf70();
  }
  (**(code **)(*(long *)(param_1[0x26] + 0x6b88) + 0x18))(&local_30,param_1[0x26] + 0x6b88);
  uVar6 = local_28;
  if (1 < (int)local_28) {
    uVar6 = 2;
  }
  uVar7 = (ulong)uVar6;
  if (uVar6 == 0) {
LAB_00c6bb24:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_28) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_28 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c6bb38;
  }
  else {
    pbVar8 = local_30;
    pbVar9 = &DAT_00278081;
    do {
      uVar7 = uVar7 - 1;
      bVar3 = *pbVar8;
      bVar4 = *pbVar9;
      uVar6 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar6 = (uint)bVar3;
      }
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar10 <= uVar6) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar6 != uVar10) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar8 = pbVar8 + 1, pbVar9 = pbVar9 + 1, uVar7 != 0));
    if (*pcVar2 == '\0') goto LAB_00c6bb24;
LAB_00c6bb38:
    if ((local_28 != 1) || (*local_30 != 0x31)) goto LAB_00c6bb64;
  }
  uVar7 = FUN_00c6f774(param_1);
  if ((uVar7 & 1) != 0) {
    FUN_0071c324(param_1[0x140]);
    return;
  }
LAB_00c6bb64:
  FUN_0071c460(param_1[0x140]);
  return;
}

