// rea decompile_all
// name: FUN_00343f98
// address: 0x343f98
// body: available
// range: 0x343f98-0x34467f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x34467c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00343f98(undefined4 *param_1)

{
  undefined8 *******pppppppuVar1;
  long lVar2;
  undefined8 *******pppppppuVar3;
  undefined8 *******pppppppuVar4;
  undefined8 uVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *puVar7;
  size_t sVar8;
  ulong uVar9;
  undefined8 *******pppppppuVar10;
  ulong uVar11;
  undefined4 *puVar12;
  int *piVar13;
  long lVar14;
  uint *puVar15;
  uint uVar16;
  ulong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 ******ppppppuVar26;
  undefined8 *******local_60 [3];
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar5 = 1;
  switch(*param_1) {
  case 1:
    puVar15 = *(uint **)(param_1 + 4) + 1;
    uVar16 = **(uint **)(param_1 + 4);
    if ((int)uVar16 < 6) {
      pppppppuVar6 = local_60;
      memcpy(pppppppuVar6,puVar15,(long)(int)uVar16 << 2);
      if (0 < (int)uVar16) {
        if (7 < uVar16) goto LAB_003441f8;
        goto LAB_00344028;
      }
      uVar17 = 1;
      puVar12 = *(undefined4 **)(param_1 + 2);
LAB_00344274:
      uVar9 = 0;
    }
    else {
      sVar8 = (ulong)uVar16 << 2;
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(sVar8);
      local_60[0] = pppppppuVar6;
      memcpy(pppppppuVar6,puVar15,sVar8);
      if ((ulong)uVar16 < 8) {
LAB_00344028:
        uVar9 = 0;
        iVar18 = 1;
LAB_00344240:
        lVar14 = uVar16 - uVar9;
        piVar13 = (int *)((long)pppppppuVar6 + uVar9 * 4);
        do {
          lVar14 = lVar14 + -1;
          iVar18 = *piVar13 * iVar18;
          piVar13 = piVar13 + 1;
        } while (lVar14 != 0);
      }
      else {
LAB_003441f8:
        uVar9 = (ulong)uVar16 & 0xfffffff8;
        pppppppuVar10 = pppppppuVar6 + 2;
        iVar18 = 1;
        iVar19 = 1;
        iVar20 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        uVar17 = uVar9;
        do {
          pppppppuVar1 = pppppppuVar10 + -2;
          pppppppuVar3 = pppppppuVar10 + -1;
          pppppppuVar4 = pppppppuVar10 + 1;
          ppppppuVar26 = *pppppppuVar10;
          uVar17 = uVar17 - 8;
          pppppppuVar10 = pppppppuVar10 + 4;
          iVar18 = (int)*pppppppuVar1 * iVar18;
          iVar19 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar19;
          iVar20 = (int)*pppppppuVar3 * iVar20;
          iVar21 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar21;
          iVar22 = (int)ppppppuVar26 * iVar22;
          iVar23 = (int)((ulong)ppppppuVar26 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar4 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
        } while (uVar17 != 0);
        iVar18 = iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
        if (uVar16 != uVar9) goto LAB_00344240;
      }
      if (iVar18 == 0) break;
      uVar17 = (ulong)iVar18;
      if (uVar17 < 2) {
        uVar17 = 1;
      }
      puVar12 = *(undefined4 **)(param_1 + 2);
      if (uVar17 < 8) goto LAB_00344274;
      uVar9 = uVar17 & 0xfffffffffffffff8;
      puVar7 = (undefined8 *)(puVar12 + 4);
      puVar12 = puVar12 + uVar9;
      uVar11 = uVar9;
      do {
        puVar7[-1] = 0x7fc000007fc00000;
        puVar7[-2] = 0x7fc000007fc00000;
        puVar7[1] = 0x7fc000007fc00000;
        *puVar7 = 0x7fc000007fc00000;
        uVar11 = uVar11 - 8;
        puVar7 = puVar7 + 4;
      } while (uVar11 != 0);
      if (uVar17 == uVar9) break;
    }
    lVar14 = uVar17 - uVar9;
    do {
      lVar14 = lVar14 + -1;
      *puVar12 = 0x7fc00000;
      puVar12 = puVar12 + 1;
    } while (lVar14 != 0);
    break;
  case 2:
    puVar15 = *(uint **)(param_1 + 4) + 1;
    uVar16 = **(uint **)(param_1 + 4);
    uVar17 = (ulong)uVar16;
    if (5 < (int)uVar16) {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(uVar17 << 2);
      local_60[0] = pppppppuVar6;
      memcpy(pppppppuVar6,puVar15,uVar17 << 2);
LAB_0034429c:
      if (uVar17 < 8) {
        uVar11 = 0;
        uVar9 = 1;
LAB_0034444c:
        lVar14 = uVar17 - uVar11;
        piVar13 = (int *)((long)pppppppuVar6 + uVar11 * 4);
        do {
          lVar14 = lVar14 + -1;
          uVar9 = (ulong)(uint)(*piVar13 * (int)uVar9);
          piVar13 = piVar13 + 1;
        } while (lVar14 != 0);
      }
      else {
        uVar11 = uVar17 & 0xfffffff8;
        pppppppuVar10 = pppppppuVar6 + 2;
        iVar18 = 1;
        iVar19 = 1;
        iVar20 = 1;
        iVar21 = 1;
        iVar22 = 1;
        iVar23 = 1;
        iVar24 = 1;
        iVar25 = 1;
        uVar9 = uVar11;
        do {
          pppppppuVar1 = pppppppuVar10 + -2;
          pppppppuVar3 = pppppppuVar10 + -1;
          pppppppuVar4 = pppppppuVar10 + 1;
          ppppppuVar26 = *pppppppuVar10;
          uVar9 = uVar9 - 8;
          pppppppuVar10 = pppppppuVar10 + 4;
          iVar18 = (int)*pppppppuVar1 * iVar18;
          iVar19 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar19;
          iVar20 = (int)*pppppppuVar3 * iVar20;
          iVar21 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar21;
          iVar22 = (int)ppppppuVar26 * iVar22;
          iVar23 = (int)((ulong)ppppppuVar26 >> 0x20) * iVar23;
          iVar24 = (int)*pppppppuVar4 * iVar24;
          iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
        } while (uVar9 != 0);
        uVar9 = (ulong)(uint)(iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21)
        ;
        if (uVar17 != uVar11) goto LAB_0034444c;
      }
      if ((int)uVar9 != 0) {
        puVar7 = *(undefined8 **)(param_1 + 2);
        if ((int)uVar9 != 1) {
          sVar8 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
          goto LAB_003445b0;
        }
        *(undefined4 *)puVar7 = 0;
      }
      break;
    }
    pppppppuVar6 = local_60;
    memcpy(pppppppuVar6,puVar15,(long)(int)uVar16 << 2);
    if (0 < (int)uVar16) goto LAB_0034429c;
    **(undefined4 **)(param_1 + 2) = 0;
    goto LAB_0034462c;
  case 3:
    puVar15 = *(uint **)(param_1 + 4) + 1;
    uVar16 = **(uint **)(param_1 + 4);
    uVar17 = (ulong)uVar16;
    if ((int)uVar16 < 6) {
      pppppppuVar6 = local_60;
      memcpy(pppppppuVar6,puVar15,(long)(int)uVar16 << 2);
      if ((int)uVar16 < 1) {
LAB_00344590:
        **(undefined1 **)(param_1 + 2) = 0;
        goto LAB_0034462c;
      }
    }
    else {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(uVar17 << 2);
      local_60[0] = pppppppuVar6;
      memcpy(pppppppuVar6,puVar15,uVar17 << 2);
    }
    if (uVar17 < 8) {
      uVar11 = 0;
      iVar18 = 1;
    }
    else {
      uVar11 = uVar17 & 0xfffffff8;
      pppppppuVar10 = pppppppuVar6 + 2;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar9 = uVar11;
      do {
        pppppppuVar1 = pppppppuVar10 + -2;
        pppppppuVar3 = pppppppuVar10 + -1;
        pppppppuVar4 = pppppppuVar10 + 1;
        ppppppuVar26 = *pppppppuVar10;
        uVar9 = uVar9 - 8;
        pppppppuVar10 = pppppppuVar10 + 4;
        iVar18 = (int)*pppppppuVar1 * iVar18;
        iVar19 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar19;
        iVar20 = (int)*pppppppuVar3 * iVar20;
        iVar21 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar21;
        iVar22 = (int)ppppppuVar26 * iVar22;
        iVar23 = (int)((ulong)ppppppuVar26 >> 0x20) * iVar23;
        iVar24 = (int)*pppppppuVar4 * iVar24;
        iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
      } while (uVar9 != 0);
      iVar18 = iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar17 == uVar11) goto LAB_003443dc;
    }
    lVar14 = uVar17 - uVar11;
    piVar13 = (int *)((long)pppppppuVar6 + uVar11 * 4);
    do {
      lVar14 = lVar14 + -1;
      iVar18 = *piVar13 * iVar18;
      piVar13 = piVar13 + 1;
    } while (lVar14 != 0);
    goto LAB_003443dc;
  case 4:
    puVar15 = *(uint **)(param_1 + 4) + 1;
    uVar16 = **(uint **)(param_1 + 4);
    uVar17 = (ulong)uVar16;
    if ((int)uVar16 < 6) {
      pppppppuVar6 = local_60;
      memcpy(pppppppuVar6,puVar15,(long)(int)uVar16 << 2);
      if ((int)uVar16 < 1) {
        **(undefined8 **)(param_1 + 2) = 0;
        goto LAB_0034462c;
      }
    }
    else {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(uVar17 << 2);
      local_60[0] = pppppppuVar6;
      memcpy(pppppppuVar6,puVar15,uVar17 << 2);
    }
    if (uVar17 < 8) {
      uVar11 = 0;
      uVar9 = 1;
LAB_003444cc:
      lVar14 = uVar17 - uVar11;
      piVar13 = (int *)((long)pppppppuVar6 + uVar11 * 4);
      do {
        lVar14 = lVar14 + -1;
        uVar9 = (ulong)(uint)(*piVar13 * (int)uVar9);
        piVar13 = piVar13 + 1;
      } while (lVar14 != 0);
    }
    else {
      uVar11 = uVar17 & 0xfffffff8;
      pppppppuVar10 = pppppppuVar6 + 2;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar9 = uVar11;
      do {
        pppppppuVar1 = pppppppuVar10 + -2;
        pppppppuVar3 = pppppppuVar10 + -1;
        pppppppuVar4 = pppppppuVar10 + 1;
        ppppppuVar26 = *pppppppuVar10;
        uVar9 = uVar9 - 8;
        pppppppuVar10 = pppppppuVar10 + 4;
        iVar18 = (int)*pppppppuVar1 * iVar18;
        iVar19 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar19;
        iVar20 = (int)*pppppppuVar3 * iVar20;
        iVar21 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar21;
        iVar22 = (int)ppppppuVar26 * iVar22;
        iVar23 = (int)((ulong)ppppppuVar26 >> 0x20) * iVar23;
        iVar24 = (int)*pppppppuVar4 * iVar24;
        iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
      } while (uVar9 != 0);
      uVar9 = (ulong)(uint)(iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21);
      if (uVar17 != uVar11) goto LAB_003444cc;
    }
    if ((int)uVar9 == 0) break;
    puVar7 = *(undefined8 **)(param_1 + 2);
    if ((int)uVar9 == 1) {
      *puVar7 = 0;
      break;
    }
    sVar8 = -(uVar9 >> 0x1f) & 0xfffffff800000000 | uVar9 << 3;
    goto LAB_003445b0;
  default:
    goto switchD_00343fe4_caseD_5;
  case 7:
    puVar15 = *(uint **)(param_1 + 4) + 1;
    uVar16 = **(uint **)(param_1 + 4);
    uVar17 = (ulong)uVar16;
    if ((int)uVar16 < 6) {
      pppppppuVar6 = local_60;
      memcpy(pppppppuVar6,puVar15,(long)(int)uVar16 << 2);
      if ((int)uVar16 < 1) {
        **(undefined2 **)(param_1 + 2) = 0;
        goto LAB_0034462c;
      }
    }
    else {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(uVar17 << 2);
      local_60[0] = pppppppuVar6;
      memcpy(pppppppuVar6,puVar15,uVar17 << 2);
    }
    if (uVar17 < 8) {
      uVar11 = 0;
      uVar9 = 1;
LAB_0034454c:
      lVar14 = uVar17 - uVar11;
      piVar13 = (int *)((long)pppppppuVar6 + uVar11 * 4);
      do {
        lVar14 = lVar14 + -1;
        uVar9 = (ulong)(uint)(*piVar13 * (int)uVar9);
        piVar13 = piVar13 + 1;
      } while (lVar14 != 0);
    }
    else {
      uVar11 = uVar17 & 0xfffffff8;
      pppppppuVar10 = pppppppuVar6 + 2;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar9 = uVar11;
      do {
        pppppppuVar1 = pppppppuVar10 + -2;
        pppppppuVar3 = pppppppuVar10 + -1;
        pppppppuVar4 = pppppppuVar10 + 1;
        ppppppuVar26 = *pppppppuVar10;
        uVar9 = uVar9 - 8;
        pppppppuVar10 = pppppppuVar10 + 4;
        iVar18 = (int)*pppppppuVar1 * iVar18;
        iVar19 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar19;
        iVar20 = (int)*pppppppuVar3 * iVar20;
        iVar21 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar21;
        iVar22 = (int)ppppppuVar26 * iVar22;
        iVar23 = (int)((ulong)ppppppuVar26 >> 0x20) * iVar23;
        iVar24 = (int)*pppppppuVar4 * iVar24;
        iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
      } while (uVar9 != 0);
      uVar9 = (ulong)(uint)(iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21);
      if (uVar17 != uVar11) goto LAB_0034454c;
    }
    if ((int)uVar9 != 0) {
      puVar7 = *(undefined8 **)(param_1 + 2);
      if ((int)uVar9 != 1) {
        sVar8 = -(uVar9 >> 0x1f) & 0xfffffffe00000000 | uVar9 << 1;
        goto LAB_003445b0;
      }
      *(undefined2 *)puVar7 = 0;
    }
    break;
  case 9:
    puVar15 = *(uint **)(param_1 + 4) + 1;
    uVar16 = **(uint **)(param_1 + 4);
    uVar17 = (ulong)uVar16;
    if ((int)uVar16 < 6) {
      pppppppuVar6 = local_60;
      memcpy(pppppppuVar6,puVar15,(long)(int)uVar16 << 2);
      if ((int)uVar16 < 1) goto LAB_00344590;
    }
    else {
      pppppppuVar6 = (undefined8 *******)thunk_FUN_004855e0(uVar17 << 2);
      local_60[0] = pppppppuVar6;
      memcpy(pppppppuVar6,puVar15,uVar17 << 2);
    }
    if (uVar17 < 8) {
      uVar11 = 0;
      iVar18 = 1;
    }
    else {
      uVar11 = uVar17 & 0xfffffff8;
      pppppppuVar10 = pppppppuVar6 + 2;
      iVar18 = 1;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      uVar9 = uVar11;
      do {
        pppppppuVar1 = pppppppuVar10 + -2;
        pppppppuVar3 = pppppppuVar10 + -1;
        pppppppuVar4 = pppppppuVar10 + 1;
        ppppppuVar26 = *pppppppuVar10;
        uVar9 = uVar9 - 8;
        pppppppuVar10 = pppppppuVar10 + 4;
        iVar18 = (int)*pppppppuVar1 * iVar18;
        iVar19 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar19;
        iVar20 = (int)*pppppppuVar3 * iVar20;
        iVar21 = (int)((ulong)*pppppppuVar3 >> 0x20) * iVar21;
        iVar22 = (int)ppppppuVar26 * iVar22;
        iVar23 = (int)((ulong)ppppppuVar26 >> 0x20) * iVar23;
        iVar24 = (int)*pppppppuVar4 * iVar24;
        iVar25 = (int)((ulong)*pppppppuVar4 >> 0x20) * iVar25;
      } while (uVar9 != 0);
      iVar18 = iVar22 * iVar18 * iVar24 * iVar20 * iVar23 * iVar19 * iVar25 * iVar21;
      if (uVar17 == uVar11) goto LAB_003443dc;
    }
    lVar14 = uVar17 - uVar11;
    piVar13 = (int *)((long)pppppppuVar6 + uVar11 * 4);
    do {
      lVar14 = lVar14 + -1;
      iVar18 = *piVar13 * iVar18;
      piVar13 = piVar13 + 1;
    } while (lVar14 != 0);
LAB_003443dc:
    if (iVar18 != 0) {
      puVar7 = *(undefined8 **)(param_1 + 2);
      if (iVar18 == 1) {
        *(undefined1 *)puVar7 = 0;
      }
      else {
        sVar8 = (size_t)iVar18;
LAB_003445b0:
        memset(puVar7,0,sVar8);
      }
    }
  }
  if ((5 < (int)uVar16) && (local_60[0] != (undefined8 *******)0x0)) {
    free(local_60[0]);
  }
LAB_0034462c:
  uVar5 = 0;
switchD_00343fe4_caseD_5:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}

