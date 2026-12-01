// rea decompile_all
// name: FUN_006bc89c
// address: 0x6bc89c
// body: available
// range: 0x6bc89c-0x6bca2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_006bc89c(undefined8 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  long *local_40;
  long *local_38;
  
  iVar2 = FUN_006bc730();
  if (iVar2 <= param_2) {
    return;
  }
  plVar3 = (long *)FUN_012a18cc(param_1);
  if (plVar3 != (long *)0x0) {
    *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
  }
  local_38 = plVar3;
                    /* try { // try from 006bc8e4 to 006bc8eb has its CatchHandler @ 006bca48 */
  plVar4 = (long *)FUN_0096f940(plVar3);
  lVar6 = *(long *)(*plVar4 + (long)param_2 * 0x48 + 0x28);
  if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 006bc90c to 006bc913 has its CatchHandler @ 006bca38 */
    FUN_0096ea60(plVar3);
  }
  iVar2 = *(int *)((long)plVar3 + 0xa4);
  iVar1 = iVar2 + -1;
  *(int *)((long)plVar3 + 0xa4) = iVar1;
  if (iVar1 == 0 || iVar2 < 1) {
    (**(code **)(*plVar3 + 8))(plVar3);
  }
  if (lVar6 < 1) {
    plVar3 = (long *)FUN_012a18cc(param_1);
    if (plVar3 != (long *)0x0) {
      *(int *)((long)plVar3 + 0xa4) = *(int *)((long)plVar3 + 0xa4) + 1;
    }
    local_38 = plVar3;
                    /* try { // try from 006bc9d4 to 006bc9df has its CatchHandler @ 006bca34 */
    FUN_0096f950(plVar3,param_2);
    if ((int)plVar3[0x14] - 1U < 2) {
                    /* try { // try from 006bc9f0 to 006bc9f7 has its CatchHandler @ 006bca2c */
      FUN_0096ea60(plVar3);
    }
    iVar2 = *(int *)((long)plVar3 + 0xa4);
    iVar1 = iVar2 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar1;
    if (iVar1 != 0 && 0 < iVar2) {
      return;
    }
    lVar6 = *plVar3;
  }
  else {
    lVar5 = FUN_00c52b58();
    plVar3 = *(long **)(lVar5 + 0x30);
    local_40 = (long *)FUN_012a18cc(param_1);
    if (local_40 != (long *)0x0) {
      *(int *)((long)local_40 + 0xa4) = *(int *)((long)local_40 + 0xa4) + 1;
    }
                    /* try { // try from 006bc968 to 006bc977 has its CatchHandler @ 006bca3c */
    (**(code **)(*plVar3 + 0x58))(plVar3,&local_40,lVar6);
    plVar3 = local_40;
    if (local_40 == (long *)0x0) {
      return;
    }
    if ((int)local_40[0x14] - 1U < 2) {
                    /* try { // try from 006bc990 to 006bc997 has its CatchHandler @ 006bca30 */
      FUN_0096ea60(local_40);
    }
    iVar2 = *(int *)((long)plVar3 + 0xa4);
    iVar1 = iVar2 + -1;
    *(int *)((long)plVar3 + 0xa4) = iVar1;
    if (iVar1 != 0 && 0 < iVar2) {
      return;
    }
    lVar6 = *plVar3;
  }
  (**(code **)(lVar6 + 8))(plVar3);
  return;
}

