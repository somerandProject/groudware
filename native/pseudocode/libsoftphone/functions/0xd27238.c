// rea decompile_all
// name: FUN_00d27238
// address: 0xd27238
// body: available
// range: 0xd27238-0xd27463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00d27238(int *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int *local_50;
  undefined4 local_48;
  int *local_40;
  undefined4 local_38;
  
  local_38 = 9;
  local_48 = 9;
  local_50 = param_3;
  local_40 = param_2;
  uVar1 = FUN_0109c854(&local_40,&local_50);
  uVar9 = (ulong)(uint)param_2[8];
  if ((uVar1 >> 7 & 1) == 0) {
    uVar2 = (ulong)(uint)param_2[6];
    uVar7 = (ulong)(uint)param_2[7];
    uVar3 = (ulong)(uint)param_2[4];
    uVar5 = (ulong)(uint)param_2[5];
    uVar4 = (ulong)(uint)param_2[2];
    uVar6 = (ulong)(uint)param_2[3];
    uVar8 = (ulong)(uint)param_2[1];
  }
  else {
    uVar9 = (uint)param_1[8] + uVar9;
    param_2[8] = (int)uVar9;
    uVar7 = (ulong)(uint)param_2[7] + (uVar9 >> 0x20) + (ulong)(uint)param_1[7];
    param_2[7] = (int)uVar7;
    uVar2 = (ulong)(uint)param_2[6] + (uVar7 >> 0x20) + (ulong)(uint)param_1[6];
    param_2[6] = (int)uVar2;
    uVar5 = (ulong)(uint)param_2[5] + (uVar2 >> 0x20) + (ulong)(uint)param_1[5];
    param_2[5] = (int)uVar5;
    uVar3 = (ulong)(uint)param_2[4] + (uVar5 >> 0x20) + (ulong)(uint)param_1[4];
    param_2[4] = (int)uVar3;
    uVar6 = (ulong)(uint)param_2[3] + (uVar3 >> 0x20) + (ulong)(uint)param_1[3];
    param_2[3] = (int)uVar6;
    uVar4 = (ulong)(uint)param_2[2] + (uVar6 >> 0x20) + (ulong)(uint)param_1[2];
    param_2[2] = (int)uVar4;
    uVar8 = (ulong)(uint)param_2[1] + (uVar4 >> 0x20) + (ulong)(uint)param_1[1];
    param_2[1] = (int)uVar8;
    *param_2 = *param_1 + *param_2 + (int)(uVar8 >> 0x20);
  }
  uVar9 = (uVar9 & 0xffffffff | 0x100000000) - (ulong)(uint)param_3[8];
  param_2[8] = (int)uVar9;
  uVar9 = (-(ulong)(uint)param_3[7] - (ulong)(uVar9 >> 0x20 == 0)) + (uVar7 & 0xffffffff) +
          0x100000000;
  param_2[7] = (int)uVar9;
  uVar9 = (-(ulong)(uint)param_3[6] - (ulong)(uVar9 >> 0x20 == 0)) + (uVar2 & 0xffffffff) +
          0x100000000;
  param_2[6] = (int)uVar9;
  uVar9 = (-(ulong)(uint)param_3[5] - (ulong)(uVar9 >> 0x20 == 0)) + (uVar5 & 0xffffffff) +
          0x100000000;
  param_2[5] = (int)uVar9;
  uVar9 = (-(ulong)(uint)param_3[4] - (ulong)(uVar9 >> 0x20 == 0)) + (uVar3 & 0xffffffff) +
          0x100000000;
  param_2[4] = (int)uVar9;
  uVar9 = (-(ulong)(uint)param_3[3] - (ulong)(uVar9 >> 0x20 == 0)) + (uVar6 & 0xffffffff) +
          0x100000000;
  param_2[3] = (int)uVar9;
  uVar9 = (-(ulong)(uint)param_3[2] - (ulong)(uVar9 >> 0x20 == 0)) + (uVar4 & 0xffffffff) +
          0x100000000;
  param_2[2] = (int)uVar9;
  uVar9 = (-(ulong)(uint)param_3[1] - (ulong)(uVar9 >> 0x20 == 0)) + (uVar8 & 0xffffffff) +
          0x100000000;
  param_2[1] = (int)uVar9;
  *param_2 = (*param_2 - *param_3) - (uint)(uVar9 >> 0x20 == 0);
  return param_2;
}

