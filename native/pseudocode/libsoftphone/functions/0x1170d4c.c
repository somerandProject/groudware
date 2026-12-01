// rea decompile_all
// name: FUN_01170d4c
// address: 0x1170d4c
// body: available
// range: 0x1170d4c-0x1170e5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_01170d4c(long param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  int *piVar4;
  int local_60 [2];
  undefined4 *local_58;
  undefined4 local_50;
  int local_48 [2];
  undefined6 uStack_40;
  undefined2 local_3a;
  undefined6 uStack_38;
  
  local_50 = *(undefined4 *)(param_1 + 0x18);
  local_58 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x10) != (undefined4 *)0x0) {
    local_58 = *(undefined4 **)(param_1 + 0x10);
  }
  local_60[0] = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  local_3a = 0;
  local_48[0] = 0;
  uVar3 = FUN_01222818(&uStack_40,local_48,&local_58);
  iVar1 = local_48[0];
  if ((uVar3 & 1) != 0) {
    piVar4 = (int *)FUN_0123715c(local_60,&uStack_40);
    *piVar4 = *piVar4 + iVar1 * -0x3c;
    if (param_2 < local_60[0]) {
      return false;
    }
  }
  local_50 = *(undefined4 *)(param_1 + 0x28);
  uStack_38 = 0;
  uStack_40 = 0;
  local_3a = 0;
  local_58 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x20) != (undefined4 *)0x0) {
    local_58 = *(undefined4 **)(param_1 + 0x20);
  }
  local_48[0] = 0;
  uVar3 = FUN_01222818(&uStack_40,local_48,&local_58);
  iVar1 = local_48[0];
  if ((uVar3 & 1) == 0) {
    bVar2 = true;
  }
  else {
    piVar4 = (int *)FUN_0123715c(local_60,&uStack_40);
    *piVar4 = *piVar4 + iVar1 * -0x3c;
    bVar2 = param_2 <= local_60[0];
  }
  return bVar2;
}

