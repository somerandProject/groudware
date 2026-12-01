// rea decompile_all
// name: FUN_009c0008
// address: 0x9c0008
// body: available
// range: 0x9c0008-0x9c00ef inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c0008(long param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined4 local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  char *local_50;
  undefined4 local_48;
  
  plVar3 = *(long **)(param_1 + 0x10);
  iVar2 = (int)plVar3[1];
  if (iVar2 != 0) {
    iVar4 = iVar2;
    while( true ) {
      iVar4 = iVar4 + -1;
      lVar5 = *plVar3;
      lVar6 = (long)iVar2 + -1;
      *(int *)(plVar3 + 1) = (int)lVar6;
                    /* try { // try from 009c0050 to 009c0053 has its CatchHandler @ 009c0114 */
      FUN_01096c14(lVar5 + lVar6 * 0x28 + 0x10);
      FUN_0121c4d4(lVar5 + lVar6 * 0x28);
      if (iVar4 == 0) break;
      iVar2 = (int)plVar3[1];
    }
    plVar3 = *(long **)(param_1 + 0x10);
  }
  plVar1 = operator_new(0x10);
  *plVar1 = 0;
  plVar1[1] = 0;
  *(long **)(param_1 + 0x10) = plVar1;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    FUN_006772d4(plVar3);
    operator_delete(plVar3);
    plVar1 = *(long **)(param_1 + 0x10);
  }
  local_60 = 0;
  uStack_58 = 0;
  local_48 = 5;
  local_50 = "value";
  local_68[0] = 2;
                    /* try { // try from 009c00c4 to 009c00cf has its CatchHandler @ 009c00f4 */
  FUN_008bee48(plVar1,&local_50,local_68);
                    /* try { // try from 009c00d0 to 009c00d7 has its CatchHandler @ 009c00f0 */
  FUN_01096c14(local_68);
  return;
}

