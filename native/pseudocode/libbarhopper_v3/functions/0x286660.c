// rea decompile_all
// name: FUN_00286660
// address: 0x286660
// body: available
// range: 0x286660-0x287213 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x287208 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x28720c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x287210 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00286660(char *param_1,int *param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [8];
  uint *puVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined1 auVar21 [8];
  uint *puVar22;
  undefined1 auVar23 [4];
  uint *puVar24;
  undefined8 *puVar25;
  ulong uVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  undefined4 *puVar30;
  int *piVar31;
  ulong uVar32;
  long lVar33;
  long lVar34;
  long lVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  int iVar48;
  undefined8 uVar49;
  int local_17c;
  long local_178;
  long local_170;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined4 uStack_e8;
  undefined2 local_e4;
  undefined2 uStack_e2;
  uint uStack_e0;
  undefined1 uStack_dc;
  undefined1 uStack_db;
  undefined4 local_d8;
  undefined2 uStack_d4;
  undefined2 uStack_d2;
  uint uStack_d0;
  char cStack_cc;
  undefined1 uStack_cb;
  undefined4 local_c8;
  undefined2 uStack_c4;
  undefined2 uStack_c2;
  uint local_c0;
  char local_bc;
  undefined1 uStack_bb;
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
  
  lVar18 = tpidr_el0;
  uStack_78 = *(long *)(lVar18 + 0x28);
  iVar16 = *param_2;
  if (5 < iVar16) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = 5 - iVar16;
  auStack_98 = (undefined1  [4])0x5;
  if (0 < (int)uVar17) {
    uVar27 = (ulong)uVar17;
    if (uVar17 < 8) {
      uVar29 = 0;
    }
    else {
      uVar29 = uVar27 & 0xfffffff8;
      puVar24 = &uStack_80;
      uVar26 = uVar29;
      do {
        puVar24[-2] = 1;
        puVar24[-1] = 1;
        puVar24[-4] = 1;
        puVar24[-3] = 1;
        puVar24[2] = 1;
        puVar24[3] = 1;
        puVar24[0] = 1;
        puVar24[1] = 1;
        uVar26 = uVar26 - 8;
        puVar24 = puVar24 + 8;
      } while (uVar26 != 0);
      if (uVar29 == uVar27) goto LAB_00286720;
    }
    lVar28 = uVar27 - uVar29;
    puVar30 = (undefined4 *)(local_90 + uVar29 * 4);
    do {
      lVar28 = lVar28 + -1;
      *puVar30 = 1;
      puVar30 = puVar30 + 1;
    } while (lVar28 != 0);
  }
LAB_00286720:
  memcpy((uint *)((long)local_90 + (long)(int)uVar17 * 4),param_2 + 2,(long)iVar16 << 2);
  iVar16 = *param_4;
  if (5 < iVar16) {
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar17 = 5 - iVar16;
  local_b8 = 5;
  if (0 < (int)uVar17) {
    uVar27 = (ulong)uVar17;
    if (uVar17 < 8) {
      uVar29 = 0;
    }
    else {
      uVar29 = uVar27 & 0xfffffff8;
      puVar25 = (undefined8 *)auStack_a0;
      uVar26 = uVar29;
      do {
        puVar25[-1] = 0x100000001;
        puVar25[-2] = 0x100000001;
        puVar25[1] = 0x100000001;
        *puVar25 = 0x100000001;
        uVar26 = uVar26 - 8;
        puVar25 = puVar25 + 4;
      } while (uVar26 != 0);
      if (uVar29 == uVar27) goto LAB_002867b8;
    }
    lVar28 = uVar27 - uVar29;
    puVar30 = (undefined4 *)(local_b0 + uVar29 * 4);
    do {
      lVar28 = lVar28 + -1;
      *puVar30 = 1;
      puVar30 = puVar30 + 1;
    } while (lVar28 != 0);
  }
LAB_002867b8:
  memcpy((uint *)((long)local_b0 + (long)(int)uVar17 * 4),param_4 + 2,(long)iVar16 << 2);
  auVar23 = auStack_98;
  iVar16 = local_b8;
  puVar24 = (uint *)((long)local_b0 + 8);
  auVar21 = local_b0;
  puVar7 = (uint *)((long)local_b0 + 4);
  if (local_b8 < 6) {
    puVar24 = &uStack_a8;
    auVar21 = (undefined1  [8])local_b0;
    puVar7 = (uint *)(local_b0 + 4);
  }
  auVar6 = local_90;
  if ((int)auStack_98 < 6) {
    auVar6 = (undefined1  [8])local_90;
  }
  uVar17 = *(uint *)auVar6;
  uVar11 = *(uint *)auVar21;
  puVar8 = (uint *)((long)local_90 + 8);
  puVar22 = (uint *)((long)local_90 + 4);
  if ((int)auStack_98 < 6) {
    puVar8 = &uStack_88;
    puVar22 = (uint *)(local_90 + 4);
  }
  uVar12 = *puVar22;
  uVar13 = *puVar7;
  uVar14 = *puVar8;
  uVar15 = *puVar24;
  uVar4 = uVar11;
  if (uVar17 != 1) {
    uVar4 = uVar17;
  }
  uVar2 = uVar17;
  if (uVar17 != uVar11) {
    uVar2 = uVar4;
  }
  uVar4 = uVar13;
  if (uVar12 != 1) {
    uVar4 = uVar12;
  }
  uVar3 = uVar12;
  if (uVar12 != uVar13) {
    uVar3 = uVar4;
  }
  uVar4 = uVar15;
  if (uVar14 != 1) {
    uVar4 = uVar14;
  }
  uVar5 = uVar14;
  if (uVar14 != uVar15) {
    uVar5 = uVar4;
  }
  if (uVar17 == 1) {
    iVar36 = 0;
  }
  else {
    uVar17 = (int)auStack_98 - 2;
    if ((int)auStack_98 < 2) {
      iVar36 = 1;
    }
    else {
      uVar27 = (ulong)uVar17 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar17 < 7) {
          uVar29 = 1;
          iVar36 = 1;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          iVar36 = 1;
          iVar37 = 1;
          iVar38 = 1;
          iVar39 = 1;
          uVar29 = uVar32 | 1;
          puVar25 = (undefined8 *)auStack_7c;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar26 = uVar32;
          do {
            puVar1 = puVar25 + -2;
            puVar19 = puVar25 + -1;
            puVar20 = puVar25 + 1;
            uVar49 = *puVar25;
            uVar26 = uVar26 - 8;
            puVar25 = puVar25 + 4;
            iVar36 = (int)*puVar1 * iVar36;
            iVar37 = (int)((ulong)*puVar1 >> 0x20) * iVar37;
            iVar38 = (int)*puVar19 * iVar38;
            iVar39 = (int)((ulong)*puVar19 >> 0x20) * iVar39;
            iVar40 = (int)uVar49 * iVar40;
            iVar41 = (int)((ulong)uVar49 >> 0x20) * iVar41;
            iVar42 = (int)*puVar20 * iVar42;
            iVar43 = (int)((ulong)*puVar20 >> 0x20) * iVar43;
          } while (uVar26 != 0);
          iVar36 = iVar40 * iVar36 * iVar42 * iVar38 * iVar41 * iVar37 * iVar43 * iVar39;
          if (uVar27 == uVar32) goto LAB_0028699c;
        }
        iVar37 = (int)auStack_98 - (int)uVar29;
        piVar31 = (int *)(local_90 + uVar29 * 4);
        do {
          iVar37 = iVar37 + -1;
          iVar36 = *piVar31 * iVar36;
          piVar31 = piVar31 + 1;
        } while (iVar37 != 0);
      }
      else {
        if (uVar17 < 7) {
          uVar29 = 1;
          iVar36 = 1;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          puVar24 = (uint *)((long)local_90 + 0x14);
          iVar36 = 1;
          iVar37 = 1;
          iVar38 = 1;
          iVar39 = 1;
          uVar29 = uVar32 | 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar26 = uVar32;
          do {
            puVar7 = puVar24 + -4;
            puVar8 = puVar24 + -2;
            puVar22 = puVar24 + 2;
            uVar49 = *(undefined8 *)puVar24;
            uVar26 = uVar26 - 8;
            puVar24 = puVar24 + 8;
            iVar36 = (int)*(undefined8 *)puVar7 * iVar36;
            iVar37 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar37;
            iVar38 = (int)*(undefined8 *)puVar8 * iVar38;
            iVar39 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar39;
            iVar40 = (int)uVar49 * iVar40;
            iVar41 = (int)((ulong)uVar49 >> 0x20) * iVar41;
            iVar42 = (int)*(undefined8 *)puVar22 * iVar42;
            iVar43 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar43;
          } while (uVar26 != 0);
          iVar36 = iVar40 * iVar36 * iVar42 * iVar38 * iVar41 * iVar37 * iVar43 * iVar39;
          if (uVar27 == uVar32) goto LAB_0028699c;
        }
        iVar37 = (int)auStack_98 - (int)uVar29;
        puVar24 = (uint *)((long)local_90 + uVar29 * 4);
        do {
          iVar37 = iVar37 + -1;
          iVar36 = *puVar24 * iVar36;
          puVar24 = puVar24 + 1;
        } while (iVar37 != 0);
      }
    }
  }
LAB_0028699c:
  if (uVar12 == 1) {
    iVar37 = 0;
  }
  else {
    uVar17 = (int)auStack_98 - 3;
    if ((int)auStack_98 < 3) {
      iVar37 = 1;
    }
    else {
      uVar27 = (ulong)uVar17 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar17 < 7) {
          iVar37 = 1;
          uVar29 = 2;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          iVar37 = 1;
          iVar38 = 1;
          iVar39 = 1;
          iVar40 = 1;
          uVar29 = uVar32 | 2;
          puVar25 = &uStack_78;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          uVar26 = uVar32;
          do {
            puVar1 = puVar25 + -2;
            puVar19 = puVar25 + -1;
            puVar20 = puVar25 + 1;
            uVar49 = *puVar25;
            uVar26 = uVar26 - 8;
            puVar25 = puVar25 + 4;
            iVar37 = (int)*puVar1 * iVar37;
            iVar38 = (int)((ulong)*puVar1 >> 0x20) * iVar38;
            iVar39 = (int)*puVar19 * iVar39;
            iVar40 = (int)((ulong)*puVar19 >> 0x20) * iVar40;
            iVar41 = (int)uVar49 * iVar41;
            iVar42 = (int)((ulong)uVar49 >> 0x20) * iVar42;
            iVar43 = (int)*puVar20 * iVar43;
            iVar44 = (int)((ulong)*puVar20 >> 0x20) * iVar44;
          } while (uVar26 != 0);
          iVar37 = iVar41 * iVar37 * iVar43 * iVar39 * iVar42 * iVar38 * iVar44 * iVar40;
          if (uVar27 == uVar32) goto LAB_00286ac8;
        }
        iVar38 = (int)auStack_98 - (int)uVar29;
        piVar31 = (int *)(local_90 + uVar29 * 4);
        do {
          iVar38 = iVar38 + -1;
          iVar37 = *piVar31 * iVar37;
          piVar31 = piVar31 + 1;
        } while (iVar38 != 0);
      }
      else {
        if (uVar17 < 7) {
          iVar37 = 1;
          uVar29 = 2;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          puVar24 = (uint *)((long)local_90 + 0x18);
          iVar37 = 1;
          iVar38 = 1;
          iVar39 = 1;
          iVar40 = 1;
          uVar29 = uVar32 | 2;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          uVar26 = uVar32;
          do {
            puVar7 = puVar24 + -4;
            puVar8 = puVar24 + -2;
            puVar22 = puVar24 + 2;
            uVar49 = *(undefined8 *)puVar24;
            uVar26 = uVar26 - 8;
            puVar24 = puVar24 + 8;
            iVar37 = (int)*(undefined8 *)puVar7 * iVar37;
            iVar38 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar38;
            iVar39 = (int)*(undefined8 *)puVar8 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar40;
            iVar41 = (int)uVar49 * iVar41;
            iVar42 = (int)((ulong)uVar49 >> 0x20) * iVar42;
            iVar43 = (int)*(undefined8 *)puVar22 * iVar43;
            iVar44 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar44;
          } while (uVar26 != 0);
          iVar37 = iVar41 * iVar37 * iVar43 * iVar39 * iVar42 * iVar38 * iVar44 * iVar40;
          if (uVar27 == uVar32) goto LAB_00286ac8;
        }
        iVar38 = (int)auStack_98 - (int)uVar29;
        puVar24 = (uint *)((long)local_90 + uVar29 * 4);
        do {
          iVar38 = iVar38 + -1;
          iVar37 = *puVar24 * iVar37;
          puVar24 = puVar24 + 1;
        } while (iVar38 != 0);
      }
    }
  }
LAB_00286ac8:
  if (uVar14 == 1) {
    iVar38 = 0;
  }
  else {
    uVar17 = (int)auStack_98 - 4;
    if ((int)auStack_98 < 4) {
      iVar38 = 1;
    }
    else {
      uVar27 = (ulong)uVar17 + 1;
      if ((int)auStack_98 < 6) {
        if (uVar17 < 7) {
          iVar38 = 1;
          uVar29 = 3;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          iVar38 = 1;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          uVar29 = uVar32 | 3;
          puVar25 = (undefined8 *)((long)&uStack_78 + 4);
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          uVar26 = uVar32;
          do {
            puVar1 = puVar25 + -2;
            puVar19 = puVar25 + -1;
            puVar20 = puVar25 + 1;
            uVar49 = *puVar25;
            uVar26 = uVar26 - 8;
            puVar25 = puVar25 + 4;
            iVar38 = (int)*puVar1 * iVar38;
            iVar39 = (int)((ulong)*puVar1 >> 0x20) * iVar39;
            iVar40 = (int)*puVar19 * iVar40;
            iVar41 = (int)((ulong)*puVar19 >> 0x20) * iVar41;
            iVar42 = (int)uVar49 * iVar42;
            iVar43 = (int)((ulong)uVar49 >> 0x20) * iVar43;
            iVar44 = (int)*puVar20 * iVar44;
            iVar45 = (int)((ulong)*puVar20 >> 0x20) * iVar45;
          } while (uVar26 != 0);
          iVar38 = iVar42 * iVar38 * iVar44 * iVar40 * iVar43 * iVar39 * iVar45 * iVar41;
          if (uVar27 == uVar32) goto LAB_00286bf4;
        }
        iVar39 = (int)auStack_98 - (int)uVar29;
        piVar31 = (int *)(local_90 + uVar29 * 4);
        do {
          iVar39 = iVar39 + -1;
          iVar38 = *piVar31 * iVar38;
          piVar31 = piVar31 + 1;
        } while (iVar39 != 0);
      }
      else {
        if (uVar17 < 7) {
          iVar38 = 1;
          uVar29 = 3;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          puVar24 = (uint *)((long)local_90 + 0x1c);
          iVar38 = 1;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          uVar29 = uVar32 | 3;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          uVar26 = uVar32;
          do {
            puVar7 = puVar24 + -4;
            puVar8 = puVar24 + -2;
            puVar22 = puVar24 + 2;
            uVar49 = *(undefined8 *)puVar24;
            uVar26 = uVar26 - 8;
            puVar24 = puVar24 + 8;
            iVar38 = (int)*(undefined8 *)puVar7 * iVar38;
            iVar39 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar39;
            iVar40 = (int)*(undefined8 *)puVar8 * iVar40;
            iVar41 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar41;
            iVar42 = (int)uVar49 * iVar42;
            iVar43 = (int)((ulong)uVar49 >> 0x20) * iVar43;
            iVar44 = (int)*(undefined8 *)puVar22 * iVar44;
            iVar45 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar45;
          } while (uVar26 != 0);
          iVar38 = iVar42 * iVar38 * iVar44 * iVar40 * iVar43 * iVar39 * iVar45 * iVar41;
          if (uVar27 == uVar32) goto LAB_00286bf4;
        }
        iVar39 = (int)auStack_98 - (int)uVar29;
        puVar24 = (uint *)((long)local_90 + uVar29 * 4);
        do {
          iVar39 = iVar39 + -1;
          iVar38 = *puVar24 * iVar38;
          puVar24 = puVar24 + 1;
        } while (iVar39 != 0);
      }
    }
  }
LAB_00286bf4:
  if (uVar11 == 1) {
    iVar39 = 0;
  }
  else {
    uVar17 = local_b8 - 2;
    if (local_b8 < 2) {
      iVar39 = 1;
    }
    else {
      uVar27 = (ulong)uVar17 + 1;
      if (local_b8 < 6) {
        if (uVar17 < 7) {
          uVar29 = 1;
          iVar39 = 1;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar29 = uVar32 | 1;
          puVar25 = (undefined8 *)auStack_9c;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar26 = uVar32;
          do {
            puVar1 = puVar25 + -2;
            puVar19 = puVar25 + -1;
            puVar20 = puVar25 + 1;
            uVar49 = *puVar25;
            uVar26 = uVar26 - 8;
            puVar25 = puVar25 + 4;
            iVar39 = (int)*puVar1 * iVar39;
            iVar40 = (int)((ulong)*puVar1 >> 0x20) * iVar40;
            iVar41 = (int)*puVar19 * iVar41;
            iVar42 = (int)((ulong)*puVar19 >> 0x20) * iVar42;
            iVar43 = (int)uVar49 * iVar43;
            iVar44 = (int)((ulong)uVar49 >> 0x20) * iVar44;
            iVar45 = (int)*puVar20 * iVar45;
            iVar46 = (int)((ulong)*puVar20 >> 0x20) * iVar46;
          } while (uVar26 != 0);
          iVar39 = iVar43 * iVar39 * iVar45 * iVar41 * iVar44 * iVar40 * iVar46 * iVar42;
          if (uVar27 == uVar32) goto LAB_00286d20;
        }
        iVar40 = local_b8 - (int)uVar29;
        piVar31 = (int *)(local_b0 + uVar29 * 4);
        do {
          iVar40 = iVar40 + -1;
          iVar39 = *piVar31 * iVar39;
          piVar31 = piVar31 + 1;
        } while (iVar40 != 0);
      }
      else {
        if (uVar17 < 7) {
          uVar29 = 1;
          iVar39 = 1;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          puVar24 = (uint *)((long)local_b0 + 0x14);
          iVar39 = 1;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          uVar29 = uVar32 | 1;
          iVar43 = 1;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          uVar26 = uVar32;
          do {
            puVar7 = puVar24 + -4;
            puVar8 = puVar24 + -2;
            puVar22 = puVar24 + 2;
            uVar49 = *(undefined8 *)puVar24;
            uVar26 = uVar26 - 8;
            puVar24 = puVar24 + 8;
            iVar39 = (int)*(undefined8 *)puVar7 * iVar39;
            iVar40 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar40;
            iVar41 = (int)*(undefined8 *)puVar8 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar42;
            iVar43 = (int)uVar49 * iVar43;
            iVar44 = (int)((ulong)uVar49 >> 0x20) * iVar44;
            iVar45 = (int)*(undefined8 *)puVar22 * iVar45;
            iVar46 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar46;
          } while (uVar26 != 0);
          iVar39 = iVar43 * iVar39 * iVar45 * iVar41 * iVar44 * iVar40 * iVar46 * iVar42;
          if (uVar27 == uVar32) goto LAB_00286d20;
        }
        iVar40 = local_b8 - (int)uVar29;
        puVar24 = (uint *)((long)local_b0 + uVar29 * 4);
        do {
          iVar40 = iVar40 + -1;
          iVar39 = *puVar24 * iVar39;
          puVar24 = puVar24 + 1;
        } while (iVar40 != 0);
      }
    }
  }
LAB_00286d20:
  if (uVar13 == 1) {
    iVar40 = 0;
  }
  else {
    uVar17 = local_b8 - 3;
    if (local_b8 < 3) {
      iVar40 = 1;
    }
    else {
      uVar27 = (ulong)uVar17 + 1;
      if (local_b8 < 6) {
        if (uVar17 < 7) {
          iVar40 = 1;
          uVar29 = 2;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar29 = uVar32 | 2;
          puVar25 = (undefined8 *)auStack_98;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          iVar47 = 1;
          uVar26 = uVar32;
          do {
            puVar1 = puVar25 + -2;
            puVar19 = puVar25 + -1;
            puVar20 = puVar25 + 1;
            uVar49 = *puVar25;
            uVar26 = uVar26 - 8;
            puVar25 = puVar25 + 4;
            iVar40 = (int)*puVar1 * iVar40;
            iVar41 = (int)((ulong)*puVar1 >> 0x20) * iVar41;
            iVar42 = (int)*puVar19 * iVar42;
            iVar43 = (int)((ulong)*puVar19 >> 0x20) * iVar43;
            iVar44 = (int)uVar49 * iVar44;
            iVar45 = (int)((ulong)uVar49 >> 0x20) * iVar45;
            iVar46 = (int)*puVar20 * iVar46;
            iVar47 = (int)((ulong)*puVar20 >> 0x20) * iVar47;
          } while (uVar26 != 0);
          iVar40 = iVar44 * iVar40 * iVar46 * iVar42 * iVar45 * iVar41 * iVar47 * iVar43;
          if (uVar27 == uVar32) goto LAB_00286e4c;
        }
        iVar41 = local_b8 - (int)uVar29;
        piVar31 = (int *)(local_b0 + uVar29 * 4);
        do {
          iVar41 = iVar41 + -1;
          iVar40 = *piVar31 * iVar40;
          piVar31 = piVar31 + 1;
        } while (iVar41 != 0);
      }
      else {
        if (uVar17 < 7) {
          iVar40 = 1;
          uVar29 = 2;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          puVar24 = (uint *)((long)local_b0 + 0x18);
          iVar40 = 1;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          uVar29 = uVar32 | 2;
          iVar44 = 1;
          iVar45 = 1;
          iVar46 = 1;
          iVar47 = 1;
          uVar26 = uVar32;
          do {
            puVar7 = puVar24 + -4;
            puVar8 = puVar24 + -2;
            puVar22 = puVar24 + 2;
            uVar49 = *(undefined8 *)puVar24;
            uVar26 = uVar26 - 8;
            puVar24 = puVar24 + 8;
            iVar40 = (int)*(undefined8 *)puVar7 * iVar40;
            iVar41 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar41;
            iVar42 = (int)*(undefined8 *)puVar8 * iVar42;
            iVar43 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar43;
            iVar44 = (int)uVar49 * iVar44;
            iVar45 = (int)((ulong)uVar49 >> 0x20) * iVar45;
            iVar46 = (int)*(undefined8 *)puVar22 * iVar46;
            iVar47 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar47;
          } while (uVar26 != 0);
          iVar40 = iVar44 * iVar40 * iVar46 * iVar42 * iVar45 * iVar41 * iVar47 * iVar43;
          if (uVar27 == uVar32) goto LAB_00286e4c;
        }
        iVar41 = local_b8 - (int)uVar29;
        puVar24 = (uint *)((long)local_b0 + uVar29 * 4);
        do {
          iVar41 = iVar41 + -1;
          iVar40 = *puVar24 * iVar40;
          puVar24 = puVar24 + 1;
        } while (iVar41 != 0);
      }
    }
  }
LAB_00286e4c:
  if (uVar15 == 1) {
    iVar41 = 0;
  }
  else {
    uVar17 = local_b8 - 4;
    if (local_b8 < 4) {
      iVar41 = 1;
    }
    else {
      uVar27 = (ulong)uVar17 + 1;
      if (local_b8 < 6) {
        if (uVar17 < 7) {
          iVar41 = 1;
          uVar29 = 3;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          uVar29 = uVar32 | 3;
          puVar25 = (undefined8 *)auStack_94;
          iVar45 = 1;
          iVar46 = 1;
          iVar47 = 1;
          iVar48 = 1;
          uVar26 = uVar32;
          do {
            puVar1 = puVar25 + -2;
            puVar19 = puVar25 + -1;
            puVar20 = puVar25 + 1;
            uVar49 = *puVar25;
            uVar26 = uVar26 - 8;
            puVar25 = puVar25 + 4;
            iVar41 = (int)*puVar1 * iVar41;
            iVar42 = (int)((ulong)*puVar1 >> 0x20) * iVar42;
            iVar43 = (int)*puVar19 * iVar43;
            iVar44 = (int)((ulong)*puVar19 >> 0x20) * iVar44;
            iVar45 = (int)uVar49 * iVar45;
            iVar46 = (int)((ulong)uVar49 >> 0x20) * iVar46;
            iVar47 = (int)*puVar20 * iVar47;
            iVar48 = (int)((ulong)*puVar20 >> 0x20) * iVar48;
          } while (uVar26 != 0);
          iVar41 = iVar45 * iVar41 * iVar47 * iVar43 * iVar46 * iVar42 * iVar48 * iVar44;
          if (uVar27 == uVar32) goto LAB_00286f84;
        }
        iVar42 = local_b8 - (int)uVar29;
        piVar31 = (int *)(local_b0 + uVar29 * 4);
        do {
          iVar42 = iVar42 + -1;
          iVar41 = *piVar31 * iVar41;
          piVar31 = piVar31 + 1;
        } while (iVar42 != 0);
      }
      else {
        if (uVar17 < 7) {
          iVar41 = 1;
          uVar29 = 3;
        }
        else {
          uVar32 = uVar27 & 0x1fffffff8;
          puVar24 = (uint *)((long)local_b0 + 0x1c);
          iVar41 = 1;
          iVar42 = 1;
          iVar43 = 1;
          iVar44 = 1;
          uVar29 = uVar32 | 3;
          iVar45 = 1;
          iVar46 = 1;
          iVar47 = 1;
          iVar48 = 1;
          uVar26 = uVar32;
          do {
            puVar7 = puVar24 + -4;
            puVar8 = puVar24 + -2;
            puVar22 = puVar24 + 2;
            uVar49 = *(undefined8 *)puVar24;
            uVar26 = uVar26 - 8;
            puVar24 = puVar24 + 8;
            iVar41 = (int)*(undefined8 *)puVar7 * iVar41;
            iVar42 = (int)((ulong)*(undefined8 *)puVar7 >> 0x20) * iVar42;
            iVar43 = (int)*(undefined8 *)puVar8 * iVar43;
            iVar44 = (int)((ulong)*(undefined8 *)puVar8 >> 0x20) * iVar44;
            iVar45 = (int)uVar49 * iVar45;
            iVar46 = (int)((ulong)uVar49 >> 0x20) * iVar46;
            iVar47 = (int)*(undefined8 *)puVar22 * iVar47;
            iVar48 = (int)((ulong)*(undefined8 *)puVar22 >> 0x20) * iVar48;
          } while (uVar26 != 0);
          iVar41 = iVar45 * iVar41 * iVar47 * iVar43 * iVar46 * iVar42 * iVar48 * iVar44;
          if (uVar27 == uVar32) goto LAB_00286f84;
        }
        iVar42 = local_b8 - (int)uVar29;
        puVar24 = (uint *)((long)local_b0 + uVar29 * 4);
        do {
          iVar42 = iVar42 + -1;
          iVar41 = *puVar24 * iVar41;
          puVar24 = puVar24 + 1;
        } while (iVar42 != 0);
      }
    }
  }
LAB_00286f84:
  puVar24 = (uint *)((long)local_b0 + 0x10);
  if (local_b8 < 6) {
    puVar24 = (uint *)auStack_a0;
  }
  puVar7 = (uint *)((long)local_90 + 0xc);
  if ((int)auStack_98 < 6) {
    puVar7 = &uStack_84;
  }
  puVar8 = (uint *)((long)local_90 + 0x10);
  if ((int)auStack_98 < 6) {
    puVar8 = &uStack_80;
  }
  uVar49 = *(undefined8 *)(param_1 + 0xc);
  uVar9 = *(undefined4 *)(param_1 + 0x14);
  uVar10 = *(undefined4 *)(param_1 + 0x18);
  uStack_e0 = *puVar24;
  uVar17 = *puVar7;
  local_c0 = *puVar8;
  uStack_bb = 0;
  local_bc = -param_1[4];
  cStack_cc = -*param_1;
  uStack_cb = 0;
  local_d8 = 0;
  uStack_db = 0;
  uStack_e8 = 0;
  local_c8 = 1;
  uStack_c4 = (undefined2)uVar17;
  uStack_c2 = (undefined2)(uVar17 >> 0x10);
  uStack_d4 = (undefined2)local_c0;
  uStack_d2 = (undefined2)(local_c0 >> 0x10);
  uStack_dc = (undefined1)*(undefined4 *)(param_1 + 8);
  local_e4 = uStack_c4;
  uStack_e2 = uStack_c2;
  uStack_d0 = uStack_e0;
  if ((0 < (int)uVar2) && (0 < (int)uVar3)) {
    iVar42 = uVar3 * uVar5 * uStack_e0;
    iVar43 = uVar5 * uStack_e0;
    uVar27 = 0;
    iVar44 = uStack_e0 * uVar17;
    local_17c = 0;
    local_178 = param_3;
    local_170 = param_5;
    do {
      if (0 < (int)uVar5) {
        uVar26 = 0;
        lVar33 = local_178;
        lVar28 = local_170;
        iVar45 = local_17c;
        do {
          uVar29 = (ulong)uVar5;
          lVar34 = lVar33;
          lVar35 = lVar28;
          iVar46 = iVar45;
          do {
            local_108 = 0;
            uStack_100 = 0;
            local_f8 = 0;
            local_f0 = (undefined1)uVar9;
            local_ef = (undefined1)uVar10;
            local_110 = uVar49;
            FUN_00287214(&local_c8,lVar34,&local_d8,lVar35,&uStack_e8,param_7 + iVar46,&local_110,
                         param_8);
            iVar46 = iVar46 + iVar44;
            lVar35 = lVar35 + iVar41;
            uVar29 = uVar29 - 1;
            lVar34 = lVar34 + iVar38;
          } while (uVar29 != 0);
          iVar45 = iVar45 + iVar43 * uVar17;
          uVar26 = uVar26 + 1;
          lVar28 = lVar28 + iVar40;
          lVar33 = lVar33 + iVar37;
        } while (uVar26 != uVar3);
      }
      local_17c = local_17c + iVar42 * uVar17;
      uVar27 = uVar27 + 1;
      local_170 = local_170 + iVar39;
      local_178 = local_178 + iVar36;
    } while (uVar27 != uVar2);
  }
  if ((local_b0 != (undefined1  [8])0x0) && (5 < iVar16)) {
    free((void *)local_b0);
  }
  if ((local_90 != (undefined1  [8])0x0) && (5 < (int)auVar23)) {
    free((void *)local_90);
  }
  if (*(long *)(lVar18 + 0x28) != uStack_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

