// rea decompile_all
// name: FUN_00d620dc
// address: 0xd620dc
// body: available
// range: 0xd620dc-0xd6219b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d620dc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  void *pvVar2;
  ulong uVar3;
  void *__s;
  int iVar4;
  void *local_60;
  int local_58;
  undefined8 local_50;
  int local_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = *param_2;
  iVar4 = (int)param_2[1] - (int)uVar1;
  if (iVar4 == 0) {
    uVar3 = 0;
    pvVar2 = (void *)0x0;
  }
  else {
    uVar3 = (ulong)iVar4;
    pvVar2 = operator_new__(uVar3);
  }
  local_58 = (int)uVar3;
  local_60 = pvVar2;
  if (local_58 == iVar4) {
    local_50 = uVar1;
    local_48 = iVar4;
    FUN_0070e68c(&local_60,&local_50);
    __s = (void *)*param_1;
    iVar4 = (int)param_1[1];
  }
  else {
    iVar4 = 0;
    __s = (void *)0x0;
  }
  iVar4 = iVar4 - (int)__s;
  *param_1 = pvVar2;
  param_1[1] = (long)pvVar2 + uVar3;
  if (iVar4 != 0) {
    memset(__s,0,(long)iVar4);
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
  return;
}

