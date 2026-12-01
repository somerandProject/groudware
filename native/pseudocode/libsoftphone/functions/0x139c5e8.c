// rea decompile_all
// name: FUN_0139c5e8
// address: 0x139c5e8
// body: available
// range: 0x139c5e8-0x139cb77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x139cb34 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x139cb70 to 0x13a4980 std::terminate (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x139cb74 to 0x13a7030 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0139c5e8(ulong *param_1,uint param_2,ulong param_3,long param_4,undefined8 param_5)

{
  ulong uVar1;
  byte bVar2;
  byte bVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  undefined4 uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *local_a8;
  byte *local_98;
  uint local_88;
  byte *local_80;
  byte *local_78;
  byte *local_70;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 5) = 3;
  if ((param_2 & 1) == 0) {
    if ((param_2 >> 1 & 1) == 0) goto LAB_0139ca24;
    if ((~param_2 & 0xc) == 0) {
      uVar13 = 2;
      goto LAB_0139ca20;
    }
  }
  else if ((param_2 & 0xe) != 0) goto LAB_0139ca24;
  puVar6 = (undefined1 *)FUN_013a0e3c(param_5);
  if (puVar6 != (undefined1 *)0x0) {
    param_1[2] = (ulong)puVar6;
    lVar7 = FUN_013a0ec8(param_5);
    uVar8 = FUN_013a0e70(param_5);
    local_78 = puVar6 + 1;
    uVar9 = FUN_0139cd84(&local_78,*puVar6);
    uVar1 = uVar8;
    if (uVar9 != 0) {
      uVar1 = uVar9;
    }
    pbVar17 = local_78 + 1;
    uVar9 = (ulong)*local_78;
    if (uVar9 == 0xff) {
      local_98 = (byte *)0x0;
    }
    else {
      uVar16 = 0;
      uVar14 = 0;
      pbVar18 = pbVar17;
      do {
        pbVar17 = pbVar18 + 1;
        bVar2 = *pbVar18;
        uVar10 = uVar16 & 0x3f;
        uVar16 = uVar16 + 7;
        uVar14 = ((ulong)bVar2 & 0x7f) << uVar10 | uVar14;
        pbVar18 = pbVar17;
      } while ((char)bVar2 < '\0');
      local_98 = pbVar17 + uVar14;
    }
    uVar16 = 0;
    uVar14 = 0;
    uVar8 = lVar7 + ~uVar8;
    bVar2 = *pbVar17;
    pbVar17 = pbVar17 + 1;
    do {
      pbVar18 = pbVar17 + 1;
      bVar3 = *pbVar17;
      uVar10 = uVar16 & 0x3f;
      uVar16 = uVar16 + 7;
      uVar14 = ((ulong)bVar3 & 0x7f) << uVar10 | uVar14;
      pbVar17 = pbVar18;
    } while ((char)bVar3 < '\0');
    local_80 = pbVar18;
    local_78 = pbVar18;
    do {
      if (pbVar18 + (uVar14 & 0xffffffff) <= local_80) break;
      uVar10 = FUN_0139cd84(&local_80,bVar2);
      lVar7 = FUN_0139cd84(&local_80,bVar2);
      lVar11 = FUN_0139cd84(&local_80,bVar2);
      uVar16 = 0;
      uVar15 = 0;
      pbVar17 = local_80;
      do {
        local_80 = pbVar17 + 1;
        bVar3 = *pbVar17;
        uVar4 = uVar16 & 0x3f;
        uVar16 = uVar16 + 7;
        uVar15 = ((ulong)bVar3 & 0x7f) << uVar4 | uVar15;
        pbVar17 = local_80;
      } while ((char)bVar3 < '\0');
      if ((uVar10 <= uVar8) && (uVar8 < lVar7 + uVar10)) {
        if (lVar11 == 0) goto LAB_0139ca18;
        uVar1 = lVar11 + uVar1;
        if (uVar15 != 0) {
          uVar8 = uVar9 & 0xf;
          pbVar18 = pbVar18 + uVar15 + (uVar14 & 0xffffffff) + -1;
          local_a8 = (byte *)(param_4 + 0x20);
          local_88 = 0x1c1dU >> uVar8 & 1;
          goto LAB_0139c818;
        }
        if ((param_2 & 6) != 2) goto LAB_0139ca18;
        uVar13 = 6;
        *param_1 = 0;
        param_1[3] = uVar1;
        goto LAB_0139ca20;
      }
    } while (uVar10 <= uVar8);
LAB_0139cb1c:
    __cxa_begin_catch(param_4);
    if ((param_3 & 1) != 0) {
      FUN_0139c39c(*(undefined8 *)(param_4 + -0x38));
    }
                    /* WARNING: Subroutine does not return */
    std::terminate();
  }
  uVar13 = 8;
  goto LAB_0139ca20;
LAB_0139c818:
  uVar16 = 0;
  uVar14 = 0;
  pbVar17 = pbVar18;
  do {
    pbVar19 = pbVar17 + 1;
    bVar2 = *pbVar17;
    uVar10 = uVar16 & 0x3f;
    uVar16 = uVar16 + 7;
    uVar14 = ((ulong)bVar2 & 0x7f) << uVar10 | uVar14;
    pbVar17 = pbVar19;
  } while ((char)bVar2 < '\0');
  uVar10 = -1L << (uVar16 & 0x3f);
  if ((uVar16 < 0x40 & bVar2 >> 6) == 0) {
    uVar10 = 0;
  }
  uVar14 = uVar14 | uVar10;
  if ((long)uVar14 < 1) {
    if ((long)uVar14 < 0) {
      if ((param_3 & 1) == 0) {
        if ((param_2 & 5) != 0) goto LAB_0139ca58;
        if ((param_2 >> 3 & 1) == 0) goto LAB_0139cb68;
      }
      else {
        lVar7 = FUN_0139b830(param_4);
        pbVar17 = local_a8;
        if (lVar7 == 0x434c4e47432b2b01) {
          pbVar17 = *(byte **)(param_4 + -0x58);
        }
        if ((pbVar17 == (byte *)0x0) || (*(long *)(param_4 + -0x50) == 0)) goto LAB_0139cb5c;
        uVar16 = FUN_0139cef8(uVar14,local_98,uVar9,*(long *)(param_4 + -0x50),pbVar17);
        if ((uVar16 & 1) != 0) {
          if ((param_2 & 1) == 0) goto LAB_0139c9a0;
          *param_1 = uVar14;
          param_1[1] = (ulong)pbVar18;
          uVar13 = 6;
          param_1[3] = uVar1;
          param_1[4] = (ulong)pbVar17;
          goto LAB_0139ca20;
        }
      }
    }
    else if ((param_2 & 6) == 2) {
      *param_1 = 0;
      param_1[1] = (ulong)pbVar18;
      param_1[3] = uVar1;
      lVar7 = FUN_0139b830(param_4);
      if (lVar7 == 0x434c4e47432b2b01) {
        local_a8 = *(byte **)(param_4 + -0x58);
      }
      uVar13 = 6;
      param_1[4] = (ulong)local_a8;
      goto LAB_0139ca20;
    }
  }
  else {
    if (((local_98 == (byte *)0x0) || (0xc < (uint)uVar8)) || (local_88 == 0)) goto LAB_0139cb1c;
    local_70 = local_98 + *(long *)(&DAT_0035af20 + uVar8 * 8) * uVar14;
    plVar12 = (long *)FUN_0139cd84(&local_70,uVar9);
    if (plVar12 == (long *)0x0) {
      if ((param_2 & 5) != 0) {
LAB_0139ca58:
        *param_1 = uVar14;
        param_1[1] = (ulong)pbVar18;
        param_1[3] = uVar1;
        lVar7 = FUN_0139b830(param_4);
        if (lVar7 == 0x434c4e47432b2b01) {
          local_a8 = *(byte **)(param_4 + -0x58);
        }
        uVar13 = 6;
        param_1[4] = (ulong)local_a8;
        goto LAB_0139ca20;
      }
      if ((param_2 >> 3 & 1) == 0) goto LAB_0139cb1c;
    }
    else if ((param_3 & 1) != 0) {
      lVar7 = FUN_0139b830(param_4);
      local_70 = local_a8;
      if (lVar7 == 0x434c4e47432b2b01) {
        local_70 = *(byte **)(param_4 + -0x58);
      }
      if ((local_70 == (byte *)0x0) || (*(long *)(param_4 + -0x50) == 0)) {
        __cxa_begin_catch(param_4);
        FUN_0139c39c(*(undefined8 *)(param_4 + -0x38));
LAB_0139cb5c:
        __cxa_begin_catch(param_4);
        FUN_0139c39c(*(undefined8 *)(param_4 + -0x38));
LAB_0139cb68:
        __cxa_begin_catch(param_4);
                    /* WARNING: Subroutine does not return */
        std::terminate();
      }
      uVar16 = (**(code **)(*plVar12 + 0x20))(plVar12,*(long *)(param_4 + -0x50),&local_70);
      if ((uVar16 & 1) != 0) {
        if ((param_2 & 1) != 0) {
          *param_1 = uVar14;
          param_1[1] = (ulong)pbVar18;
          *(undefined4 *)(param_1 + 5) = 6;
          param_1[3] = uVar1;
          param_1[4] = (ulong)local_70;
          goto LAB_0139ca24;
        }
LAB_0139c9a0:
        if ((param_2 >> 3 & 1) == 0) goto LAB_0139cb5c;
      }
    }
  }
  uVar16 = 0;
  uVar14 = 0;
  pbVar17 = pbVar19;
  do {
    bVar2 = *pbVar17;
    uVar10 = uVar16 & 0x3f;
    uVar16 = uVar16 + 7;
    uVar14 = ((ulong)bVar2 & 0x7f) << uVar10 | uVar14;
    pbVar17 = pbVar17 + 1;
  } while ((char)bVar2 < '\0');
  uVar10 = -1L << (uVar16 & 0x3f);
  if ((uVar16 < 0x40 & bVar2 >> 6) == 0) {
    uVar10 = 0;
  }
  if ((uVar14 | uVar10) == 0) goto LAB_0139ca18;
  pbVar18 = pbVar19 + (uVar14 | uVar10);
  goto LAB_0139c818;
LAB_0139ca18:
  uVar13 = 8;
LAB_0139ca20:
  *(undefined4 *)(param_1 + 5) = uVar13;
LAB_0139ca24:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

