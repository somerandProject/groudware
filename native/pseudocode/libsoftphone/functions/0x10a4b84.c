// rea decompile_all
// name: FUN_010a4b84
// address: 0x10a4b84
// body: available
// range: 0x10a4b84-0x10a4c57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_010a4b84(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int local_c0 [4];
  undefined2 uStack_ae;
  undefined6 uStack_ac;
  ulong local_a0;
  int local_98;
  undefined1 *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70 [12];
  ulong local_40;
  int local_38;
  
  local_80 = CONCAT26((short)((ulong)param_1[1] >> 0x20),
                      CONCAT24((short)param_1[1],
                               CONCAT22((short)((ulong)*param_1 >> 0x20),(short)*param_1)));
  uStack_78 = CONCAT26((short)((ulong)param_1[3] >> 0x20),
                       CONCAT24((short)param_1[3],
                                CONCAT22((short)((ulong)param_1[2] >> 0x20),(short)param_1[2])));
  FUN_010bae70(local_70,&local_80);
  local_40 = (ulong)local_70 | 4;
  local_38 = local_70[0] + -1;
  uVar1 = FUN_0121d03c(param_2,&local_40);
  local_88 = 1;
  local_90 = &DAT_0027266e;
  uVar1 = FUN_0121d03c(uVar1,&local_90);
  stack0xffffffffffffff4c = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  uStack_ae = 0;
  uStack_ac = 0;
  local_c0[0] = 1;
  FUN_0104f834(local_c0,*(undefined4 *)(param_1 + 4));
  local_98 = local_c0[0] + -1;
  local_a0 = (ulong)local_c0 | 4;
  FUN_0121d03c(uVar1,&local_a0);
  return param_2;
}

