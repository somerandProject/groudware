// rea decompile_all
// name: FUN_00d27464
// address: 0xd27464
// body: available
// range: 0xd27464-0xd2767b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00d27464(int *param_1,int *param_2,int *param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  int *local_40;
  undefined4 local_38;
  int *local_30;
  undefined4 local_28;
  
  uVar3 = param_2[8];
  uVar2 = param_3[8];
  local_28 = 9;
  param_2[8] = (int)((ulong)uVar2 + (ulong)uVar3);
  local_38 = 9;
  uVar4 = (ulong)(uint)param_2[7] + ((ulong)uVar2 + (ulong)uVar3 >> 0x20) + (ulong)(uint)param_3[7];
  param_2[7] = (int)uVar4;
  uVar4 = (ulong)(uint)param_2[6] + (uVar4 >> 0x20) + (ulong)(uint)param_3[6];
  param_2[6] = (int)uVar4;
  uVar4 = (ulong)(uint)param_2[5] + (uVar4 >> 0x20) + (ulong)(uint)param_3[5];
  param_2[5] = (int)uVar4;
  uVar4 = (ulong)(uint)param_2[4] + (uVar4 >> 0x20) + (ulong)(uint)param_3[4];
  param_2[4] = (int)uVar4;
  uVar4 = (ulong)(uint)param_2[3] + (uVar4 >> 0x20) + (ulong)(uint)param_3[3];
  param_2[3] = (int)uVar4;
  uVar4 = (ulong)(uint)param_2[2] + (uVar4 >> 0x20) + (ulong)(uint)param_3[2];
  param_2[2] = (int)uVar4;
  lVar1 = (ulong)(uint)param_2[1] + (uVar4 >> 0x20) + (ulong)(uint)param_3[1];
  param_2[1] = (int)lVar1;
  *param_2 = *param_3 + *param_2 + (int)((ulong)lVar1 >> 0x20);
  local_40 = param_1;
  local_30 = param_2;
  uVar3 = FUN_0109c854(&local_30,&local_40);
  if ((uVar3 >> 7 & 1) == 0) {
    uVar4 = ((ulong)(uint)param_2[8] | 0x100000000) - (ulong)(uint)param_1[8];
    param_2[8] = (int)uVar4;
    uVar4 = (-(ulong)(uint)param_1[7] - (ulong)(uVar4 >> 0x20 == 0)) + (ulong)(uint)param_2[7] +
            0x100000000;
    param_2[7] = (int)uVar4;
    uVar4 = (-(ulong)(uint)param_1[6] - (ulong)(uVar4 >> 0x20 == 0)) + (ulong)(uint)param_2[6] +
            0x100000000;
    param_2[6] = (int)uVar4;
    uVar4 = (-(ulong)(uint)param_1[5] - (ulong)(uVar4 >> 0x20 == 0)) + (ulong)(uint)param_2[5] +
            0x100000000;
    param_2[5] = (int)uVar4;
    uVar4 = (-(ulong)(uint)param_1[4] - (ulong)(uVar4 >> 0x20 == 0)) + (ulong)(uint)param_2[4] +
            0x100000000;
    param_2[4] = (int)uVar4;
    uVar4 = (-(ulong)(uint)param_1[3] - (ulong)(uVar4 >> 0x20 == 0)) + (ulong)(uint)param_2[3] +
            0x100000000;
    param_2[3] = (int)uVar4;
    uVar4 = (-(ulong)(uint)param_1[2] - (ulong)(uVar4 >> 0x20 == 0)) + (ulong)(uint)param_2[2] +
            0x100000000;
    param_2[2] = (int)uVar4;
    uVar4 = (-(ulong)(uint)param_1[1] - (ulong)(uVar4 >> 0x20 == 0)) + (ulong)(uint)param_2[1] +
            0x100000000;
    param_2[1] = (int)uVar4;
    *param_2 = (*param_2 - *param_1) - (uint)(uVar4 >> 0x20 == 0);
  }
  return param_2;
}

