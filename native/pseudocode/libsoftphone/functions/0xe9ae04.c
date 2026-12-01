// rea decompile_all
// name: FUN_00e9ae04
// address: 0xe9ae04
// body: available
// range: 0xe9ae04-0xe9afab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e9ae04(undefined8 *param_1,long param_2,long param_3)

{
  bool bVar1;
  bool bVar2;
  void *pvVar3;
  undefined8 *puVar4;
  long *plVar5;
  int iVar6;
  undefined8 *puVar7;
  int *piVar8;
  
  iVar6 = *(int *)(param_3 + 0x18);
  if (iVar6 == 0) {
    *param_1 = 0;
  }
  else {
    puVar7 = (undefined8 *)(*(long *)(param_3 + 0x10) + (long)iVar6 * 8);
    bVar1 = false;
    bVar2 = false;
    do {
      puVar7 = puVar7 + -1;
      puVar4 = (undefined8 *)*puVar7;
      plVar5 = (long *)*puVar4;
      if ((*(int *)((long)plVar5 + -4) == 0x13) &&
         ((*plVar5 == 0x7361732d70706d78 && plVar5[1] == 0x6e616863656d3a6c) &&
          *(long *)((long)plVar5 + 0xb) == 0x6d73696e61686365)) {
        if (bVar1) {
          bVar1 = true;
        }
        else {
          piVar8 = (int *)puVar4[1];
          if (piVar8[-1] == 5) {
            bVar1 = *piVar8 == 0x49414c50 && (char)piVar8[1] == 'N';
          }
          else {
            bVar1 = false;
          }
        }
        if (bVar2) {
          bVar2 = true;
        }
        else {
          plVar5 = (long *)puVar4[1];
          if (*(int *)((long)plVar5 + -4) == 10) {
            bVar2 = *plVar5 == 0x4d2d545345474944 && (short)plVar5[1] == 0x3544;
          }
          else {
            bVar2 = false;
          }
        }
      }
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    *param_1 = 0;
    if (bVar1) {
                    /* try { // try from 00e9af60 to 00e9af67 has its CatchHandler @ 00e9afc4 */
      pvVar3 = operator_new(0x10);
                    /* try { // try from 00e9af70 to 00e9af73 has its CatchHandler @ 00e9afb4 */
      FUN_00ed4020(pvVar3,param_2 + 0x10);
    }
    else {
      if (!bVar2) {
        return;
      }
                    /* try { // try from 00e9af84 to 00e9af8b has its CatchHandler @ 00e9afb0 */
      pvVar3 = operator_new(0xb8);
                    /* try { // try from 00e9af94 to 00e9af97 has its CatchHandler @ 00e9afac */
      FUN_00ed2d50(pvVar3,param_2 + 0x10);
    }
    *param_1 = pvVar3;
  }
  return;
}

