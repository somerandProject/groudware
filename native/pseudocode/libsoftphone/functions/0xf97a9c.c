// rea decompile_all
// name: FUN_00f97a9c
// address: 0xf97a9c
// body: available
// range: 0xf97a9c-0xf97cd7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xf97cb4 to 0xf9a530 FUN_00f9a530 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf97cc0 to 0xf97694 FUN_00f97694 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xf97cd4 to 0xf94b8c FUN_00f94b8c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f97a9c(long param_1,long *param_2,int param_3)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  long *plVar5;
  int iVar6;
  long lVar7;
  long *local_60;
  uint local_58 [2];
  ulong local_50;
  
  plVar5 = param_2 + 1;
  if (2 < (int)*plVar5 - 8U) {
                    /* WARNING: Subroutine does not return */
    FUN_00f9a530(param_1,"syntax error");
  }
  if (*(int *)(param_1 + 0x10) == 0x3d) {
    FUN_00f9a79c(param_1);
    FUN_00f96264(param_1,&local_60,0);
    iVar6 = 1;
    iVar1 = *(int *)(param_1 + 0x10);
    while (iVar1 == 0x2c) {
      FUN_00f9a79c(param_1);
      FUN_00f98840(*(undefined8 *)(param_1 + 0x30),&local_60);
      FUN_00f96264(param_1,&local_60,0);
      iVar6 = iVar6 + 1;
      iVar1 = *(int *)(param_1 + 0x10);
    }
    if (iVar6 == param_3) {
      FUN_00f986bc(*(undefined8 *)(param_1 + 0x30),&local_60);
      lVar7 = *(long *)(param_1 + 0x30);
      goto LAB_00f97c84;
    }
    FUN_00f979c8(param_1,param_3,iVar6,&local_60);
  }
  else {
    if (*(int *)(param_1 + 0x10) != 0x2c) {
                    /* WARNING: Subroutine does not return */
      FUN_00f97694(param_1,0x3d);
    }
    FUN_00f9a79c(param_1);
    local_60 = param_2;
    FUN_00f96c60(param_1,local_58);
    if (local_58[0] != 10) {
      lVar7 = *(long *)(param_1 + 0x30);
      bVar3 = false;
      bVar2 = *(byte *)(lVar7 + 0x3c);
      do {
        if ((int)param_2[1] == 10) {
          if ((local_58[0] == *(byte *)((long)param_2 + 0x13)) &&
             ((uint)local_50 == *(byte *)((long)param_2 + 0x12))) {
            bVar3 = true;
            *(undefined1 *)((long)param_2 + 0x13) = 8;
            *(byte *)((long)param_2 + 0x12) = bVar2;
          }
          if ((local_58[0] == 8) && ((uint)local_50 == (int)(short)param_2[2])) {
            bVar3 = true;
            *(ushort *)(param_2 + 2) = (ushort)bVar2;
          }
        }
        param_2 = (long *)*param_2;
      } while (param_2 != (long *)0x0);
      if (bVar3) {
        uVar4 = 0;
        if (local_58[0] != 8) {
          uVar4 = 5;
        }
        FUN_00f97d70(lVar7,uVar4,bVar2,local_50 & 0xffffffff,0);
        FUN_00f983a0(lVar7,1);
      }
    }
    if (200 < (int)((uint)*(ushort *)(*(long *)(param_1 + 0x38) + 0xc6) + param_3)) {
                    /* WARNING: Subroutine does not return */
      FUN_00f94b8c(*(undefined8 *)(param_1 + 0x30),200,"C levels");
    }
    FUN_00f97a9c(param_1,&local_60,param_3 + 1);
  }
  lVar7 = *(long *)(param_1 + 0x30);
  local_50 = 0xffffffffffffffff;
  local_60 = (long *)CONCAT44(local_60._4_4_,7);
  local_58[0] = *(byte *)(lVar7 + 0x3c) - 1;
LAB_00f97c84:
  FUN_00f98e78(lVar7,plVar5,&local_60);
  return;
}

