// rea decompile_all
// name: FUN_00d280c4
// address: 0xd280c4
// body: available
// range: 0xd280c4-0xd28273 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d280c4(int *param_1,int *param_2)

{
  ulong uVar1;
  
  uVar1 = ((ulong)(uint)param_1[0xc] | 0x100000000) - (ulong)(uint)param_2[0xc];
  param_1[0xc] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[0xb] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[0xb] +
          0x100000000;
  param_1[0xb] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[10] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[10] +
          0x100000000;
  param_1[10] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[9] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[9] +
          0x100000000;
  param_1[9] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[8] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[8] +
          0x100000000;
  param_1[8] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[7] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[7] +
          0x100000000;
  param_1[7] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[6] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[6] +
          0x100000000;
  param_1[6] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[5] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[5] +
          0x100000000;
  param_1[5] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[4] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[4] +
          0x100000000;
  param_1[4] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[3] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[3] +
          0x100000000;
  param_1[3] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[2] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[2] +
          0x100000000;
  param_1[2] = (int)uVar1;
  uVar1 = (-(ulong)(uint)param_2[1] - (ulong)(uVar1 >> 0x20 == 0)) + (ulong)(uint)param_1[1] +
          0x100000000;
  param_1[1] = (int)uVar1;
  *param_1 = (-*param_2 - (uint)(uVar1 >> 0x20 == 0)) + *param_1;
  return;
}

