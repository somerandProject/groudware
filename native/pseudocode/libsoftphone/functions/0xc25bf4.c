// rea decompile_all
// name: FUN_00c25bf4
// address: 0xc25bf4
// body: available
// range: 0xc25bf4-0xc25d2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c25bf4(long *param_1)

{
  char *pcVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  long lVar6;
  ulong uVar7;
  byte *pbVar8;
  byte *pbVar9;
  uint uVar10;
  char *local_40;
  undefined4 local_38;
  byte *local_30;
  uint local_28;
  
  lVar6 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar6 + 0x4700) + 0x18))(&local_30,lVar6 + 0x4700);
  uVar5 = local_28;
  if (1 < (int)local_28) {
    uVar5 = 2;
  }
  uVar7 = (ulong)uVar5;
  if (uVar5 == 0) {
LAB_00c25cb4:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_28) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_28 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c25cc8;
  }
  else {
    pbVar8 = local_30;
    pbVar9 = &DAT_00278081;
    do {
      uVar7 = uVar7 - 1;
      bVar3 = *pbVar8;
      bVar4 = *pbVar9;
      uVar5 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar5 = (uint)bVar3;
      }
      uVar10 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        uVar10 = (uint)bVar4;
      }
      pcVar1 = &DAT_002cdcd4;
      if (uVar10 <= uVar5) {
        pcVar1 = "\x01";
      }
      pcVar2 = "";
      if (uVar5 != uVar10) {
        pcVar2 = pcVar1;
      }
    } while ((*pcVar2 == '\0') && (pbVar8 = pbVar8 + 1, pbVar9 = pbVar9 + 1, uVar7 != 0));
    if (*pcVar2 == '\0') goto LAB_00c25cb4;
LAB_00c25cc8:
    if ((local_28 != 1) || (*local_30 != 0x31)) goto LAB_00c25cf8;
  }
  local_38 = 0x27;
  local_40 = "[LuceneIndex] LuceneReadOnly::reOpen()\n";
  FUN_00c30fe4(&local_40);
LAB_00c25cf8:
  FUN_00c25950(param_1);
  if (param_1[5] != 0) {
    param_1[5] = 0;
  }
  uVar5 = (**(code **)(*param_1 + 0x18))(param_1);
  return uVar5 & 1;
}

