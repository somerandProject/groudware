// rea decompile_all
// name: FUN_0104d1c8
// address: 0x104d1c8
// body: available
// range: 0x104d1c8-0x104d2ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104d1c8(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  bool bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  char cVar5;
  char cVar6;
  char *pcVar7;
  char *pcVar8;
  char cVar9;
  byte *pbVar10;
  uint uVar11;
  uint uVar12;
  
  uVar12 = *(uint *)(param_2 + 1);
  param_3 = param_3 & 0xffffffff;
  pbVar10 = (byte *)*param_2;
  pcVar8 = (char *)*param_1;
  uVar11 = uVar12;
  if (2 < (int)uVar12) {
    do {
      pbVar2 = pbVar10 + 1;
      bVar4 = *pbVar10;
      pcVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
      pbVar3 = pbVar10 + 2;
      pbVar10 = pbVar10 + 3;
      cVar5 = pcVar7[((ulong)*pbVar3 & 0x3f) + param_3 * 0x41];
      cVar9 = pcVar7[((ulong)(((uint)*pbVar2 << 0x10 | (uint)*pbVar3 << 8) >> 0xe) & 0x3f) +
                     param_3 * 0x41];
      cVar6 = pcVar7[((ulong)(((uint)*pbVar2 << 0x10 | (uint)bVar4 << 0x18) >> 0x14) & 0x3f) +
                     param_3 * 0x41];
      *pcVar8 = pcVar7[(ulong)(bVar4 >> 2) + param_3 * 0x41];
      uVar12 = uVar11 - 3;
      pcVar8[3] = cVar5;
      pcVar8[2] = cVar9;
      pcVar8[1] = cVar6;
      pcVar8 = pcVar8 + 4;
      bVar1 = 5 < uVar11;
      uVar11 = uVar12;
    } while (bVar1);
  }
  if (uVar12 == 2) {
    pcVar7 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    cVar5 = pcVar7[((ulong)(((uint)*pbVar10 << 0x18 | (uint)pbVar10[1] << 0x10) >> 0x14) & 0x3f) +
                   param_3 * 0x41];
    cVar9 = pcVar7[((ulong)pbVar10[1] & 0xf) * 4 + param_3 * 0x41];
    *pcVar8 = pcVar7[(ulong)(*pbVar10 >> 2) + param_3 * 0x41];
    pcVar8[1] = cVar5;
  }
  else {
    if (uVar12 != 1) {
      return;
    }
    cVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
            [((ulong)*pbVar10 & 3) * 0x10 + param_3 * 0x41];
    cVar9 = '=';
    *pcVar8 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
              [(ulong)(*pbVar10 >> 2) + param_3 * 0x41];
    pcVar8[1] = cVar5;
  }
  pcVar8[2] = cVar9;
  pcVar8[3] = '=';
  return;
}

