// rea decompile_all
// name: FUN_011d567c
// address: 0x11d567c
// body: available
// range: 0x11d567c-0x11d577b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_011d567c(int *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_70;
  undefined8 uStack_68;
  int *local_60;
  int local_58;
  undefined8 local_50;
  undefined8 local_48;
  int *local_40;
  int local_38;
  
  uVar7 = param_2[1];
  local_38 = *param_1;
  uVar6 = *param_2;
  iVar2 = (int)uVar7 * 8;
  local_40 = *(int **)(param_1 + 2);
  iVar1 = iVar2 + 0x1f;
  iVar2 = iVar2 + 0x3e;
  if (-1 < iVar1) {
    iVar2 = iVar1;
  }
  iVar1 = local_38;
  if (local_40 == param_1) {
    iVar1 = 1;
  }
  if (iVar1 < iVar2 >> 5) {
    FUN_0109c300(&local_40);
    FUN_0109c0bc(&local_40,param_1);
    FUN_0109c34c(&local_40);
    local_40 = *(int **)(param_1 + 2);
    local_38 = *param_1;
  }
  if (local_40 == param_1) {
    local_38 = 1;
  }
  local_50 = uVar6;
  local_48 = uVar7;
  uVar5 = FUN_0109c568(&local_40,&local_50);
  if ((uVar5 & 1) == 0) {
    bVar3 = false;
  }
  else {
    local_60 = *(int **)(param_1 + 2);
    local_58 = *param_1;
    uStack_68 = param_3[1];
    local_70 = *param_3;
    if (local_60 == param_1) {
      local_58 = 1;
    }
    cVar4 = FUN_0109c854(&local_60,&local_70);
    bVar3 = cVar4 < '\0';
  }
  return bVar3;
}

