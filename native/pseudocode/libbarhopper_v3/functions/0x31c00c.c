// rea decompile_all
// name: FUN_0031c00c
// address: 0x31c00c
// body: available
// range: 0x31c00c-0x31c57f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x31c570 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31c574 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31c578 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x31c57c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0031c00c(uint *param_1,undefined4 *param_2,uint *param_3,undefined4 *param_4,uint *param_5,
                 undefined4 *param_6,code *param_7)

{
  int *piVar1;
  long lVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  uint *puVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined8 uVar28;
  long local_118;
  long local_100;
  long local_e8;
  undefined1 auStack_d8 [20];
  int local_c4;
  int iStack_c0;
  int local_bc;
  int iStack_b8;
  int local_b4;
  undefined1 auStack_b0 [20];
  int local_9c;
  int iStack_98;
  int local_94;
  int iStack_90;
  int local_8c;
  int local_88;
  undefined8 local_80;
  int iStack_78;
  int iStack_74;
  uint local_70 [2];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  uVar19 = *param_1;
  if (uVar19 == *param_3) {
    puVar16 = param_1 + 2;
    puVar7 = *(uint **)puVar16;
    puVar14 = param_3 + 2;
    puVar15 = *(uint **)puVar14;
    uVar12 = (ulong)uVar19;
    puVar8 = puVar15;
    puVar4 = puVar7;
    if ((int)uVar19 < 6) {
      puVar8 = puVar14;
      puVar4 = puVar16;
    }
    iVar6 = memcmp(puVar4,puVar8,(long)(int)uVar19 << 2);
    if (iVar6 == 0) {
      if ((int)uVar19 < 6) {
        if (0 < (int)uVar19) {
          puVar7 = puVar16;
          goto LAB_0031c340;
        }
        uVar18 = 1;
        uVar19 = 1;
LAB_0031c454:
        uVar12 = (ulong)*param_5;
        if ((int)*param_5 < 6) goto LAB_0031c488;
LAB_0031c460:
        param_5 = *(uint **)(param_5 + 2);
        uVar20 = (uint)uVar12;
joined_r0x0031c498:
        if (uVar20 < 8) {
          uVar11 = 0;
          uVar20 = 1;
LAB_0031c4e4:
          lVar9 = uVar12 - uVar11;
          puVar8 = param_5 + uVar11;
          do {
            lVar9 = lVar9 + -1;
            uVar20 = *puVar8 * uVar20;
            puVar8 = puVar8 + 1;
          } while (lVar9 != 0);
        }
        else {
          uVar11 = uVar12 & 0xfffffff8;
          puVar8 = param_5 + 4;
          iVar6 = 1;
          iVar21 = 1;
          iVar22 = 1;
          iVar23 = 1;
          iVar24 = 1;
          iVar25 = 1;
          iVar26 = 1;
          iVar27 = 1;
          uVar10 = uVar11;
          do {
            puVar4 = puVar8 + -4;
            puVar7 = puVar8 + -2;
            puVar15 = puVar8 + 2;
            uVar28 = *(undefined8 *)puVar8;
            uVar10 = uVar10 - 8;
            puVar8 = puVar8 + 8;
            iVar6 = (int)*(undefined8 *)puVar4 * iVar6;
            iVar21 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar21;
            iVar22 = (int)*(undefined8 *)puVar7 * iVar22;
            iVar23 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar23;
            iVar24 = (int)uVar28 * iVar24;
            iVar25 = (int)((ulong)uVar28 >> 0x20) * iVar25;
            iVar26 = (int)*(undefined8 *)puVar15 * iVar26;
            iVar27 = (int)((ulong)*(undefined8 *)puVar15 >> 0x20) * iVar27;
          } while (uVar10 != 0);
          uVar20 = iVar24 * iVar6 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
          if (uVar11 != uVar12) goto LAB_0031c4e4;
        }
        if (uVar18 != uVar19) {
LAB_0031c570:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      else {
LAB_0031c340:
        if (uVar19 < 8) {
          uVar11 = 0;
          uVar18 = 1;
LAB_0031c3a4:
          lVar9 = uVar12 - uVar11;
          puVar8 = puVar7 + uVar11;
          do {
            lVar9 = lVar9 + -1;
            uVar18 = *puVar8 * uVar18;
            puVar8 = puVar8 + 1;
          } while (lVar9 != 0);
        }
        else {
          uVar11 = uVar12 & 0xfffffff8;
          puVar8 = puVar7 + 4;
          iVar6 = 1;
          iVar21 = 1;
          iVar22 = 1;
          iVar23 = 1;
          iVar24 = 1;
          iVar25 = 1;
          iVar26 = 1;
          iVar27 = 1;
          uVar10 = uVar11;
          do {
            puVar4 = puVar8 + -4;
            puVar16 = puVar8 + -2;
            puVar3 = puVar8 + 2;
            uVar28 = *(undefined8 *)puVar8;
            uVar10 = uVar10 - 8;
            puVar8 = puVar8 + 8;
            iVar6 = (int)*(undefined8 *)puVar4 * iVar6;
            iVar21 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar21;
            iVar22 = (int)*(undefined8 *)puVar16 * iVar22;
            iVar23 = (int)((ulong)*(undefined8 *)puVar16 >> 0x20) * iVar23;
            iVar24 = (int)uVar28 * iVar24;
            iVar25 = (int)((ulong)uVar28 >> 0x20) * iVar25;
            iVar26 = (int)*(undefined8 *)puVar3 * iVar26;
            iVar27 = (int)((ulong)*(undefined8 *)puVar3 >> 0x20) * iVar27;
          } while (uVar10 != 0);
          uVar18 = iVar24 * iVar6 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
          if (uVar11 != uVar12) goto LAB_0031c3a4;
        }
        if (5 < (int)uVar19) {
LAB_0031c3d0:
          if (uVar19 < 8) {
            uVar11 = 0;
            uVar19 = 1;
          }
          else {
            uVar11 = uVar12 & 0xfffffff8;
            puVar8 = puVar15 + 4;
            iVar6 = 1;
            iVar21 = 1;
            iVar22 = 1;
            iVar23 = 1;
            iVar24 = 1;
            iVar25 = 1;
            iVar26 = 1;
            iVar27 = 1;
            uVar10 = uVar11;
            do {
              puVar4 = puVar8 + -4;
              puVar7 = puVar8 + -2;
              puVar14 = puVar8 + 2;
              uVar28 = *(undefined8 *)puVar8;
              uVar10 = uVar10 - 8;
              puVar8 = puVar8 + 8;
              iVar6 = (int)*(undefined8 *)puVar4 * iVar6;
              iVar21 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar21;
              iVar22 = (int)*(undefined8 *)puVar7 * iVar22;
              iVar23 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar23;
              iVar24 = (int)uVar28 * iVar24;
              iVar25 = (int)((ulong)uVar28 >> 0x20) * iVar25;
              iVar26 = (int)*(undefined8 *)puVar14 * iVar26;
              iVar27 = (int)((ulong)*(undefined8 *)puVar14 >> 0x20) * iVar27;
            } while (uVar10 != 0);
            uVar19 = iVar24 * iVar6 * iVar26 * iVar22 * iVar25 * iVar21 * iVar27 * iVar23;
            if (uVar11 == uVar12) goto LAB_0031c454;
          }
          lVar9 = uVar12 - uVar11;
          puVar8 = puVar15 + uVar11;
          do {
            lVar9 = lVar9 + -1;
            uVar19 = *puVar8 * uVar19;
            puVar8 = puVar8 + 1;
          } while (lVar9 != 0);
          goto LAB_0031c454;
        }
        if (0 < (int)uVar19) {
          puVar15 = puVar14;
          goto LAB_0031c3d0;
        }
        uVar19 = 1;
        uVar12 = (ulong)*param_5;
        if (5 < (int)*param_5) goto LAB_0031c460;
LAB_0031c488:
        uVar20 = (uint)uVar12;
        if (0 < (int)uVar20) {
          param_5 = param_5 + 2;
          goto joined_r0x0031c498;
        }
        uVar20 = 1;
        if (uVar18 != uVar19) goto LAB_0031c570;
      }
      if (uVar18 != uVar20) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (int)uVar18) {
        uVar12 = (ulong)uVar18;
        do {
          uVar17 = (*param_7)(*param_2,*param_4);
          uVar12 = uVar12 - 1;
          *param_6 = uVar17;
          param_6 = param_6 + 1;
          param_4 = param_4 + 1;
          param_2 = param_2 + 1;
        } while (uVar12 != 0);
      }
      goto LAB_0031c530;
    }
  }
  FUN_002ee3a4(param_1,param_3,auStack_b0,auStack_d8);
  uVar19 = *param_5;
  if (5 < (int)uVar19) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar18 = 5 - uVar19;
  local_88 = 5;
  if (0 < (int)uVar18) {
    uVar12 = (ulong)uVar18;
    if (uVar18 < 8) {
      uVar11 = 0;
    }
    else {
      uVar11 = uVar12 & 0xfffffff8;
      puVar8 = local_70;
      uVar10 = uVar11;
      do {
        puVar8[-2] = 1;
        puVar8[-1] = 1;
        puVar8[-4] = 1;
        puVar8[-3] = 1;
        puVar8[2] = 1;
        puVar8[3] = 1;
        puVar8[0] = 1;
        puVar8[1] = 1;
        uVar10 = uVar10 - 8;
        puVar8 = puVar8 + 8;
      } while (uVar10 != 0);
      if (uVar11 == uVar12) goto LAB_0031c12c;
    }
    lVar9 = uVar12 - uVar11;
    puVar8 = local_70 + (uVar11 - 4);
    do {
      lVar9 = lVar9 + -1;
      *puVar8 = 1;
      puVar8 = puVar8 + 1;
    } while (lVar9 != 0);
  }
LAB_0031c12c:
  memcpy((int *)((long)&local_80 + (long)(int)uVar18 * 4),param_5 + 2,(long)(int)uVar19 << 2);
  piVar1 = local_80 + 2;
  piVar5 = local_80 + 3;
  puVar8 = (uint *)(local_80 + 4);
  if (local_88 < 6) {
    piVar1 = &iStack_78;
    piVar5 = &iStack_74;
    puVar8 = local_70;
  }
  iVar6 = *piVar1;
  piVar1 = local_80 + 1;
  if (local_88 < 6) {
    piVar1 = (int *)((long)&local_80 + 4);
  }
  iVar21 = *piVar1;
  piVar1 = local_80;
  if (local_88 < 6) {
    piVar1 = (int *)&local_80;
  }
  uVar19 = *puVar8;
  iVar22 = *piVar5;
  iVar23 = *piVar1;
  if ((local_80 != (int *)0x0) && (5 < local_88)) {
    free(local_80);
  }
  if (0 < iVar23) {
    iVar24 = 0;
    local_118 = 0;
    do {
      if (0 < iVar21) {
        iVar25 = 0;
        local_100 = local_118;
        do {
          if (0 < iVar6) {
            iVar26 = 0;
            local_e8 = local_100;
            do {
              if ((0 < iVar22) && (0 < (int)uVar19)) {
                iVar27 = 0;
                lVar9 = local_e8;
                do {
                  uVar12 = 0;
                  do {
                    iVar13 = (int)uVar12;
                    uVar17 = (*param_7)(param_2[local_9c * iVar24 + iStack_98 * iVar25 +
                                                local_94 * iVar26 + iStack_90 * iVar27 +
                                                local_8c * iVar13],
                                        param_4[local_c4 * iVar24 + iStack_c0 * iVar25 +
                                                local_bc * iVar26 + iStack_b8 * iVar27 +
                                                local_b4 * iVar13]);
                    uVar12 = uVar12 + 1;
                    param_6[(int)lVar9 + iVar13] = uVar17;
                  } while (uVar19 != uVar12);
                  iVar27 = iVar27 + 1;
                  lVar9 = lVar9 + (ulong)uVar19;
                } while (iVar27 != iVar22);
              }
              iVar26 = iVar26 + 1;
              local_e8 = local_e8 + (ulong)(iVar22 * uVar19);
            } while (iVar26 != iVar6);
          }
          iVar25 = iVar25 + 1;
          local_100 = local_100 + (ulong)(iVar22 * uVar19 * iVar6);
        } while (iVar25 != iVar21);
      }
      iVar24 = iVar24 + 1;
      local_118 = local_118 + (ulong)(iVar21 * iVar6 * iVar22 * uVar19);
    } while (iVar24 != iVar23);
  }
LAB_0031c530:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

