// rea decompile_all
// name: FUN_010b0464
// address: 0x10b0464
// body: available
// range: 0x10b0464-0x10b0583 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10b0568 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x010b0524) */
/* WARNING: Removing unreachable block (ram,0x010b0530) */
/* WARNING: Removing unreachable block (ram,0x010b0548) */
/* WARNING: Removing unreachable block (ram,0x010b0550) */

void FUN_010b0464(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5,undefined8 *param_6)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  undefined8 uVar4;
  
  puVar2 = operator_new(0x58);
  uVar4 = *param_4;
  *param_4 = 0;
  *puVar2 = &PTR_FUN_013f3090;
  puVar2[1] = param_3;
  plVar3 = *(long **)(param_5 + 0x28);
  puVar2[2] = uVar4;
  puVar2[4] = 0;
  puVar2[3] = 0;
  puVar2[6] = 0;
  puVar2[5] = 0;
  *(undefined8 *)((long)puVar2 + 0x37) = 0;
  puVar2[8] = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 010b04e4 to 010b04eb has its CatchHandler @ 010b0584 */
    uVar4 = (**(code **)(*plVar3 + 0x10))(plVar3,puVar2 + 3);
    puVar2[8] = uVar4;
    *(undefined8 *)(param_5 + 0x28) = 0;
  }
  lVar1 = param_6[1];
  puVar2[9] = *param_6;
  puVar2[10] = lVar1;
  if (lVar1 != 0) {
    FUN_013a0a00(1,lVar1 + 8);
  }
                    /* try { // try from 010b0510 to 010b0517 has its CatchHandler @ 010b058c */
  FUN_010b05c0(puVar2);
  *param_1 = puVar2;
  return;
}

