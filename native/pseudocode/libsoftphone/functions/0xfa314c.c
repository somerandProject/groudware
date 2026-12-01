// rea decompile_all
// name: FUN_00fa314c
// address: 0xfa314c
// body: available
// range: 0xfa314c-0xfa3713 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xfa3710 to 0xfa3714 FUN_00fa3714 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fa314c(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  undefined8 uVar2;
  uint *puVar3;
  long lVar4;
  undefined8 *puVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  uint local_58;
  undefined4 uStack_54;
  
  lVar1 = FUN_00fa3748();
  if (lVar1 != 0) {
    param_3 = lVar1;
  }
  *(long *)(param_2 + 0x68) = param_3;
  lVar1 = FUN_00fa708c(param_1[1],&local_58,4);
  if (lVar1 != 0) goto LAB_00fa3704;
  *(uint *)(param_2 + 0x28) = local_58;
  lVar1 = FUN_00fa708c(param_1[1],&local_58,4);
  if (lVar1 != 0) goto LAB_00fa3704;
  *(uint *)(param_2 + 0x2c) = local_58;
  lVar1 = FUN_00fa708c(param_1[1],&local_58,1);
  if (lVar1 != 0) goto LAB_00fa3704;
  *(undefined1 *)(param_2 + 10) = (undefined1)local_58;
  lVar1 = FUN_00fa708c(param_1[1],&local_58,1);
  if (lVar1 != 0) goto LAB_00fa3704;
  *(undefined1 *)(param_2 + 0xb) = (undefined1)local_58;
  lVar1 = FUN_00fa708c(param_1[1],&local_58,1);
  if (lVar1 != 0) goto LAB_00fa3704;
  *(undefined1 *)(param_2 + 0xc) = (undefined1)local_58;
  lVar1 = FUN_00fa708c(param_1[1],&local_58,4);
  uVar6 = local_58;
  if (lVar1 != 0) goto LAB_00fa3704;
  lVar1 = (long)(int)local_58;
  uVar2 = FUN_00f928a0(*param_1,0,0,lVar1 << 2);
  *(undefined8 *)(param_2 + 0x38) = uVar2;
  *(uint *)(param_2 + 0x18) = uVar6;
  lVar1 = FUN_00fa708c(param_1[1],uVar2,lVar1 << 2);
  if ((lVar1 != 0) || (lVar1 = FUN_00fa708c(param_1[1],&local_58,4), uVar6 = local_58, lVar1 != 0))
  goto LAB_00fa3704;
  puVar3 = (uint *)FUN_00f928a0(*param_1,0,0,(long)(int)local_58 << 4);
  *(uint **)(param_2 + 0x30) = puVar3;
  *(uint *)(param_2 + 0x14) = uVar6;
  if ((int)uVar6 < 1) {
LAB_00fa33e8:
    lVar1 = FUN_00fa708c(param_1[1],&local_58,4);
    uVar6 = local_58;
    if (lVar1 != 0) goto LAB_00fa3704;
    lVar1 = FUN_00f928a0(*param_1,0,0,(long)(int)local_58 << 4);
    *(long *)(param_2 + 0x58) = lVar1;
    *(uint *)(param_2 + 0x10) = uVar6;
    if (0 < (int)uVar6) {
      uVar9 = (ulong)uVar6;
      if (uVar6 == 1) {
        uVar7 = 0;
LAB_00fa345c:
        lVar10 = uVar9 - uVar7;
        puVar5 = (undefined8 *)(lVar1 + uVar7 * 0x10);
        do {
          lVar10 = lVar10 + -1;
          *puVar5 = 0;
          puVar5 = puVar5 + 2;
        } while (lVar10 != 0);
      }
      else {
        uVar7 = uVar9 & 0xfffffffe;
        puVar5 = (undefined8 *)(lVar1 + 0x10);
        uVar8 = uVar7;
        do {
          puVar5[-2] = 0;
          *puVar5 = 0;
          uVar8 = uVar8 - 2;
          puVar5 = puVar5 + 4;
        } while (uVar8 != 0);
        if (uVar7 != uVar9) goto LAB_00fa345c;
      }
      lVar1 = 0;
      do {
        lVar10 = FUN_00fa708c(param_1[1],&local_58,1);
        if (lVar10 != 0) goto LAB_00fa3704;
        *(undefined1 *)(*(long *)(param_2 + 0x58) + lVar1 + 8) = (undefined1)local_58;
        lVar10 = FUN_00fa708c(param_1[1],&local_58,1);
        if (lVar10 != 0) goto LAB_00fa3704;
        uVar9 = uVar9 - 1;
        lVar10 = *(long *)(param_2 + 0x58) + lVar1;
        lVar1 = lVar1 + 0x10;
        *(undefined1 *)(lVar10 + 9) = (undefined1)local_58;
      } while (uVar9 != 0);
    }
    lVar1 = FUN_00fa708c(param_1[1],&local_58,4);
    uVar6 = local_58;
    if (lVar1 != 0) goto LAB_00fa3704;
    puVar5 = (undefined8 *)FUN_00f928a0(*param_1,0,0,(long)(int)local_58 << 3);
    *(undefined8 **)(param_2 + 0x40) = puVar5;
    *(uint *)(param_2 + 0x20) = uVar6;
    if (0 < (int)uVar6) {
      *puVar5 = 0;
      if (uVar6 != 1) {
        uVar9 = 1;
        do {
          *(undefined8 *)(*(long *)(param_2 + 0x40) + uVar9 * 8) = 0;
          uVar9 = uVar9 + 1;
        } while (uVar6 != uVar9);
      }
      if (0 < (int)uVar6) {
        uVar9 = 0;
        do {
          uVar2 = FUN_00f8ff44(*param_1);
          *(undefined8 *)(*(long *)(param_2 + 0x40) + uVar9 * 8) = uVar2;
          FUN_00fa314c(param_1,*(undefined8 *)(*(long *)(param_2 + 0x40) + uVar9 * 8),
                       *(undefined8 *)(param_2 + 0x68));
          uVar9 = uVar9 + 1;
        } while (uVar6 != uVar9);
      }
    }
    lVar1 = FUN_00fa708c(param_1[1],&local_58,4);
    uVar6 = local_58;
    if (lVar1 != 0) goto LAB_00fa3704;
    lVar1 = (long)(int)local_58;
    uVar2 = FUN_00f928a0(*param_1,0,0,lVar1 << 2);
    *(undefined8 *)(param_2 + 0x48) = uVar2;
    *(uint *)(param_2 + 0x1c) = uVar6;
    lVar1 = FUN_00fa708c(param_1[1],uVar2,lVar1 << 2);
    if ((lVar1 != 0) || (lVar1 = FUN_00fa708c(param_1[1],&local_58,4), uVar6 = local_58, lVar1 != 0)
       ) goto LAB_00fa3704;
    lVar1 = FUN_00f928a0(*param_1,0,0,(long)(int)local_58 << 4);
    *(long *)(param_2 + 0x50) = lVar1;
    *(uint *)(param_2 + 0x24) = uVar6;
    if (0 < (int)uVar6) {
      uVar9 = (ulong)uVar6;
      if (uVar6 == 1) {
        uVar7 = 0;
LAB_00fa362c:
        lVar10 = uVar9 - uVar7;
        puVar5 = (undefined8 *)(lVar1 + uVar7 * 0x10);
        do {
          lVar10 = lVar10 + -1;
          *puVar5 = 0;
          puVar5 = puVar5 + 2;
        } while (lVar10 != 0);
      }
      else {
        uVar7 = uVar9 & 0xfffffffe;
        puVar5 = (undefined8 *)(lVar1 + 0x10);
        uVar8 = uVar7;
        do {
          puVar5[-2] = 0;
          *puVar5 = 0;
          uVar8 = uVar8 - 2;
          puVar5 = puVar5 + 4;
        } while (uVar8 != 0);
        if (uVar7 != uVar9) goto LAB_00fa362c;
      }
      lVar1 = 0;
      do {
        uVar2 = FUN_00fa3748(param_1);
        *(undefined8 *)(*(long *)(param_2 + 0x50) + lVar1) = uVar2;
        lVar10 = FUN_00fa708c(param_1[1],&local_58,4);
        if (lVar10 != 0) goto LAB_00fa3704;
        *(uint *)(*(long *)(param_2 + 0x50) + lVar1 + 8) = local_58;
        lVar10 = FUN_00fa708c(param_1[1],&local_58,4);
        if (lVar10 != 0) goto LAB_00fa3704;
        uVar9 = uVar9 - 1;
        lVar10 = *(long *)(param_2 + 0x50) + lVar1;
        lVar1 = lVar1 + 0x10;
        *(uint *)(lVar10 + 0xc) = local_58;
      } while (uVar9 != 0);
    }
    lVar1 = FUN_00fa708c(param_1[1],&local_58,4);
    if (lVar1 == 0) {
      uVar9 = (ulong)local_58;
      if (0 < (int)local_58) {
        lVar1 = 0;
        do {
          uVar2 = FUN_00fa3748(param_1);
          uVar9 = uVar9 - 1;
          *(undefined8 *)(*(long *)(param_2 + 0x58) + lVar1) = uVar2;
          lVar1 = lVar1 + 0x10;
        } while (uVar9 != 0);
      }
      return;
    }
    goto LAB_00fa3704;
  }
  uVar9 = (ulong)uVar6;
  if (uVar6 == 1) {
    uVar7 = 0;
LAB_00fa32d4:
    lVar1 = uVar9 - uVar7;
    puVar11 = puVar3 + uVar7 * 4 + 2;
    do {
      lVar1 = lVar1 + -1;
      *puVar11 = 0;
      puVar11 = puVar11 + 4;
    } while (lVar1 != 0);
  }
  else {
    uVar7 = uVar9 & 0xfffffffe;
    puVar11 = puVar3 + 6;
    uVar8 = uVar7;
    do {
      puVar11[-4] = 0;
      *puVar11 = 0;
      uVar8 = uVar8 - 2;
      puVar11 = puVar11 + 8;
    } while (uVar8 != 0);
    if (uVar7 != uVar9) goto LAB_00fa32d4;
  }
  lVar1 = FUN_00fa708c(param_1[1],&local_58,1);
  if (lVar1 == 0) {
    lVar1 = 0;
    lVar10 = 8;
    puVar11 = puVar3;
    do {
      uVar6 = 0;
      switch((undefined1)local_58) {
      case 0:
        break;
      case 1:
        lVar4 = FUN_00fa708c(param_1[1],&local_58,1);
        if (lVar4 != 0) goto LAB_00fa3704;
        *puVar3 = local_58 & 0xff;
        uVar6 = 1;
        break;
      default:
        goto switchD_00fa3330_caseD_2;
      case 3:
        lVar4 = FUN_00fa708c(param_1[1],&local_58,8);
        if (lVar4 != 0) goto LAB_00fa3704;
        *(long *)puVar3 = CONCAT44(uStack_54,local_58);
        uVar6 = 3;
        break;
      case 4:
      case 0x14:
        lVar4 = FUN_00fa3748(param_1);
        *(long *)puVar3 = lVar4;
        uVar6 = *(byte *)(lVar4 + 8) | 0x40;
        break;
      case 0x13:
        lVar4 = FUN_00fa708c(param_1[1],&local_58,8);
        if (lVar4 != 0) goto LAB_00fa3704;
        *(long *)puVar3 = CONCAT44(uStack_54,local_58);
        uVar6 = 0x13;
      }
      *(uint *)((long)puVar11 + lVar10) = uVar6;
switchD_00fa3330_caseD_2:
      uVar9 = uVar9 - 1;
      if (uVar9 == 0) goto LAB_00fa33e8;
      puVar11 = *(uint **)(param_2 + 0x30);
      lVar1 = lVar1 + 1;
      lVar10 = lVar10 + 0x10;
      puVar3 = puVar11 + lVar1 * 4;
      lVar4 = FUN_00fa708c(param_1[1],&local_58,1);
    } while (lVar4 == 0);
  }
LAB_00fa3704:
                    /* WARNING: Subroutine does not return */
  FUN_00fa3714(param_1,"truncated");
}

