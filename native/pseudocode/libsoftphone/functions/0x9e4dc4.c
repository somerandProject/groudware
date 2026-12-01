// rea decompile_all
// name: FUN_009e4dc4
// address: 0x9e4dc4
// body: available
// range: 0x9e4dc4-0x9e4f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e4dc4(undefined8 *param_1,int *param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  void *pvVar2;
  long lVar3;
  undefined4 uVar4;
  int *piVar5;
  long *local_50 [2];
  
  uVar4 = 1;
  if (*param_2 != 0) {
    uVar4 = 2;
  }
  piVar5 = (int *)*param_3;
  if (*(int *)(param_3 + 1) == 4) {
    if (*piVar5 == 0x7375706f) {
      lVar3 = FUN_00bb87e4();
      (**(code **)(*(long *)(lVar3 + 0x3f30) + 0x18))(local_50,lVar3 + 0x3f30);
      uVar1 = FUN_009cbc30(local_50);
      pvVar2 = operator_new(0x118);
      local_50[0] = *(long **)(param_2 + 2);
      param_2[2] = 0;
      param_2[3] = 0;
                    /* try { // try from 009e4f04 to 009e4f13 has its CatchHandler @ 009e4f18 */
      FUN_009e5934(pvVar2,uVar4,uVar1,local_50);
      goto LAB_009e4e90;
    }
  }
  else if ((*(int *)(param_3 + 1) == 5) && (*piVar5 == 0x316d6370 && (char)piVar5[1] == '6')) {
    pvVar2 = operator_new(0xe0);
    local_50[0] = *(long **)(param_2 + 2);
    param_2[2] = 0;
    param_2[3] = 0;
                    /* try { // try from 009e4e48 to 009e4e53 has its CatchHandler @ 009e4f1c */
    FUN_009e530c(pvVar2,uVar4,local_50);
    goto LAB_009e4e90;
  }
  pvVar2 = operator_new(0xe0);
  local_50[0] = *(long **)(param_2 + 2);
  param_2[2] = 0;
  param_2[3] = 0;
                    /* try { // try from 009e4e84 to 009e4e8f has its CatchHandler @ 009e4f20 */
  FUN_009e9484(pvVar2,uVar4,local_50);
LAB_009e4e90:
  if (local_50[0] != (long *)0x0) {
    (**(code **)(*local_50[0] + 8))();
  }
  *param_1 = pvVar2;
  return;
}

