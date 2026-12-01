// rea decompile_all
// name: FUN_009668dc
// address: 0x9668dc
// body: available
// range: 0x9668dc-0x966a17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009668dc(undefined8 param_1,int *param_2,long param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  int local_58 [2];
  undefined4 *local_50;
  undefined4 local_48;
  undefined6 local_40;
  undefined2 uStack_3a;
  undefined4 local_38;
  undefined2 uStack_34;
  int local_18 [2];
  
  lVar1 = param_3 + 0x30;
  iVar2 = FUN_00964128(lVar1);
  if (iVar2 != 0) {
    param_2[1] = iVar2;
  }
  local_38 = 4;
  local_40 = 0x2c92e9;
  uStack_3a = 0;
  iVar2 = FUN_010f6a84(lVar1,&local_40,0);
  if ((iVar2 < *(int *)(param_3 + 0x38)) && (*(long *)(param_3 + 0x30) != 0)) {
    FUN_0121cbc8(param_2 + 4,*(long *)(param_3 + 0x30) + (long)iVar2 * 0x20 + 0x10,0,0x7fffffff);
  }
  local_38 = 7;
  local_40 = 0x28177c;
  uStack_3a = 0;
  iVar2 = FUN_010f6a84(lVar1,&local_40,0);
  if ((iVar2 < *(int *)(param_3 + 0x38)) && (*(long *)(param_3 + 0x30) != 0)) {
    local_38 = 0;
    uStack_34 = 0;
    local_40 = 0;
    uStack_3a = 0;
    lVar1 = *(long *)(param_3 + 0x30) + (long)iVar2 * 0x20;
    local_18[0] = 0;
    puVar4 = *(undefined4 **)(lVar1 + 0x10);
    local_48 = *(undefined4 *)(lVar1 + 0x18);
    local_50 = &DAT_002bc31a;
    if (puVar4 != (undefined4 *)0x0) {
      local_50 = puVar4;
    }
    uVar3 = FUN_01220c84(&local_40,local_18,&local_50);
    if ((uVar3 & 1) != 0) {
      local_58[0] = 0;
      FUN_0123715c(local_58,&local_40);
      *param_2 = local_58[0] + local_18[0] * 0x3c;
    }
  }
  return;
}

