// rea decompile_all
// name: FUN_00d925ac
// address: 0xd925ac
// body: available
// range: 0xd925ac-0xd926bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d925ac(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  int *local_58;
  undefined4 local_50;
  int *local_48;
  
  piVar3 = (int *)*param_2;
  iVar1 = *piVar3;
  *param_1 = 0;
  if (iVar1 - 1U < 6) {
                    /* try { // try from 00d925e8 to 00d925ef has its CatchHandler @ 00d92718 */
    puVar2 = operator_new(0x158);
    *param_2 = 0;
                    /* try { // try from 00d925fc to 00d92607 has its CatchHandler @ 00d926e8 */
    local_58 = piVar3;
    FUN_00d9572c(puVar2,&local_58,param_4);
    piVar3 = local_58;
    if (local_58 != (int *)0x0) {
      FUN_00d23b74(local_58);
      operator_delete(piVar3);
    }
  }
  else {
    if (1 < iVar1 - 7U) {
      return;
    }
                    /* try { // try from 00d92634 to 00d9263b has its CatchHandler @ 00d926e4 */
    puVar2 = operator_new(0x130);
    *param_2 = 0;
    local_58 = (int *)0x2b2233;
    local_50 = 0xc;
                    /* try { // try from 00d9265c to 00d9266f has its CatchHandler @ 00d926bc */
    local_48 = piVar3;
    FUN_00d979d8(puVar2,&local_48,param_3,param_4,&local_58);
    piVar3 = local_48;
    if (local_48 != (int *)0x0) {
      FUN_00d23b74(local_48);
      operator_delete(piVar3);
    }
    *puVar2 = &PTR_FUN_013e7080;
    puVar2[0x21] = 0;
    puVar2[0x20] = 0;
    puVar2[0x23] = 0;
    puVar2[0x22] = 0;
    puVar2[0x25] = 0;
    puVar2[0x24] = 0;
  }
  *param_1 = puVar2;
  return;
}

