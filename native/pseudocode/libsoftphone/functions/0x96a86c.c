// rea decompile_all
// name: FUN_0096a86c
// address: 0x96a86c
// body: available
// range: 0x96a86c-0x96a99f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0096a86c(undefined8 *param_1,int param_2)

{
  long lVar1;
  long *plVar2;
  int iVar3;
  
  if (param_2 == 3) {
    plVar2 = operator_new(0xa8);
                    /* try { // try from 0096a8e8 to 0096a8ef has its CatchHandler @ 0096a9b0 */
    FUN_0096d920(plVar2,3);
    lVar1 = plVar2[0x14];
    iVar3 = *(int *)((long)plVar2 + 0xa4);
    *param_1 = plVar2;
    iVar3 = iVar3 + 2;
    *plVar2 = (long)&PTR_FUN_013b22b8;
    *(int *)((long)plVar2 + 0xa4) = iVar3;
    if (1 < (int)lVar1 - 1U) goto LAB_0096a96c;
                    /* try { // try from 0096a918 to 0096a91f has its CatchHandler @ 0096a9a4 */
    FUN_0096ea60(plVar2);
  }
  else if (param_2 == 2) {
    plVar2 = operator_new(0xa8);
                    /* try { // try from 0096a930 to 0096a937 has its CatchHandler @ 0096a9ac */
    FUN_0096d920(plVar2,2);
    lVar1 = plVar2[0x14];
    iVar3 = *(int *)((long)plVar2 + 0xa4);
    *param_1 = plVar2;
    iVar3 = iVar3 + 2;
    *plVar2 = (long)&PTR_FUN_013b2828;
    *(int *)((long)plVar2 + 0xa4) = iVar3;
    if (1 < (int)lVar1 - 1U) goto LAB_0096a96c;
                    /* try { // try from 0096a960 to 0096a967 has its CatchHandler @ 0096a9a0 */
    FUN_0096ea60(plVar2);
  }
  else {
    if (param_2 != 1) {
      *param_1 = 0;
      return;
    }
    plVar2 = operator_new(0xa8);
                    /* try { // try from 0096a8a0 to 0096a8a7 has its CatchHandler @ 0096a9b4 */
    FUN_0096d920(plVar2,1);
    lVar1 = plVar2[0x14];
    iVar3 = *(int *)((long)plVar2 + 0xa4);
    *param_1 = plVar2;
    iVar3 = iVar3 + 2;
    *plVar2 = (long)&PTR_FUN_013b0ab8;
    *(int *)((long)plVar2 + 0xa4) = iVar3;
    if (1 < (int)lVar1 - 1U) goto LAB_0096a96c;
                    /* try { // try from 0096a8d0 to 0096a8d7 has its CatchHandler @ 0096a9a8 */
    FUN_0096ea60(plVar2);
  }
  iVar3 = *(int *)((long)plVar2 + 0xa4);
LAB_0096a96c:
  *(int *)((long)plVar2 + 0xa4) = iVar3 + -1;
  if (iVar3 + -1 == 0 || iVar3 < 1) {
                    /* WARNING: Could not recover jumptable at 0x0096a98c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar2 + 8))(plVar2);
    return;
  }
  return;
}

