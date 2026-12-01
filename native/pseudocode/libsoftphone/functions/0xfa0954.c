// rea decompile_all
// name: FUN_00fa0954
// address: 0xfa0954
// body: available
// range: 0xfa0954-0xfa0b03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa0b00 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fa0954(undefined8 param_1,long param_2,ulong *param_3)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  uint uVar7;
  ulong uVar8;
  
  if ((int)param_3[1] == 0x13) {
    uVar5 = *param_3;
    if ((((uVar5 < 0x80000001) && (0 < (long)uVar5)) && ((uint)uVar5 != 0)) &&
       (uVar7 = *(uint *)(param_2 + 0xc), (uint)uVar5 <= uVar7)) goto LAB_00fa0a2c;
  }
  else if ((int)param_3[1] == 0) {
    uVar7 = *(uint *)(param_2 + 0xc);
    uVar5 = 0;
    goto LAB_00fa0a2c;
  }
  lVar4 = FUN_00fa13f4(param_2,param_3);
  while( true ) {
    iVar3 = FUN_00fa4158(0,(ulong *)(lVar4 + 0x10),param_3);
    if ((iVar3 != 0) ||
       (((*(int *)(lVar4 + 0x18) == 10 && (((byte)param_3[1] >> 6 & 1) != 0)) &&
        (*(ulong *)(lVar4 + 0x10) == *param_3)))) break;
    if (*(int *)(lVar4 + 0x1c) == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00f8daa8(param_1,"invalid key to \'next\'");
    }
    lVar4 = lVar4 + (long)*(int *)(lVar4 + 0x1c) * 0x20;
  }
  uVar7 = *(uint *)(param_2 + 0xc);
  uVar5 = (ulong)(uVar7 + (int)((ulong)(lVar4 - *(long *)(param_2 + 0x18)) >> 5) + 1);
LAB_00fa0a2c:
  uVar5 = uVar5 & 0xffffffff;
  uVar8 = uVar5 << 4 | 8;
  do {
    if (uVar7 <= uVar5) {
      uVar5 = -uVar7 + uVar5;
      iVar3 = 1 << (ulong)(*(byte *)(param_2 + 0xb) & 0x1f);
      if (iVar3 <= (int)uVar5) {
        return 0;
      }
      while (*(int *)(*(long *)(param_2 + 0x18) + (uVar5 & 0xffffffff) * 0x20 + 8) == 0) {
        uVar7 = (int)uVar5 + 1;
        uVar5 = (ulong)uVar7;
        if (iVar3 <= (int)uVar7) {
          return 0;
        }
      }
      lVar6 = (uVar5 & 0xffffffff) * 0x20;
      lVar4 = *(long *)(param_2 + 0x18) + lVar6;
      uVar5 = *(ulong *)(lVar4 + 0x10);
      param_3[1] = *(ulong *)(lVar4 + 0x18);
      *param_3 = uVar5;
      puVar2 = (ulong *)(*(long *)(param_2 + 0x18) + lVar6);
      uVar8 = puVar2[1];
      uVar5 = *puVar2;
      goto LAB_00fa0ad8;
    }
    uVar5 = uVar5 + 1;
    piVar1 = (int *)(*(long *)(param_2 + 0x10) + uVar8);
    uVar8 = uVar8 + 0x10;
  } while (*piVar1 == 0);
  *param_3 = uVar5 & 0xffffffff;
  *(undefined4 *)(param_3 + 1) = 0x13;
  puVar2 = (ulong *)(*(long *)(param_2 + 0x10) + (ulong)((int)uVar5 - 1) * 0x10);
  uVar8 = puVar2[1];
  uVar5 = *puVar2;
LAB_00fa0ad8:
  param_3[3] = uVar8;
  param_3[2] = uVar5;
  return 1;
}

