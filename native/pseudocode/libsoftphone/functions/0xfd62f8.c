// rea decompile_all
// name: FUN_00fd62f8
// address: 0xfd62f8
// body: available
// range: 0xfd62f8-0xfd649f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fd62f8(byte *param_1,ulong *param_2)

{
  uint uVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  
  bVar3 = *param_1;
  if (-1 < (char)bVar3) {
    *param_2 = (ulong)bVar3;
    return 1;
  }
  bVar4 = param_1[1];
  if (-1 < (char)bVar4) {
    *param_2 = ((ulong)bVar3 & 0x7f) << 7 | (ulong)bVar4;
    return 2;
  }
  uVar1 = (uint)param_1[2] | (uint)bVar3 << 0xe;
  uVar5 = uVar1 & 0x1fc07f;
  if (-1 < (char)param_1[2]) {
    *param_2 = (ulong)uVar5 | ((ulong)bVar4 & 0x7f) << 7;
    return 3;
  }
  uVar2 = (uint)param_1[3] | (uint)bVar4 << 0xe;
  uVar9 = (ulong)(uVar2 & 0x1fc07f);
  if (-1 < (char)param_1[3]) {
    *param_2 = uVar9 | (ulong)uVar5 << 7;
    return 4;
  }
  bVar3 = param_1[4];
  uVar6 = (uVar1 & 0x3c07f) << 0xe;
  uVar1 = bVar3 | uVar6;
  if (-1 < (char)bVar3) {
    *param_2 = (ulong)uVar1 | uVar9 << 7 | (ulong)(uVar5 >> 0x12) << 0x20;
    return 5;
  }
  bVar4 = param_1[5];
  uVar8 = uVar9 | (ulong)uVar5 << 7;
  uVar7 = (uVar2 & 0x3c07f) << 0xe;
  uVar2 = bVar4 | uVar7;
  if (-1 < (char)bVar4) {
    *param_2 = (ulong)uVar2 | (ulong)(uVar1 << 7) & 0xfe03f80 | (uVar8 >> 0x12) << 0x20;
    return 6;
  }
  uVar1 = (uint)param_1[6] | ((uint)bVar3 | uVar6 & 0x3ffff) << 0xe;
  if (-1 < (char)param_1[6]) {
    *param_2 = (ulong)(uVar1 & 0xf01fc07f) | (ulong)(uVar2 << 7) & 0xfe03f80 |
               (uVar8 >> 0xb) << 0x20;
    return 7;
  }
  uVar1 = uVar1 & 0x1fc07f;
  uVar2 = (uint)param_1[7] | ((uint)bVar4 | uVar7 & 0x3ffff) << 0xe;
  if ((char)param_1[7] < '\0') {
    *param_2 = (ulong)(uVar1 << 0xf) | (ulong)param_1[8] | (ulong)(uVar2 << 8) & 0x1fc07f00 |
               (ulong)(bVar3 >> 3 & 0xf | (int)uVar8 << 4) << 0x20;
    return 9;
  }
  *param_2 = (ulong)(uVar2 & 0xf01fc07f) | (ulong)uVar1 << 7 |
             ((uVar9 & 0xfffffff0 | (ulong)uVar5 << 7) >> 4) << 0x20;
  return 8;
}

