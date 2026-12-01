// rea decompile_all
// name: FUN_00cb147c
// address: 0xcb147c
// body: available
// range: 0xcb147c-0xcb164f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xcb164c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cb147c(long param_1,long param_2)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  long *plVar4;
  int *piVar5;
  long *plVar6;
  ulong uVar7;
  char *local_90;
  undefined8 local_88;
  undefined1 auStack_80 [16];
  long local_70;
  int local_68;
  
  iVar3 = *(int *)(param_2 + 0x18);
  if (*(int *)(param_1 + 0xc) < iVar3) {
    if (0x3ffffff < iVar3) {
      local_88 = CONCAT44(local_88._4_4_,0x1c);
      local_90 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_90,"/builds/master/acrobits/ali/src/ali_array.h",0x8c10000002b);
    }
    FUN_00cb3558(param_1);
    iVar3 = *(int *)(param_2 + 0x18);
  }
  if (iVar3 != 0) {
    uVar7 = 0;
    do {
      plVar6 = *(long **)(*(long *)(param_2 + 0x10) + uVar7 * 8);
      local_90 = "userId";
      local_88 = CONCAT44(local_88._4_4_,6);
      uVar1 = FUN_0122bc3c(plVar6 + 2,&local_90,0xffffffff);
      if (((int)uVar1 < 0) ||
         (puVar2 = *(undefined8 **)(plVar6[2] + (ulong)uVar1 * 8), puVar2 == (undefined8 *)0x0)) {
        puVar2 = (undefined8 *)FUN_0122c33c();
      }
      plVar4 = (long *)*plVar6;
      if ((((*(int *)((long)plVar4 + -4) == 0xb) &&
           (*plVar4 == 0x6174654472657375 && *(long *)((long)plVar4 + 3) == 0x736c696174654472)) &&
          (piVar5 = (int *)*puVar2, piVar5[-1] == 6)) &&
         (*piVar5 == 0x72657375 && (short)piVar5[1] == 0x6449)) {
        iVar3 = *(int *)(puVar2[1] + -4);
        if (iVar3 != 0) {
          local_90 = (char *)0x0;
          local_88 = 0;
                    /* try { // try from 00cb15c8 to 00cb15d3 has its CatchHandler @ 00cb1650 */
          local_70 = puVar2[1];
          local_68 = iVar3;
          FUN_0121c414(auStack_80,&local_70);
                    /* try { // try from 00cb15d4 to 00cb15ef has its CatchHandler @ 00cb1658 */
          FUN_00cb287c(&local_90,plVar6);
          FUN_00cb2c50(param_1,&local_90,0);
          FUN_0121c4d4(auStack_80);
          FUN_006a769c(&local_90);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != *(uint *)(param_2 + 0x18));
  }
  return;
}

