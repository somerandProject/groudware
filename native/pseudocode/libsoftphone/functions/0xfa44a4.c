// rea decompile_all
// name: FUN_00fa44a4
// address: 0xfa44a4
// body: available
// range: 0xfa44a4-0xfa477b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa4778 to 0xf8daa8 FUN_00f8daa8 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa44a4(long param_1,uint param_2)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  long *plVar7;
  size_t sVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  long lVar12;
  ulong local_90;
  undefined1 auStack_88 [40];
  
  lVar9 = *(long *)(param_1 + 0x10);
  do {
    plVar7 = (long *)(lVar9 + -0x20);
    if ((*(uint *)(lVar9 + -0x18) & 0xf) - 3 < 2) {
      uVar1 = *(uint *)(lVar9 + -8);
      plVar5 = (long *)(lVar9 + -0x10);
      if ((uVar1 & 0xf) != 4) {
        if ((uVar1 & 0xf) != 3) goto LAB_00fa4610;
        FUN_00f93fb0(param_1,plVar5);
        uVar1 = *(uint *)(lVar9 + -8);
      }
      if ((uVar1 == 0x44) && (*(char *)(*plVar5 + 0xb) == '\0')) {
        if ((*(uint *)(lVar9 + -0x18) & 0xf) == 3) {
          FUN_00f93fb0(param_1,plVar7);
        }
        goto LAB_00fa4628;
      }
      if ((*(int *)(lVar9 + -0x18) == 0x44) && (*(char *)(*plVar7 + 0xb) == '\0')) {
        iVar10 = 2;
        *(undefined8 *)(lVar9 + -0x18) = *(undefined8 *)(lVar9 + -8);
        *plVar7 = *plVar5;
      }
      else {
        lVar2 = *plVar5;
        if (*(char *)(lVar2 + 8) == '\x04') {
          uVar6 = (ulong)*(byte *)(lVar2 + 0xb);
          if (1 < (int)param_2) goto LAB_00fa463c;
LAB_00fa459c:
          uVar11 = 1;
          if (uVar6 < 0x29) goto LAB_00fa46ac;
LAB_00fa45a8:
          iVar10 = (int)uVar11;
          lVar2 = FUN_00f9d378(param_1,uVar6);
          lVar12 = 0;
          local_90 = uVar11 & 0xffffffff;
          plVar7 = (long *)(lVar9 + (uVar11 & 0xffffffff) * -0x10);
          uVar6 = local_90;
          do {
            lVar3 = *plVar7;
            if (*(char *)(lVar3 + 8) == '\x04') {
              sVar8 = (size_t)*(byte *)(lVar3 + 0xb);
            }
            else {
              sVar8 = *(size_t *)(lVar3 + 0x10);
            }
            memcpy((void *)(lVar2 + 0x18 + lVar12),(void *)(lVar3 + 0x18),sVar8);
            uVar6 = uVar6 - 1;
            lVar12 = sVar8 + lVar12;
            plVar7 = plVar7 + 2;
          } while (0 < (long)uVar6);
        }
        else {
          uVar6 = *(ulong *)(lVar2 + 0x10);
          if ((int)param_2 < 2) goto LAB_00fa459c;
LAB_00fa463c:
          uVar11 = 1;
          do {
            if ((*(uint *)(plVar7 + 1) & 0xf) != 4) {
              if ((*(uint *)(plVar7 + 1) & 0xf) != 3) break;
              FUN_00f93fb0(param_1,plVar7);
            }
            lVar2 = *plVar7;
            if (*(char *)(lVar2 + 8) == '\x04') {
              uVar4 = (ulong)*(byte *)(lVar2 + 0xb);
            }
            else {
              uVar4 = *(ulong *)(lVar2 + 0x10);
            }
            if (0x7fffffffffffffff - uVar6 <= uVar4) {
                    /* WARNING: Subroutine does not return */
              FUN_00f8daa8(param_1,"string length overflow");
            }
            uVar11 = uVar11 + 1;
            uVar6 = uVar4 + uVar6;
            plVar7 = plVar7 + -2;
          } while (param_2 != uVar11);
          if (0x28 < uVar6) goto LAB_00fa45a8;
LAB_00fa46ac:
          iVar10 = (int)uVar11;
          lVar2 = 0;
          local_90 = uVar11 & 0xffffffff;
          plVar7 = (long *)(lVar9 + (uVar11 & 0xffffffff) * -0x10);
          uVar11 = local_90;
          do {
            lVar12 = *plVar7;
            if (*(char *)(lVar12 + 8) == '\x04') {
              sVar8 = (size_t)*(byte *)(lVar12 + 0xb);
            }
            else {
              sVar8 = *(size_t *)(lVar12 + 0x10);
            }
            memcpy(auStack_88 + lVar2,(void *)(lVar12 + 0x18),sVar8);
            uVar11 = uVar11 - 1;
            lVar2 = sVar8 + lVar2;
            plVar7 = plVar7 + 2;
          } while (0 < (long)uVar11);
          lVar2 = FUN_00f9d1a4(param_1,auStack_88,uVar6);
        }
        plVar7 = (long *)(lVar9 + local_90 * -0x10);
        *plVar7 = lVar2;
        *(uint *)(plVar7 + 1) = *(byte *)(lVar2 + 8) | 0x40;
      }
    }
    else {
LAB_00fa4610:
      FUN_00fa2c9c(param_1,plVar7,lVar9 + -0x10,plVar7,0x16);
LAB_00fa4628:
      iVar10 = 2;
    }
    param_2 = param_2 - (iVar10 + -1);
    lVar9 = *(long *)(param_1 + 0x10) + (long)(iVar10 + -1) * -0x10;
    *(long *)(param_1 + 0x10) = lVar9;
    if ((int)param_2 < 2) {
      return;
    }
  } while( true );
}

