// rea decompile_all
// name: FUN_011a4510
// address: 0x11a4510
// body: available
// range: 0x11a4510-0x11a477b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x11a4664 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11a474c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x11a4778 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011a4510(uint *param_1,int param_2,undefined8 *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char cVar8;
  char *local_30;
  undefined4 local_28;
  undefined1 local_8 [8];
  
  iVar1 = *(int *)(param_3 + 1);
  pcVar6 = (char *)*param_3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  if (param_2 == 0) {
    if (iVar1 == 0) {
      return;
    }
    if (*pcVar6 == '\x14') {
      if ((param_4 & 1) == 0) {
        return;
      }
      uVar5 = 2;
      *(undefined2 *)(param_1 + 1) = 0x1614;
      goto LAB_011a46e8;
    }
    if (*pcVar6 == '\x02') {
      iVar4 = iVar1 + -1;
      if (iVar4 == 0) {
        return;
      }
      pcVar7 = pcVar6 + 1;
      cVar8 = *pcVar7;
      if (cVar8 == '\v') {
        iVar4 = iVar1 + -2;
        if (iVar4 == 0) {
          return;
        }
        pcVar7 = pcVar6 + 2;
        cVar8 = *pcVar7;
      }
      else if (cVar8 == '\x14') {
        if ((param_4 & 1) == 0) {
          return;
        }
        *(undefined2 *)(param_1 + 1) = 0x1416;
        *(undefined1 *)((long)param_1 + 6) = 0x16;
        *param_1 = 3;
        return;
      }
      if (cVar8 == '\f') {
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          return;
        }
        pcVar7 = pcVar7 + 1;
        cVar8 = *pcVar7;
      }
      if (cVar8 == '\r') {
        iVar4 = iVar4 + -1;
        if (iVar4 == 0) {
          return;
        }
        cVar8 = pcVar7[1];
      }
      if (cVar8 == '\x0e') {
        uVar5 = (iVar1 - iVar4) + 1;
        local_8[0] = 0x16;
        if ((int)uVar5 < 0) {
          *param_1 = uVar5;
          return;
        }
        if (uVar5 == 0) {
          return;
        }
        if (5 < uVar5) {
          local_28 = 0x1c;
          local_30 = "Requested capacity too large";
                    /* try { // try from 011a4764 to 011a477b has its CatchHandler @ 011a477c */
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_30,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
        *param_1 = uVar5;
        FUN_011a7968(param_1 + 1,local_8);
        return;
      }
    }
LAB_011a46dc:
    uVar3 = 0x16;
  }
  else {
    if ((iVar1 != 0) || ((param_4 & 1) == 0)) {
      if (iVar1 == 0) {
        return;
      }
      cVar8 = *pcVar6;
      iVar4 = iVar1;
      if (cVar8 == '\v') {
        iVar4 = iVar1 + -1;
        if (iVar4 == 0) {
          return;
        }
        pcVar6 = pcVar6 + 1;
        cVar8 = *pcVar6;
      }
      if (cVar8 == '\x10') {
        if (iVar4 + -1 == 0) {
          iVar2 = 0;
        }
        else {
          iVar2 = iVar4 + -2;
          if (pcVar6[1] != '\x0f') {
            iVar2 = iVar4 + -1;
          }
        }
        if ((param_4 & 1) == 0) {
          return;
        }
        uVar5 = iVar1 - iVar2;
        local_8[0] = 0x16;
        if ((int)uVar5 < 0) {
          *param_1 = uVar5;
        }
        else if (uVar5 != 0) {
          if (5 < uVar5) {
            local_28 = 0x1c;
            local_30 = "Requested capacity too large";
                    /* try { // try from 011a4738 to 011a474f has its CatchHandler @ 011a4784 */
                    /* WARNING: Subroutine does not return */
            FUN_0107f68c(&local_30,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
          }
          *param_1 = uVar5;
          FUN_011a7968(param_1 + 1,local_8);
          uVar5 = *param_1;
          if (uVar5 == 5) {
            local_28 = 0x1c;
            local_30 = "Requested capacity too large";
                    /* try { // try from 011a4650 to 011a4667 has its CatchHandler @ 011a4780 */
                    /* WARNING: Subroutine does not return */
            FUN_0107f68c(&local_30,"/builds/master/acrobits/ali/src/ali_array.h",0xac60000002b);
          }
        }
        *(undefined1 *)((long)param_1 + (long)(int)uVar5 + 4) = 0x14;
        *param_1 = *param_1 + 1;
        return;
      }
      goto LAB_011a46dc;
    }
    uVar3 = 0x14;
  }
  uVar5 = 1;
  *(undefined1 *)(param_1 + 1) = uVar3;
LAB_011a46e8:
  *param_1 = uVar5;
  return;
}

