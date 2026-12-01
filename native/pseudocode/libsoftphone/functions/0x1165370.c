// rea decompile_all
// name: FUN_01165370
// address: 0x1165370
// body: available
// range: 0x1165370-0x116547b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01165370(long *param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 uVar2;
  undefined *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 *local_60 [2];
  undefined8 *local_50 [2];
  
  lVar1 = (long)(int)param_4 + 4;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  if ((int)((ulong)param_4 >> 0x20) == 0x14) {
    local_50[0] = (undefined8 *)(*param_1 + (long)(int)lVar1);
    local_60[0] = &local_78;
    FUN_0070e68c(local_60,local_50);
    uStack_88 = param_3[1];
    local_90 = *param_3;
    uVar2 = FUN_0121d03c(param_2,&local_90);
    local_98 = 2;
    local_a0 = &DAT_002a204e;
    FUN_0121d03c(uVar2,&local_a0);
    local_50[0] = &local_78;
  }
  else {
    uStack_88 = param_3[1];
    local_90 = *param_3;
    uVar2 = FUN_0121d03c(param_2,&local_90);
    local_98 = 2;
    local_a0 = &DAT_002a204e;
    FUN_0121d03c(uVar2,&local_a0);
    local_50[0] = (undefined8 *)(*param_1 + lVar1);
  }
  FUN_0108dfb0(param_2,local_50,0);
  return;
}

