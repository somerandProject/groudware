// rea decompile_all
// name: FUN_011c54f4
// address: 0x11c54f4
// body: available
// range: 0x11c54f4-0x11c56b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11c5634 to 0x118ad64 FUN_0118ad64 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x11c56b4 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011c54f4(long param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  char *local_50;
  undefined4 local_48;
  
  if (*(int *)(param_1 + 0xe0) - 3U < 3) {
    iVar5 = *(int *)(*(long *)(param_1 + 0x6d0) + 0x80);
    *(int *)(*(long *)(param_1 + 0x6d0) + 0x80) = iVar5 + 1;
    iVar7 = FUN_011b8400(param_1 + 0x598);
    if (*param_2 == 5) {
      local_48 = 0x1c;
      local_50 = "Requested capacity too large";
                    /* try { // try from 011c56a0 to 011c56b7 has its CatchHandler @ 011c56b8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0xac60000002b);
    }
    uVar10 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    piVar1 = (int *)(uVar10 + (long)*param_2 * 0x20);
    *piVar1 = iVar5;
    piVar1[2] = iVar7;
    piVar1[6] = 0;
    piVar1[7] = 0;
    iVar5 = piVar1[7];
    *(undefined1 *)(piVar1 + 3) = 0x16;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    iVar7 = *param_2;
    puVar2 = (undefined4 *)(uVar10 + (long)iVar7 * 0x20);
    *param_2 = iVar7 + 1;
    if (iVar5 != 0) {
      memset((void *)0x0,0,(long)iVar5);
    }
    uVar9 = *(undefined8 *)(puVar2 + 4);
    lVar8 = *(long *)**(undefined8 **)(*(long *)(param_1 + 0x6d0) + 0xc0);
    *(undefined8 *)(puVar2 + 4) = *(undefined8 *)(lVar8 + 0xd0);
    *(undefined8 *)(lVar8 + 0xd0) = uVar9;
    uVar6 = puVar2[6];
    puVar2[6] = *(undefined4 *)(lVar8 + 0xd8);
    *(undefined4 *)(lVar8 + 0xd8) = uVar6;
    uVar6 = puVar2[7];
    puVar2[7] = *(undefined4 *)(lVar8 + 0xdc);
    *(undefined4 *)(lVar8 + 0xdc) = uVar6;
    lVar8 = *(long *)(param_1 + 0x6d0);
    iVar5 = *(int *)(lVar8 + 0x98);
    if (iVar5 == *(int *)(lVar8 + 0x9c)) {
      FUN_0118ad64(lVar8 + 0x90,(long)iVar5,0,puVar2,1);
      return;
    }
    lVar3 = uVar10 + (long)iVar7 * 0x20;
    puVar4 = (undefined4 *)(*(long *)(lVar8 + 0x90) + (long)iVar5 * 0x20);
    *puVar4 = *puVar2;
    puVar4[2] = *(undefined4 *)(lVar3 + 8);
    *(undefined1 *)(puVar4 + 3) = *(undefined1 *)(lVar3 + 0xc);
    FUN_008f20c8(puVar4 + 4,lVar3 + 0x10);
    *(int *)(lVar8 + 0x98) = *(int *)(lVar8 + 0x98) + 1;
  }
  return;
}

