// rea decompile_all
// name: FUN_010969f8
// address: 0x10969f8
// body: available
// range: 0x10969f8-0x1096b37 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1096a60 to 0x121c350 FUN_0121c350 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010969f8(long param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined4 *puVar6;
  undefined4 *local_50;
  uint local_48;
  
  switch(*param_2) {
  case 1:
    FUN_0121c350(param_1 + 8,param_2 + 2,0,0x7fffffff);
    return;
  case 2:
    local_48 = param_2[4];
    uVar4 = (ulong)local_48;
    puVar6 = *(undefined4 **)(param_2 + 2);
    plVar5 = (long *)(param_1 + 8);
    *plVar5 = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
    if ((int)local_48 < 1) {
      if (local_48 != 0) {
        lVar3 = 0;
        iVar2 = 0;
        while( true ) {
          uVar4 = uVar4 - 1;
          puVar1 = (undefined4 *)(lVar3 + (long)iVar2 * 0x18);
          *puVar1 = *puVar6;
                    /* try { // try from 01096b10 to 01096b17 has its CatchHandler @ 01096b50 */
          FUN_010969f8(puVar1,puVar6);
          iVar2 = *(int *)(param_1 + 0x10) + 1;
          *(int *)(param_1 + 0x10) = iVar2;
          if (uVar4 == 0) break;
          lVar3 = *plVar5;
          puVar6 = puVar6 + 6;
        }
      }
    }
    else {
      local_50 = puVar6;
                    /* try { // try from 01096a84 to 01096a8f has its CatchHandler @ 01096b38 */
      FUN_00769cd8(plVar5,&local_50);
    }
    break;
  case 3:
    local_50 = *(undefined4 **)(param_2 + 2);
    local_48 = param_2[4];
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
                    /* try { // try from 01096aa8 to 01096ab3 has its CatchHandler @ 01096b3c */
    FUN_0076ca50((undefined8 *)(param_1 + 8),&local_50);
    break;
  case 4:
    *(undefined1 *)(param_1 + 8) = *(undefined1 *)(param_2 + 2);
    break;
  case 5:
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 2);
    break;
  case 6:
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 2);
  }
  return;
}

