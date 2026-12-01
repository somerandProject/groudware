// rea decompile_all
// name: FUN_0139d1cc
// address: 0x139d1cc
// body: available
// range: 0x139d1cc-0x139d2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139d1f4 to 0x13a64c0 <EXTERNAL>::free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_0139d1cc(undefined2 *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  ulong extraout_x0;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  
  if ((param_1 < &DAT_014ae2a0) || ((undefined2 *)0x14ae49f < param_1)) {
    free(param_1);
    return extraout_x0;
  }
  puVar7 = param_1 + -2;
  pthread_mutex_lock((pthread_mutex_t *)&DAT_014ae268);
  if (DAT_014ae290 != (ushort *)0x0 && DAT_014ae290 != (ushort *)&DAT_014ae4a0) {
    puVar2 = DAT_014ae290;
    puVar6 = (ushort *)0x0;
    do {
      puVar5 = puVar2;
      uVar1 = puVar5[1];
      if (puVar5 + (ulong)uVar1 * 2 == puVar7) {
        puVar5[1] = param_1[-1] + uVar1;
        goto LAB_0139d2e0;
      }
      if (puVar7 + (ulong)(ushort)param_1[-1] * 2 == puVar5) {
        param_1[-1] = param_1[-1] + uVar1;
        if (puVar6 == (ushort *)0x0) {
          DAT_014ae290 = puVar7;
          *puVar7 = *puVar5;
        }
        else {
          *puVar6 = (ushort)((int)puVar7 + 0xfeb51d60U >> 2);
        }
        goto LAB_0139d2e0;
      }
      puVar2 = &DAT_014ae2a0 + (ulong)*puVar5 * 2;
      puVar6 = puVar5;
    } while ((ulong)*puVar5 != 0x80);
  }
  iVar4 = (int)DAT_014ae290;
  DAT_014ae290 = puVar7;
  *puVar7 = (ushort)(iVar4 + 0xfeb51d60U >> 2);
LAB_0139d2e0:
                    /* try { // try from 0139d2e0 to 0139d2eb has its CatchHandler @ 0139d2fc */
  uVar3 = pthread_mutex_unlock((pthread_mutex_t *)&DAT_014ae268);
  return (ulong)uVar3;
}

