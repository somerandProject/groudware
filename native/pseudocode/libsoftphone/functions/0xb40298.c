// rea decompile_all
// name: FUN_00b40298
// address: 0xb40298
// body: available
// range: 0xb40298-0xb40617 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb40614 to 0x107f68c FUN_0107f68c (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b40298(long *param_1,uint *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  ulong uVar5;
  uint uVar6;
  long *plVar7;
  uint uVar8;
  long lVar9;
  ulong uVar10;
  long *plVar11;
  char *local_50;
  undefined4 local_48;
  
  if ((long *)*param_1 != param_3) {
    uVar10 = (long)param_2 + 0xbU & 0xfffffffffffffff8;
    do {
      if ((param_3 != (long *)0x0) && ((int)param_3[2] != 1)) break;
      uVar8 = *param_2;
      uVar6 = uVar8 - 1;
      plVar11 = *(long **)(uVar10 + (long)(int)uVar6 * 8);
      plVar1 = (long *)*plVar11;
      if (param_3 == plVar1) {
        plVar2 = (long *)plVar11[1];
        if (plVar2 != (long *)0x0) goto LAB_00b4032c;
LAB_00b40334:
        plVar7 = (long *)*plVar2;
        if (plVar7 == (long *)0x0) goto LAB_00b40414;
LAB_00b4033c:
        if ((int)plVar7[2] == 1) goto LAB_00b40414;
LAB_00b40428:
        if ((plVar2[param_3 == plVar1] == 0) || (*(int *)(plVar2[param_3 == plVar1] + 0x10) == 1)) {
          *(undefined4 *)(plVar2[param_3 != plVar1] + 0x10) = 1;
          *(undefined4 *)(plVar2 + 2) = 0;
          if (param_3 == plVar1) {
            *plVar2 = plVar7[1];
            plVar11[(long *)plVar11[1] == plVar2] = (long)plVar7;
            uVar8 = *param_2;
            plVar7[1] = (long)plVar2;
            if (uVar8 == 0x3e) goto LAB_00b405ec;
            plVar11 = plVar11 + 1;
          }
          else {
            plVar7 = (long *)plVar2[1];
            plVar2[1] = *plVar7;
            plVar11[(long *)*plVar11 != plVar2] = (long)plVar7;
            uVar8 = *param_2;
            *plVar7 = (long)plVar2;
            if (uVar8 == 0x3e) goto LAB_00b405ec;
          }
          *(long **)(uVar10 + (long)(int)uVar8 * 8) = plVar7;
          plVar2 = (long *)*plVar11;
        }
        lVar9 = (long)(int)uVar8;
        uVar5 = lVar9 - 1;
        plVar11 = *(long **)(uVar10 + uVar5 * 8);
        *param_2 = (uint)uVar5;
        *(int *)(plVar2 + 2) = (int)plVar11[2];
        *(undefined4 *)(plVar11 + 2) = 1;
        if (param_3 == plVar1) {
          *(undefined4 *)(plVar2[1] + 0x10) = 1;
          plVar1 = (long *)plVar11[1];
          puVar3 = *(undefined8 **)(uVar10 + lVar9 * 8 + -0x10);
          plVar11[1] = *plVar1;
          if (puVar3 == (undefined8 *)0x0) {
            *param_1 = (long)plVar1;
          }
          else {
            puVar3[(long *)*puVar3 != plVar11] = plVar1;
            uVar5 = (ulong)*param_2;
          }
          iVar4 = (int)uVar5;
          *plVar1 = (long)plVar11;
        }
        else {
          *(undefined4 *)(*plVar2 + 0x10) = 1;
          plVar1 = (long *)*plVar11;
          lVar9 = *(long *)(uVar10 + lVar9 * 8 + -0x10);
          *plVar11 = plVar1[1];
          if (lVar9 == 0) {
            *param_1 = (long)plVar1;
          }
          else {
            *(long **)(lVar9 + (ulong)(*(long **)(lVar9 + 8) == plVar11) * 8) = plVar1;
            uVar5 = (ulong)*param_2;
          }
          iVar4 = (int)uVar5;
          plVar1[1] = (long)plVar11;
        }
        if (iVar4 == 0x3e) {
LAB_00b405ec:
          local_48 = 0x1c;
          local_50 = "Requested capacity too large";
                    /* WARNING: Subroutine does not return */
          FUN_0107f68c(&local_50,"/builds/master/acrobits/ali/src/ali_array.h",0xa820000002b);
        }
        *(long **)(uVar10 + (long)iVar4 * 8) = plVar1;
        *param_2 = (uint)((long)iVar4 + 1);
        param_3 = (long *)*param_1;
        if (iVar4 < 1) {
          if (iVar4 < 0) {
            *param_2 = 1;
            memset((void *)(uVar10 + ((long)iVar4 + 1) * 8),0,(ulong)(uint)-iVar4 << 3);
          }
        }
        else {
          *param_2 = 1;
        }
      }
      else {
        plVar2 = plVar1;
        if (plVar1 == (long *)0x0) goto LAB_00b40334;
LAB_00b4032c:
        if ((int)plVar2[2] != 0) goto LAB_00b40334;
        *(undefined4 *)(plVar2 + 2) = 1;
        *param_2 = uVar6;
        *(undefined4 *)(plVar11 + 2) = 0;
        puVar3 = *(undefined8 **)(uVar10 + (long)(int)(uVar8 - 2) * 8);
        if (param_3 == plVar1) {
          plVar2 = plVar11 + 1;
          plVar7 = (long *)*plVar2;
          *plVar2 = *plVar7;
          if (puVar3 == (undefined8 *)0x0) {
            *param_1 = (long)plVar7;
          }
          else {
            puVar3[(long *)*puVar3 != plVar11] = plVar7;
            uVar6 = *param_2;
          }
          *plVar7 = (long)plVar11;
        }
        else {
          *plVar11 = plVar1[1];
          if (puVar3 == (undefined8 *)0x0) {
            *param_1 = (long)plVar1;
          }
          else {
            puVar3[(long *)puVar3[1] == plVar11] = plVar1;
            uVar6 = *param_2;
          }
          plVar1[1] = (long)plVar11;
          plVar2 = plVar11;
          plVar7 = plVar1;
        }
        if (uVar6 == 0x3e) goto LAB_00b405ec;
        *(long **)(uVar10 + (long)(int)uVar6 * 8) = plVar7;
        uVar8 = (uint)((long)(int)uVar6 + 1);
        *param_2 = uVar8;
        if (uVar8 == 0x3e) goto LAB_00b405ec;
        uVar8 = uVar6 + 2;
        plVar2 = (long *)*plVar2;
        *(long **)(uVar10 + ((long)(int)uVar6 + 1) * 8) = plVar11;
        *param_2 = uVar8;
        plVar7 = (long *)*plVar2;
        if (plVar7 != (long *)0x0) goto LAB_00b4033c;
LAB_00b40414:
        if ((plVar2[1] != 0) && (*(int *)(plVar2[1] + 0x10) != 1)) goto LAB_00b40428;
        *(undefined4 *)(plVar2 + 2) = 0;
        *param_2 = uVar8 - 1;
        param_3 = plVar11;
      }
    } while (param_3 != (long *)*param_1);
  }
  *(undefined4 *)(param_3 + 2) = 1;
  return;
}

