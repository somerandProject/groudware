// rea decompile_all
// name: FUN_0104d644
// address: 0x104d644
// body: available
// range: 0x104d644-0x104d78f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0104d644(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,undefined8 *param_4,
                 ulong param_5)

{
  bool bVar1;
  char cVar2;
  char cVar3;
  uint uVar4;
  char *pcVar5;
  char cVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  uVar7 = *(uint *)(param_2 + 1);
  param_5 = param_5 & 0xffffffff;
  uStack_38 = param_4[1];
  local_40 = *param_4;
  local_50 = *param_1;
  local_48 = *(undefined4 *)(param_1 + 1);
  pbVar8 = (byte *)*param_2;
  uVar4 = uVar7;
  local_58 = param_3;
  uStack_54 = param_3;
  if (2 < (int)uVar7) {
    do {
      pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
      FUN_0104dfb0(&local_58,pcVar5[(ulong)(*pbVar8 >> 2) + param_5 * 0x41],
                   pcVar5[((ulong)(((uint)pbVar8[1] << 0x10 | (uint)*pbVar8 << 0x18) >> 0x14) & 0x3f
                          ) + param_5 * 0x41],
                   pcVar5[((ulong)(((uint)pbVar8[1] << 0x10 | (uint)pbVar8[2] << 8) >> 0xe) & 0x3f)
                          + param_5 * 0x41],pcVar5[((ulong)pbVar8[2] & 0x3f) + param_5 * 0x41]);
      uVar7 = uVar4 - 3;
      pbVar8 = pbVar8 + 3;
      bVar1 = 5 < uVar4;
      uVar4 = uVar7;
    } while (bVar1);
  }
  if (uVar7 == 2) {
    pcVar5 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/";
    cVar2 = pcVar5[(ulong)(*pbVar8 >> 2) + param_5 * 0x41];
    cVar6 = pcVar5[((ulong)pbVar8[1] & 0xf) * 4 + param_5 * 0x41];
    cVar3 = pcVar5[((ulong)(((uint)*pbVar8 << 0x18 | (uint)pbVar8[1] << 0x10) >> 0x14) & 0x3f) +
                   param_5 * 0x41];
  }
  else {
    if (uVar7 != 1) {
      return;
    }
    cVar6 = '=';
    cVar2 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
            [(ulong)(*pbVar8 >> 2) + param_5 * 0x41];
    cVar3 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
            [((ulong)*pbVar8 & 3) * 0x10 + param_5 * 0x41];
  }
  FUN_0104dfb0(&local_58,cVar2,cVar3,cVar6,0x3d);
  return;
}

