// rea decompile_all
// name: FUN_01159b94
// address: 0x1159b94
// body: available
// range: 0x1159b94-0x1159d97 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0x1159d7c to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01159b94(long *param_1,uint *param_2,long *param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  undefined8 *puVar11;
  char *local_20;
  undefined4 local_18;
  
  uVar2 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
  plVar4 = *(long **)(uVar2 + (long)(int)(*param_2 - 1) * 8);
  uVar6 = *param_2;
  do {
    if ((plVar4 == (long *)0x0) || ((int)plVar4[2] != 0)) {
      *(undefined4 *)(*param_1 + 0x10) = 1;
      return;
    }
    uVar5 = uVar6 - 2;
    plVar3 = *(long **)(uVar2 + (long)(int)uVar5 * 8);
    plVar7 = (long *)*plVar3;
    if (plVar4 == plVar7) {
      plVar10 = (long *)plVar3[1];
      if (plVar10 != (long *)0x0) goto LAB_01159c2c;
LAB_01159c34:
      if (plVar4 == plVar7) {
        if (param_3 == (long *)plVar4[1]) {
          *param_2 = uVar6 - 1;
          plVar4[1] = *param_3;
          *plVar3 = (long)param_3;
          uVar5 = *param_2;
          *param_3 = (long)plVar4;
          goto joined_r0x01159cc8;
        }
      }
      else if (param_3 == (long *)*plVar4) {
        *param_2 = uVar6 - 1;
        *plVar4 = param_3[1];
        plVar3[(long *)plVar3[1] == plVar4] = (long)param_3;
        uVar5 = *param_2;
        param_3[1] = (long)plVar4;
joined_r0x01159cc8:
        if (uVar5 == 0x3e) goto LAB_01159d54;
        uVar6 = uVar5 + 1;
        *(long **)(uVar2 + (long)(int)uVar5 * 8) = param_3;
        param_3 = plVar4;
      }
      lVar1 = uVar2 + (long)(int)uVar6 * 8;
      uVar9 = (long)(int)uVar6 - 2;
      *(undefined4 *)(*(long *)(lVar1 + -8) + 0x10) = 1;
      plVar3 = *(long **)(uVar2 + uVar9 * 8);
      *(undefined4 *)(plVar3 + 2) = 0;
      *param_2 = (uint)uVar9;
      puVar11 = *(undefined8 **)(lVar1 + -0x18);
      if (plVar4 == plVar7) {
        plVar4 = (long *)*plVar3;
        *plVar3 = plVar4[1];
        if (puVar11 == (undefined8 *)0x0) {
          *param_1 = (long)plVar4;
        }
        else {
          puVar11[(long *)puVar11[1] == plVar3] = plVar4;
          uVar9 = (ulong)*param_2;
        }
        iVar8 = (int)uVar9;
        plVar4[1] = (long)plVar3;
      }
      else {
        plVar4 = (long *)plVar3[1];
        plVar3[1] = *plVar4;
        if (puVar11 == (undefined8 *)0x0) {
          *param_1 = (long)plVar4;
        }
        else {
          puVar11[(long *)*puVar11 != plVar3] = plVar4;
          uVar9 = (ulong)*param_2;
        }
        iVar8 = (int)uVar9;
        *plVar4 = (long)plVar3;
      }
      if (iVar8 == 0x3e) {
LAB_01159d54:
        local_18 = 0x1c;
        local_20 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
        FUN_0107f68c(&local_20,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
      }
      uVar5 = iVar8 + 1;
      *(long **)(uVar2 + (long)iVar8 * 8) = plVar4;
      *param_2 = uVar5;
      plVar3 = param_3;
    }
    else {
      plVar10 = plVar7;
      if (plVar7 == (long *)0x0) goto LAB_01159c34;
LAB_01159c2c:
      if ((int)plVar10[2] != 0) goto LAB_01159c34;
      *(undefined4 *)(plVar4 + 2) = 1;
      *(undefined4 *)(plVar10 + 2) = 1;
      *param_2 = uVar5;
      *(undefined4 *)(plVar3 + 2) = 0;
    }
    plVar4 = *(long **)(uVar2 + (long)(int)(uVar5 - 1) * 8);
    uVar6 = uVar5;
    param_3 = plVar3;
  } while( true );
}

