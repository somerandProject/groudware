// rea decompile_all
// name: FUN_002804fc
// address: 0x2804fc
// body: available
// range: 0x2804fc-0x281077 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x28106c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x281070 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x281074 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002804fc(int *param_1,long param_2,int *param_3,long param_4,undefined8 param_5,
                 long param_6,undefined8 param_7)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [8];
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  long lVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined1 auVar19 [8];
  uint *puVar20;
  undefined1 auVar21 [4];
  uint *puVar22;
  undefined8 *puVar23;
  ulong uVar24;
  ulong uVar25;
  ulong uVar26;
  long lVar27;
  ulong uVar28;
  undefined4 *puVar29;
  ulong uVar30;
  ulong uVar31;
  ulong uVar32;
  ulong uVar33;
  int *piVar34;
  ulong uVar35;
  long lVar36;
  long lVar37;
  long lVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  undefined8 uVar47;
  int local_18c;
  long local_188;
  long local_180;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  long local_100;
  ulong uStack_f8;
  undefined1 local_f0;
  long local_e8;
  ulong local_e0;
  undefined1 local_d8;
  undefined4 local_d0;
  uint local_cc;
  uint local_c8;
  undefined4 local_c4;
  undefined1 local_c0;
  int local_b8;
  undefined1 local_b0 [8];
  uint uStack_a8;
  undefined1 auStack_a4 [4];
  undefined1 auStack_a0 [4];
  undefined1 auStack_9c [4];
  undefined1 auStack_98 [4];
  undefined1 auStack_94 [4];
  undefined1 local_90 [8];
  uint uStack_88;
  uint uStack_84;
  uint uStack_80;
  undefined1 auStack_7c [4];
  undefined8 uStack_78;
  
  lVar16 = tpidr_el0;
  uStack_78 = *(long *)(lVar16 + 0x28);
  iVar14 = *param_1;
  if (5 < iVar14) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = 5 - iVar14;
  auStack_98 = (undefined1  [4])0x5;
  if (0 < (int)uVar15) {
    uVar26 = (ulong)uVar15;
    if (uVar15 < 8) {
      uVar28 = 0;
    }
    else {
      uVar28 = uVar26 & 0xfffffff8;
      puVar22 = &uStack_80;
      uVar31 = uVar28;
      do {
        puVar22[-2] = 1;
        puVar22[-1] = 1;
        puVar22[-4] = 1;
        puVar22[-3] = 1;
        puVar22[2] = 1;
        puVar22[3] = 1;
        puVar22[0] = 1;
        puVar22[1] = 1;
        uVar31 = uVar31 - 8;
        puVar22 = puVar22 + 8;
      } while (uVar31 != 0);
      if (uVar28 == uVar26) goto LAB_002805bc;
    }
    lVar27 = uVar26 - uVar28;
    puVar29 = (undefined4 *)(local_90 + uVar28 * 4);
    do {
      lVar27 = lVar27 + -1;
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    } while (lVar27 != 0);
  }
LAB_002805bc:
  memcpy((uint *)((long)local_90 + (long)(int)uVar15 * 4),param_1 + 2,(long)iVar14 << 2);
  iVar14 = *param_3;
  if (5 < iVar14) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar15 = 5 - iVar14;
  local_b8 = 5;
  if (0 < (int)uVar15) {
    uVar26 = (ulong)uVar15;
    if (uVar15 < 8) {
      uVar28 = 0;
    }
    else {
      uVar28 = uVar26 & 0xfffffff8;
      puVar23 = (undefined8 *)auStack_a0;
      uVar31 = uVar28;
      do {
        puVar23[-1] = 0x100000001;
        puVar23[-2] = 0x100000001;
        puVar23[1] = 0x100000001;
        *puVar23 = 0x100000001;
        uVar31 = uVar31 - 8;
        puVar23 = puVar23 + 4;
      } while (uVar31 != 0);
      if (uVar28 == uVar26) goto LAB_00280654;
    }
    lVar27 = uVar26 - uVar28;
    puVar29 = (undefined4 *)(local_b0 + uVar28 * 4);
    do {
      lVar27 = lVar27 + -1;
      *puVar29 = 1;
      puVar29 = puVar29 + 1;
    } while (lVar27 != 0);
  }
LAB_00280654:
  memcpy((uint *)((long)local_b0 + (long)(int)uVar15 * 4),param_3 + 2,(long)iVar14 << 2);
  auVar21 = auStack_98;
  iVar14 = local_b8;
  puVar22 = (uint *)((long)local_b0 + 8);
  auVar19 = local_b0;
  puVar8 = (uint *)((long)local_b0 + 4);
  if (local_b8 < 6) {
    puVar22 = &uStack_a8;
    auVar19 = (undefined1  [8])local_b0;
    puVar8 = (uint *)(local_b0 + 4);
  }
  auVar6 = local_90;
  if ((int)auStack_98 < 6) {
    auVar6 = (undefined1  [8])local_90;
  }
  uVar15 = *(uint *)auVar6;
  uVar9 = *(uint *)auVar19;
  puVar7 = (uint *)((long)local_90 + 8);
  puVar20 = (uint *)((long)local_90 + 4);
  if ((int)auStack_98 < 6) {
    puVar7 = &uStack_88;
    puVar20 = (uint *)(local_90 + 4);
  }
  uVar10 = *puVar20;
  uVar11 = *puVar8;
  uVar12 = *puVar7;
  uVar13 = *puVar22;
  uVar4 = uVar9;
  if (uVar15 != 1) {
    uVar4 = uVar15;
  }
  uVar2 = uVar15;
  if (uVar15 != uVar9) {
    uVar2 = uVar4;
  }
  uVar4 = uVar11;
  if (uVar10 != 1) {
    uVar4 = uVar10;
  }
  uVar3 = uVar10;
  if (uVar10 != uVar11) {
    uVar3 = uVar4;
  }
  uVar4 = uVar13;
  if (uVar12 != 1) {
    uVar4 = uVar12;
  }
  uVar5 = uVar12;
  if (uVar12 != uVar13) {
    uVar5 = uVar4;
  }
  if (uVar15 == 1) {
    uVar26 = 0;
  }
  else {
    uVar15 = (int)auStack_98 - 2;
    if ((int)auStack_98 < 2) {
      uVar26 = 1;
    }
    else {
      uVar31 = (ulong)uVar15 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar15 < 7) {
          uVar28 = 1;
          uVar26 = 1;
        }
        else {
          uVar33 = uVar31 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar28 = uVar33 | 1;
          puVar23 = (undefined8 *)auStack_7c;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar26 = uVar33;
          do {
            puVar1 = puVar23 + -2;
            puVar17 = puVar23 + -1;
            puVar18 = puVar23 + 1;
            uVar47 = *puVar23;
            uVar26 = uVar26 - 8;
            puVar23 = puVar23 + 4;
            iVar39 = (int)*puVar1 * iVar39;
            iVar40 = (int)((ulong)*puVar1 >> 0x20) * iVar40;
            iVar41 = (int)*puVar17 * iVar41;
            iVar42 = (int)((ulong)*puVar17 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*puVar18 * iVar45;
            iVar46 = (int)((ulong)*puVar18 >> 0x20) * iVar46;
          } while (uVar26 != 0);
          uVar26 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar31 == uVar33) goto LAB_00280838;
        }
        iVar39 = (int)auStack_98 - (int)uVar28;
        piVar34 = (int *)(local_90 + uVar28 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar26 = (ulong)(uint)(*piVar34 * (int)uVar26);
          piVar34 = piVar34 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar15 < 7) {
          uVar28 = 1;
          uVar26 = 1;
        }
        else {
          uVar33 = uVar31 & 0x1fffffff8;
          puVar22 = (uint *)((long)local_90 + 0x14);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar28 = uVar33 | 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar26 = uVar33;
          do {
            puVar8 = puVar22 + -4;
            puVar7 = puVar22 + -2;
            puVar20 = puVar22 + 2;
            uVar47 = *(undefined8 *)puVar22;
            uVar26 = uVar26 - 8;
            puVar22 = puVar22 + 8;
            iVar39 = (int)*(undefined8 *)puVar8 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar7 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar20 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar46;
          } while (uVar26 != 0);
          uVar26 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar31 == uVar33) goto LAB_00280838;
        }
        iVar39 = (int)auStack_98 - (int)uVar28;
        puVar22 = (uint *)((long)local_90 + uVar28 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar26 = (ulong)(*puVar22 * (int)uVar26);
          puVar22 = puVar22 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_00280838:
  if (uVar10 == 1) {
    uVar31 = 0;
  }
  else {
    uVar15 = (int)auStack_98 - 3;
    if ((int)auStack_98 < 3) {
      uVar31 = 1;
    }
    else {
      uVar28 = (ulong)uVar15 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar15 < 7) {
          uVar31 = 1;
          uVar33 = 2;
        }
        else {
          uVar32 = uVar28 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar33 = uVar32 | 2;
          puVar23 = &uStack_78;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar31 = uVar32;
          do {
            puVar1 = puVar23 + -2;
            puVar17 = puVar23 + -1;
            puVar18 = puVar23 + 1;
            uVar47 = *puVar23;
            uVar31 = uVar31 - 8;
            puVar23 = puVar23 + 4;
            iVar39 = (int)*puVar1 * iVar39;
            iVar40 = (int)((ulong)*puVar1 >> 0x20) * iVar40;
            iVar41 = (int)*puVar17 * iVar41;
            iVar42 = (int)((ulong)*puVar17 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*puVar18 * iVar45;
            iVar46 = (int)((ulong)*puVar18 >> 0x20) * iVar46;
          } while (uVar31 != 0);
          uVar31 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar28 == uVar32) goto LAB_00280964;
        }
        iVar39 = (int)auStack_98 - (int)uVar33;
        piVar34 = (int *)(local_90 + uVar33 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar31 = (ulong)(uint)(*piVar34 * (int)uVar31);
          piVar34 = piVar34 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar15 < 7) {
          uVar31 = 1;
          uVar33 = 2;
        }
        else {
          uVar32 = uVar28 & 0x1fffffff8;
          puVar22 = (uint *)((long)local_90 + 0x18);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar33 = uVar32 | 2;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar31 = uVar32;
          do {
            puVar8 = puVar22 + -4;
            puVar7 = puVar22 + -2;
            puVar20 = puVar22 + 2;
            uVar47 = *(undefined8 *)puVar22;
            uVar31 = uVar31 - 8;
            puVar22 = puVar22 + 8;
            iVar39 = (int)*(undefined8 *)puVar8 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar7 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar20 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar46;
          } while (uVar31 != 0);
          uVar31 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar28 == uVar32) goto LAB_00280964;
        }
        iVar39 = (int)auStack_98 - (int)uVar33;
        puVar22 = (uint *)((long)local_90 + uVar33 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar31 = (ulong)(*puVar22 * (int)uVar31);
          puVar22 = puVar22 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_00280964:
  if (uVar12 == 1) {
    uVar28 = 0;
  }
  else {
    uVar15 = (int)auStack_98 - 4;
    if ((int)auStack_98 < 4) {
      uVar28 = 1;
    }
    else {
      uVar33 = (ulong)uVar15 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar15 < 7) {
          uVar28 = 1;
          uVar32 = 3;
        }
        else {
          uVar30 = uVar33 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar32 = uVar30 | 3;
          puVar23 = (undefined8 *)((long)&uStack_78 + 4);
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar28 = uVar30;
          do {
            puVar1 = puVar23 + -2;
            puVar17 = puVar23 + -1;
            puVar18 = puVar23 + 1;
            uVar47 = *puVar23;
            uVar28 = uVar28 - 8;
            puVar23 = puVar23 + 4;
            iVar39 = (int)*puVar1 * iVar39;
            iVar40 = (int)((ulong)*puVar1 >> 0x20) * iVar40;
            iVar41 = (int)*puVar17 * iVar41;
            iVar42 = (int)((ulong)*puVar17 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*puVar18 * iVar45;
            iVar46 = (int)((ulong)*puVar18 >> 0x20) * iVar46;
          } while (uVar28 != 0);
          uVar28 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar33 == uVar30) goto LAB_00280a90;
        }
        iVar39 = (int)auStack_98 - (int)uVar32;
        piVar34 = (int *)(local_90 + uVar32 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar28 = (ulong)(uint)(*piVar34 * (int)uVar28);
          piVar34 = piVar34 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar15 < 7) {
          uVar28 = 1;
          uVar32 = 3;
        }
        else {
          uVar30 = uVar33 & 0x1fffffff8;
          puVar22 = (uint *)((long)local_90 + 0x1c);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar32 = uVar30 | 3;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar28 = uVar30;
          do {
            puVar8 = puVar22 + -4;
            puVar7 = puVar22 + -2;
            puVar20 = puVar22 + 2;
            uVar47 = *(undefined8 *)puVar22;
            uVar28 = uVar28 - 8;
            puVar22 = puVar22 + 8;
            iVar39 = (int)*(undefined8 *)puVar8 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar7 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar20 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar46;
          } while (uVar28 != 0);
          uVar28 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar33 == uVar30) goto LAB_00280a90;
        }
        iVar39 = (int)auStack_98 - (int)uVar32;
        puVar22 = (uint *)((long)local_90 + uVar32 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar28 = (ulong)(*puVar22 * (int)uVar28);
          puVar22 = puVar22 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_00280a90:
  if (uVar9 == 1) {
    uVar33 = 0;
  }
  else {
    uVar15 = local_b8 - 2;
    if (local_b8 < 2) {
      uVar33 = 1;
    }
    else {
      uVar32 = (ulong)uVar15 + 1;
      if (local_b8 < 6) {
        if (uVar15 < 7) {
          uVar30 = 1;
          uVar33 = 1;
        }
        else {
          uVar24 = uVar32 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar30 = uVar24 | 1;
          puVar23 = (undefined8 *)auStack_9c;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar33 = uVar24;
          do {
            puVar1 = puVar23 + -2;
            puVar17 = puVar23 + -1;
            puVar18 = puVar23 + 1;
            uVar47 = *puVar23;
            uVar33 = uVar33 - 8;
            puVar23 = puVar23 + 4;
            iVar39 = (int)*puVar1 * iVar39;
            iVar40 = (int)((ulong)*puVar1 >> 0x20) * iVar40;
            iVar41 = (int)*puVar17 * iVar41;
            iVar42 = (int)((ulong)*puVar17 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*puVar18 * iVar45;
            iVar46 = (int)((ulong)*puVar18 >> 0x20) * iVar46;
          } while (uVar33 != 0);
          uVar33 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar32 == uVar24) goto LAB_00280bbc;
        }
        iVar39 = local_b8 - (int)uVar30;
        piVar34 = (int *)(local_b0 + uVar30 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar33 = (ulong)(uint)(*piVar34 * (int)uVar33);
          piVar34 = piVar34 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar15 < 7) {
          uVar30 = 1;
          uVar33 = 1;
        }
        else {
          uVar24 = uVar32 & 0x1fffffff8;
          puVar22 = (uint *)((long)local_b0 + 0x14);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar30 = uVar24 | 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar33 = uVar24;
          do {
            puVar8 = puVar22 + -4;
            puVar7 = puVar22 + -2;
            puVar20 = puVar22 + 2;
            uVar47 = *(undefined8 *)puVar22;
            uVar33 = uVar33 - 8;
            puVar22 = puVar22 + 8;
            iVar39 = (int)*(undefined8 *)puVar8 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar7 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar20 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar46;
          } while (uVar33 != 0);
          uVar33 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar32 == uVar24) goto LAB_00280bbc;
        }
        iVar39 = local_b8 - (int)uVar30;
        puVar22 = (uint *)((long)local_b0 + uVar30 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar33 = (ulong)(*puVar22 * (int)uVar33);
          puVar22 = puVar22 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_00280bbc:
  if (uVar11 == 1) {
    uVar32 = 0;
  }
  else {
    uVar15 = local_b8 - 3;
    if (local_b8 < 3) {
      uVar32 = 1;
    }
    else {
      uVar30 = (ulong)uVar15 + 1;
      if (local_b8 < 6) {
        if (uVar15 < 7) {
          uVar32 = 1;
          uVar24 = 2;
        }
        else {
          uVar25 = uVar30 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar24 = uVar25 | 2;
          puVar23 = (undefined8 *)auStack_98;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar32 = uVar25;
          do {
            puVar1 = puVar23 + -2;
            puVar17 = puVar23 + -1;
            puVar18 = puVar23 + 1;
            uVar47 = *puVar23;
            uVar32 = uVar32 - 8;
            puVar23 = puVar23 + 4;
            iVar39 = (int)*puVar1 * iVar39;
            iVar40 = (int)((ulong)*puVar1 >> 0x20) * iVar40;
            iVar41 = (int)*puVar17 * iVar41;
            iVar42 = (int)((ulong)*puVar17 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*puVar18 * iVar45;
            iVar46 = (int)((ulong)*puVar18 >> 0x20) * iVar46;
          } while (uVar32 != 0);
          uVar32 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar30 == uVar25) goto LAB_00280ce8;
        }
        iVar39 = local_b8 - (int)uVar24;
        piVar34 = (int *)(local_b0 + uVar24 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar32 = (ulong)(uint)(*piVar34 * (int)uVar32);
          piVar34 = piVar34 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar15 < 7) {
          uVar32 = 1;
          uVar24 = 2;
        }
        else {
          uVar25 = uVar30 & 0x1fffffff8;
          puVar22 = (uint *)((long)local_b0 + 0x18);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar24 = uVar25 | 2;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar32 = uVar25;
          do {
            puVar8 = puVar22 + -4;
            puVar7 = puVar22 + -2;
            puVar20 = puVar22 + 2;
            uVar47 = *(undefined8 *)puVar22;
            uVar32 = uVar32 - 8;
            puVar22 = puVar22 + 8;
            iVar39 = (int)*(undefined8 *)puVar8 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar7 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar20 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar46;
          } while (uVar32 != 0);
          uVar32 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar30 == uVar25) goto LAB_00280ce8;
        }
        iVar39 = local_b8 - (int)uVar24;
        puVar22 = (uint *)((long)local_b0 + uVar24 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar32 = (ulong)(*puVar22 * (int)uVar32);
          puVar22 = puVar22 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_00280ce8:
  if (uVar13 == 1) {
    uVar30 = 0;
  }
  else {
    uVar15 = local_b8 - 4;
    if (local_b8 < 4) {
      uVar30 = 1;
    }
    else {
      uVar24 = (ulong)uVar15 + 1;
      if (local_b8 < 6) {
        if (uVar15 < 7) {
          uVar30 = 1;
          uVar25 = 3;
        }
        else {
          uVar35 = uVar24 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar25 = uVar35 | 3;
          puVar23 = (undefined8 *)auStack_94;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar30 = uVar35;
          do {
            puVar1 = puVar23 + -2;
            puVar17 = puVar23 + -1;
            puVar18 = puVar23 + 1;
            uVar47 = *puVar23;
            uVar30 = uVar30 - 8;
            puVar23 = puVar23 + 4;
            iVar39 = (int)*puVar1 * iVar39;
            iVar40 = (int)((ulong)*puVar1 >> 0x20) * iVar40;
            iVar41 = (int)*puVar17 * iVar41;
            iVar42 = (int)((ulong)*puVar17 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*puVar18 * iVar45;
            iVar46 = (int)((ulong)*puVar18 >> 0x20) * iVar46;
          } while (uVar30 != 0);
          uVar30 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar24 == uVar35) goto LAB_00280e1c;
        }
        iVar39 = local_b8 - (int)uVar25;
        piVar34 = (int *)(local_b0 + uVar25 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar30 = (ulong)(uint)(*piVar34 * (int)uVar30);
          piVar34 = piVar34 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar15 < 7) {
          uVar30 = 1;
          uVar25 = 3;
        }
        else {
          uVar35 = uVar24 & 0x1fffffff8;
          puVar22 = (uint *)((long)local_b0 + 0x1c);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar25 = uVar35 | 3;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar30 = uVar35;
          do {
            puVar8 = puVar22 + -4;
            puVar7 = puVar22 + -2;
            puVar20 = puVar22 + 2;
            uVar47 = *(undefined8 *)puVar22;
            uVar30 = uVar30 - 8;
            puVar22 = puVar22 + 8;
            iVar39 = (int)*(undefined8 *)puVar8 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar7 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar42;
            iVar43 = (int)uVar47 * iVar43;
            iVar44 = (int)((ulong)uVar47 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar20 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar20 >> 0x20) * iVar46;
          } while (uVar30 != 0);
          uVar30 = (ulong)(uint)(iVar43 * iVar39 * iVar45 * iVar41 *
                                iVar44 * iVar40 * iVar46 * iVar42);
          if (uVar24 == uVar35) goto LAB_00280e1c;
        }
        iVar39 = local_b8 - (int)uVar25;
        puVar22 = (uint *)((long)local_b0 + uVar25 * 4);
        do {
          iVar39 = iVar39 + -1;
          uVar30 = (ulong)(*puVar22 * (int)uVar30);
          puVar22 = puVar22 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_00280e1c:
  puVar22 = (uint *)((long)local_b0 + 0x10);
  if (local_b8 < 6) {
    puVar22 = (uint *)auStack_a0;
  }
  puVar8 = (uint *)((long)local_90 + 0xc);
  if ((int)auStack_98 < 6) {
    puVar8 = &uStack_84;
  }
  uVar15 = *puVar22;
  puVar22 = (uint *)((long)local_90 + 0x10);
  if ((int)auStack_98 < 6) {
    puVar22 = &uStack_80;
  }
  local_cc = *puVar8;
  local_c8 = *puVar22;
  local_c0 = 0;
  local_d8 = 0;
  local_f0 = 0;
  local_d0 = 1;
  local_c4 = 0;
  local_e8 = (ulong)local_c8 << 0x20;
  local_e0 = (ulong)uVar15;
  local_100 = (ulong)local_cc << 0x20;
  uStack_f8 = (ulong)uVar15;
  if ((0 < (int)uVar2) && (0 < (int)uVar3)) {
    iVar39 = uVar3 * uVar5 * uVar15 * local_cc;
    iVar40 = uVar5 * uVar15 * local_cc;
    uVar24 = 0;
    iVar41 = uVar15 * local_cc;
    local_18c = 0;
    local_188 = param_2;
    local_180 = param_4;
    do {
      if (0 < (int)uVar5) {
        uVar25 = 0;
        lVar27 = local_180;
        lVar36 = local_188;
        iVar42 = local_18c;
        do {
          uVar35 = (ulong)uVar5;
          lVar37 = lVar36;
          lVar38 = lVar27;
          iVar43 = iVar42;
          do {
            uStack_128 = 0;
            local_130 = 0;
            uStack_118 = 0;
            uStack_120 = 0;
            local_110 = 0x7f800000ff800000;
            FUN_00281484(&local_d0,lVar37,&local_e8,lVar38,&local_100,param_6 + (long)iVar43 * 4,
                         &local_130,param_7);
            iVar43 = iVar43 + iVar41;
            lVar38 = lVar38 + (-(uVar30 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2);
            uVar35 = uVar35 - 1;
            lVar37 = lVar37 + (-(uVar28 >> 0x1f) & 0xfffffffc00000000 | uVar28 << 2);
          } while (uVar35 != 0);
          iVar42 = iVar42 + iVar40;
          uVar25 = uVar25 + 1;
          lVar27 = lVar27 + (-(uVar32 >> 0x1f) & 0xfffffffc00000000 | uVar32 << 2);
          lVar36 = lVar36 + (-(uVar31 >> 0x1f) & 0xfffffffc00000000 | uVar31 << 2);
        } while (uVar25 != uVar3);
      }
      local_18c = local_18c + iVar39;
      uVar24 = uVar24 + 1;
      local_180 = local_180 + (-(uVar33 >> 0x1f) & 0xfffffffc00000000 | uVar33 << 2);
      local_188 = local_188 + (-(uVar26 >> 0x1f) & 0xfffffffc00000000 | uVar26 << 2);
    } while (uVar24 != uVar2);
  }
  if ((local_b0 != (undefined1  [8])0x0) && (5 < iVar14)) {
    free((void *)local_b0);
  }
  if ((local_90 != (undefined1  [8])0x0) && (5 < (int)auVar21)) {
    free((void *)local_90);
  }
  if (*(long *)(lVar16 + 0x28) != uStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

