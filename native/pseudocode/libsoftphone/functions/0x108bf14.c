// rea decompile_all
// name: FUN_0108bf14
// address: 0x108bf14
// body: available
// range: 0x108bf14-0x108c067 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint * FUN_0108bf14(uint *param_1,long *param_2)

{
  bool bVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint *local_70;
  uint local_68;
  uint *local_60;
  uint local_58;
  uint *local_50;
  uint local_48;
  uint *local_40;
  uint local_38;
  
  puVar2 = (uint *)*param_2;
  uVar4 = *param_1;
  uVar3 = *(uint *)(param_2 + 1);
  if (uVar4 != 0) {
    local_60 = (uint *)((long)param_1 + (long)(int)uVar4 + 4);
    local_48 = 0x40 - uVar4;
    local_50 = local_60;
    local_40 = puVar2;
    if ((int)uVar3 < (int)local_48) {
      local_58 = uVar3;
      local_38 = uVar3;
      FUN_0070e68c(&local_60,&local_40);
      *param_1 = *param_1 + uVar3;
      return param_1;
    }
    local_38 = local_48;
    FUN_0070e68c(&local_50,&local_40);
    local_40 = param_1 + 1;
    *param_1 = 0;
    uVar3 = uVar3 - local_48;
    puVar2 = (uint *)((long)puVar2 + (long)(int)local_48);
    local_38 = 0x40;
    *(long *)(param_1 + 0x12) = *(long *)(param_1 + 0x12) + 1;
    FUN_0108c068(param_1,&local_40);
  }
  uVar4 = uVar3 + 0x3f;
  if (-1 < (int)uVar3) {
    uVar4 = uVar3;
  }
  *(long *)(param_1 + 0x12) = *(long *)(param_1 + 0x12) + (long)((int)uVar4 >> 6);
  uVar4 = uVar3;
  if (0x3f < (int)uVar3) {
    do {
      local_70 = puVar2;
      local_68 = uVar4;
      FUN_0108c068(param_1,&local_70);
      uVar3 = uVar4 - 0x40;
      puVar2 = puVar2 + 0x10;
      bVar1 = 0x7f < uVar4;
      uVar4 = uVar3;
    } while (bVar1);
  }
  local_40 = puVar2;
  if (uVar3 != 0) {
    local_50 = param_1 + 1;
    local_48 = uVar3;
    local_38 = uVar3;
    FUN_0070e68c(&local_50,&local_40);
    *param_1 = uVar3;
  }
  return param_1;
}

