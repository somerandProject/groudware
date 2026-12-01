// rea decompile_all
// name: FUN_00c24cc4
// address: 0xc24cc4
// body: available
// range: 0xc24cc4-0xc24e43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00c24cc4(long param_1)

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
  undefined1 *local_b8;
  undefined8 uStack_b0;
  char *local_50;
  undefined4 local_48;
  byte *local_40;
  uint local_38;
  byte *local_30;
  uint local_28;
  
  local_b8 = (undefined1 *)((long)&uStack_b0 + 4);
  uStack_b0 = 0;
                    /* try { // try from 00c24cec to 00c24d13 has its CatchHandler @ 00c24e5c */
  FUN_010816cc(param_1 + 8,&local_b8,*(undefined4 *)(param_1 + 0x20));
  lVar6 = FUN_00bb87e4();
  (**(code **)(*(long *)(lVar6 + 0x4700) + 0x18))(&local_30,lVar6 + 0x4700);
  uVar5 = local_28;
  if (1 < (int)local_28) {
    uVar5 = 2;
  }
  uVar7 = (ulong)uVar5;
  if (uVar5 == 0) {
LAB_00c24da0:
    pcVar1 = &DAT_002cdcd4;
    if (1 < (int)local_28) {
      pcVar1 = "\x01";
    }
    pcVar2 = "";
    if (local_28 != 2) {
      pcVar2 = pcVar1;
    }
    if (*pcVar2 != '\0') goto LAB_00c24db4;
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
    if (*pcVar2 == '\0') goto LAB_00c24da0;
LAB_00c24db4:
    if ((local_28 != 1) || (*local_30 != 0x31)) goto LAB_00c24e1c;
  }
  local_48 = 0x3b;
  local_50 = "[LuceneIndex] LuceneReadOnly::exists(), check index at %{}\n";
                    /* try { // try from 00c24ddc to 00c24deb has its CatchHandler @ 00c24e58 */
  FUN_00652d10(&local_40,&local_50,&local_b8);
  local_30 = (byte *)&DAT_002bc31a;
  if (local_40 != (byte *)0x0) {
    local_30 = local_40;
  }
  local_28 = local_38;
                    /* try { // try from 00c24e0c to 00c24e13 has its CatchHandler @ 00c24e44 */
  FUN_00c30fe4(&local_30);
  FUN_0121c4d4(&local_40);
LAB_00c24e1c:
                    /* try { // try from 00c24e20 to 00c24e23 has its CatchHandler @ 00c24e5c */
  uVar5 = FUN_00f1b46c(local_b8);
  FUN_0121c4d4(&local_b8);
  return uVar5 & 1;
}

