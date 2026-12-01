// rea decompile_all
// name: FUN_0029ece4
// address: 0x29ece4
// body: available
// range: 0x29ece4-0x2a052f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2a052c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0029ece4(long param_1,undefined8 param_2)

{
  undefined8 *******pppppppuVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined8 *******pppppppuVar10;
  undefined8 *puVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  ulong uVar16;
  undefined8 *******pppppppuVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  undefined8 uVar21;
  long lVar22;
  ulong uVar23;
  int *piVar24;
  ulong uVar25;
  ulong uVar26;
  float *pfVar27;
  ulong uVar28;
  undefined8 *******pppppppuVar29;
  float *pfVar30;
  int *piVar31;
  undefined8 *puVar32;
  long lVar33;
  undefined8 *puVar34;
  uint *puVar35;
  undefined8 uVar36;
  ulong uVar37;
  long lVar38;
  long *plVar39;
  long lVar40;
  long *plVar41;
  uint uVar42;
  byte *pbVar43;
  char *pcVar44;
  byte *pbVar45;
  char *pcVar46;
  uint uVar47;
  int iVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar56;
  ulong uVar55;
  int iVar57;
  int iVar58;
  ulong uVar59;
  undefined8 ******ppppppuVar60;
  uint local_120;
  uint local_118;
  long local_110;
  long local_108;
  undefined4 *local_100;
  int local_f8;
  int iStack_f4;
  int local_f0;
  int iStack_ec;
  uint local_e8 [2];
  undefined8 *******local_e0 [3];
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88;
  int iStack_84;
  undefined8 local_80;
  int local_78;
  int iStack_74;
  int local_70;
  long local_68;
  
  lVar8 = tpidr_el0;
  local_68 = *(long *)(lVar8 + 0x28);
  uVar15 = FUN_003d9114(param_1,param_2,0,&local_100);
  if ((((int)uVar15 != 0) || (uVar15 = FUN_003d9114(param_1,param_2,1,&local_108), (int)uVar15 != 0)
      ) || (uVar15 = FUN_003d9270(param_1,param_2,0,&local_110), (int)uVar15 != 0))
  goto LAB_002a04fc;
  uVar16 = FUN_003d9be8(local_100,local_108);
  switch(*local_100) {
  case 1:
    if ((uVar16 & 1) != 0) {
      puVar35 = *(uint **)(local_100 + 4);
      local_118 = *puVar35;
      uVar16 = (ulong)local_118;
      local_88 = local_118;
      if ((int)local_118 < 6) {
        pppppppuVar17 = (undefined8 *******)&local_80;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
        local_80 = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)local_118 << 2);
      uVar37 = *(ulong *)(local_100 + 2);
      if (local_108 == 0) {
        uVar47 = 0;
        uVar25 = 0;
      }
      else {
        puVar35 = *(uint **)(local_108 + 0x10);
        uVar47 = *puVar35;
        local_a8[0] = uVar47;
        if ((int)uVar47 < 6) {
          pppppppuVar17 = local_a0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
          local_a0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
        uVar25 = *(ulong *)(local_108 + 8);
      }
      if (local_110 == 0) {
        uVar42 = 0;
        uVar23 = 0;
      }
      else {
        puVar35 = *(uint **)(local_110 + 0x10);
        uVar42 = *puVar35;
        if ((int)uVar42 < 6) {
          pppppppuVar17 = local_c0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar42 << 2);
          local_c0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar42 << 2);
        uVar23 = *(ulong *)(local_110 + 8);
      }
      if ((int)local_118 < 6) {
        if (0 < (int)local_118) {
          pppppppuVar17 = (undefined8 *******)&local_80;
          goto LAB_0029f87c;
        }
        uVar16 = 1;
      }
      else {
        pppppppuVar17 = local_80;
LAB_0029f87c:
        if (local_118 < 8) {
          uVar26 = 0;
          iVar49 = 1;
LAB_0029f8d8:
          lVar38 = uVar16 - uVar26;
          piVar24 = (int *)((long)pppppppuVar17 + uVar26 * 4);
          do {
            lVar38 = lVar38 + -1;
            iVar49 = *piVar24 * iVar49;
            piVar24 = piVar24 + 1;
          } while (lVar38 != 0);
        }
        else {
          uVar26 = uVar16 & 0xfffffff8;
          pppppppuVar29 = pppppppuVar17 + 2;
          iVar49 = 1;
          iVar51 = 1;
          iVar48 = 1;
          iVar50 = 1;
          iVar52 = 1;
          iVar53 = 1;
          iVar54 = 1;
          iVar56 = 1;
          uVar28 = uVar26;
          do {
            pppppppuVar1 = pppppppuVar29 + -2;
            pppppppuVar10 = pppppppuVar29 + -1;
            pppppppuVar12 = pppppppuVar29 + 1;
            ppppppuVar60 = *pppppppuVar29;
            uVar28 = uVar28 - 8;
            pppppppuVar29 = pppppppuVar29 + 4;
            iVar49 = (int)*pppppppuVar1 * iVar49;
            iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
            iVar48 = (int)*pppppppuVar10 * iVar48;
            iVar50 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar50;
            iVar52 = (int)ppppppuVar60 * iVar52;
            iVar53 = (int)((ulong)ppppppuVar60 >> 0x20) * iVar53;
            iVar54 = (int)*pppppppuVar12 * iVar54;
            iVar56 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar56;
          } while (uVar28 != 0);
          iVar49 = iVar52 * iVar49 * iVar54 * iVar48 * iVar53 * iVar51 * iVar56 * iVar50;
          if (uVar26 != uVar16) goto LAB_0029f8d8;
        }
        if (iVar49 < 1) break;
        uVar16 = (ulong)iVar49;
      }
      if (uVar16 < 8) {
        uVar28 = 0;
      }
      else {
        uVar28 = 0;
        if ((uVar37 + uVar16 * 4 <= uVar23 || uVar23 + uVar16 <= uVar37) &&
           (uVar25 + uVar16 * 4 <= uVar23 || uVar23 + uVar16 <= uVar25)) {
          uVar28 = uVar16 & 0xfffffffffffffff8;
          puVar32 = (undefined8 *)(uVar37 + 0x10);
          puVar34 = (undefined8 *)(uVar25 + 0x10);
          lVar38 = uVar23 + 4;
          uVar26 = uVar28;
          do {
            puVar2 = puVar32 + -2;
            puVar9 = puVar32 + -1;
            puVar11 = puVar32 + 1;
            uVar15 = *puVar32;
            puVar3 = puVar34 + -2;
            puVar13 = puVar34 + -1;
            puVar14 = puVar34 + 1;
            uVar36 = *puVar34;
            puVar32 = puVar32 + 4;
            puVar34 = puVar34 + 4;
            uVar26 = uVar26 - 8;
            uVar55 = CONCAT26(-(ushort)((float)((ulong)*puVar9 >> 0x20) <=
                                       (float)((ulong)*puVar13 >> 0x20)),
                              CONCAT24(-(ushort)((float)*puVar9 <= (float)*puVar13),
                                       CONCAT22(-(ushort)((float)((ulong)*puVar2 >> 0x20) <=
                                                         (float)((ulong)*puVar3 >> 0x20)),
                                                -(ushort)((float)*puVar2 <= (float)*puVar3)))) &
                     0x1000100010001;
            uVar59 = CONCAT26(-(ushort)((float)((ulong)*puVar11 >> 0x20) <=
                                       (float)((ulong)*puVar14 >> 0x20)),
                              CONCAT24(-(ushort)((float)*puVar11 <= (float)*puVar14),
                                       CONCAT22(-(ushort)((float)((ulong)uVar15 >> 0x20) <=
                                                         (float)((ulong)uVar36 >> 0x20)),
                                                -(ushort)((float)uVar15 <= (float)uVar36)))) &
                     0x1000100010001;
            *(ulong *)(lVar38 + -4) =
                 CONCAT44(CONCAT13((char)(uVar59 >> 0x30),
                                   CONCAT12((char)(uVar59 >> 0x20),
                                            CONCAT11((char)(uVar59 >> 0x10),(char)uVar59))),
                          CONCAT13((char)(uVar55 >> 0x30),
                                   CONCAT12((char)(uVar55 >> 0x20),
                                            CONCAT11((char)(uVar55 >> 0x10),(char)uVar55))));
            lVar38 = lVar38 + 8;
          } while (uVar26 != 0);
          if (uVar16 == uVar28) break;
        }
      }
      lVar38 = uVar16 - uVar28;
      lVar40 = uVar23 + uVar28;
      pfVar27 = (float *)(uVar25 + uVar28 * 4);
      pfVar30 = (float *)(uVar37 + uVar28 * 4);
      do {
        lVar38 = lVar38 + -1;
        *(bool *)lVar40 = *pfVar30 <= *pfVar27;
        lVar40 = lVar40 + 1;
        pfVar27 = pfVar27 + 1;
        pfVar30 = pfVar30 + 1;
      } while (lVar38 != 0);
      break;
    }
    puVar35 = *(uint **)(local_100 + 4);
    uVar47 = *puVar35;
    local_a8[0] = uVar47;
    if ((int)uVar47 < 6) {
      pppppppuVar17 = local_a0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
      local_a0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
    uVar15 = *(undefined8 *)(local_100 + 2);
    if (local_108 == 0) {
      uVar36 = 0;
      local_c8[0] = 0;
    }
    else {
      puVar35 = *(uint **)(local_108 + 0x10);
      uVar47 = *puVar35;
      local_c8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      uVar36 = *(undefined8 *)(local_108 + 8);
    }
    if (local_110 == 0) {
      uVar21 = 0;
      local_e8[0] = 0;
    }
    else {
      puVar35 = *(uint **)(local_110 + 0x10);
      uVar47 = *puVar35;
      local_e8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_e0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_e0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      uVar21 = *(undefined8 *)(local_110 + 8);
    }
    FUN_002a7110(&local_88,local_a8,uVar15,local_c8,uVar36,local_e8,uVar21);
joined_r0x0029f83c:
    if ((5 < (int)local_e8[0]) && (local_e0[0] != (undefined8 *******)0x0)) {
      free(local_e0[0]);
    }
    pppppppuVar17 = local_a0[0];
    local_118 = local_a8[0];
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
      pppppppuVar17 = local_a0[0];
      local_118 = local_a8[0];
    }
    goto joined_r0x002a0194;
  case 2:
    if ((uVar16 & 1) == 0) {
      puVar35 = *(uint **)(local_100 + 4);
      uVar47 = *puVar35;
      local_a8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      uVar15 = *(undefined8 *)(local_100 + 2);
      if (local_108 == 0) {
        uVar36 = 0;
        local_c8[0] = 0;
      }
      else {
        puVar35 = *(uint **)(local_108 + 0x10);
        uVar47 = *puVar35;
        local_c8[0] = uVar47;
        if ((int)uVar47 < 6) {
          pppppppuVar17 = local_c0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
          local_c0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
        uVar36 = *(undefined8 *)(local_108 + 8);
      }
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar35 = *(uint **)(local_110 + 0x10);
        uVar47 = *puVar35;
        local_e8[0] = uVar47;
        if ((int)uVar47 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a7418(&local_88,local_a8,uVar15,local_c8,uVar36,local_e8,uVar21);
      goto joined_r0x0029f83c;
    }
    puVar35 = *(uint **)(local_100 + 4);
    local_118 = *puVar35;
    uVar16 = (ulong)local_118;
    local_88 = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = (undefined8 *******)&local_80;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
      local_80 = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar35 + 1,(long)(int)local_118 << 2);
    uVar37 = *(ulong *)(local_100 + 2);
    if (local_108 == 0) {
      uVar47 = 0;
      uVar25 = 0;
    }
    else {
      puVar35 = *(uint **)(local_108 + 0x10);
      uVar47 = *puVar35;
      local_a8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      uVar25 = *(ulong *)(local_108 + 8);
    }
    if (local_110 == 0) {
      uVar42 = 0;
      uVar23 = 0;
    }
    else {
      puVar35 = *(uint **)(local_110 + 0x10);
      uVar42 = *puVar35;
      if ((int)uVar42 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar42 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar42 << 2);
      uVar23 = *(ulong *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = (undefined8 *******)&local_80;
        goto LAB_0029f938;
      }
      uVar16 = 1;
    }
    else {
      pppppppuVar17 = local_80;
LAB_0029f938:
      if (local_118 < 8) {
        uVar26 = 0;
        iVar49 = 1;
LAB_0029f994:
        lVar38 = uVar16 - uVar26;
        piVar24 = (int *)((long)pppppppuVar17 + uVar26 * 4);
        do {
          lVar38 = lVar38 + -1;
          iVar49 = *piVar24 * iVar49;
          piVar24 = piVar24 + 1;
        } while (lVar38 != 0);
      }
      else {
        uVar26 = uVar16 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar49 = 1;
        iVar51 = 1;
        iVar48 = 1;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar56 = 1;
        uVar28 = uVar26;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar60 = *pppppppuVar29;
          uVar28 = uVar28 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar49 = (int)*pppppppuVar1 * iVar49;
          iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
          iVar48 = (int)*pppppppuVar10 * iVar48;
          iVar50 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar50;
          iVar52 = (int)ppppppuVar60 * iVar52;
          iVar53 = (int)((ulong)ppppppuVar60 >> 0x20) * iVar53;
          iVar54 = (int)*pppppppuVar12 * iVar54;
          iVar56 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar56;
        } while (uVar28 != 0);
        iVar49 = iVar52 * iVar49 * iVar54 * iVar48 * iVar53 * iVar51 * iVar56 * iVar50;
        if (uVar26 != uVar16) goto LAB_0029f994;
      }
      if (iVar49 < 1) break;
      uVar16 = (ulong)iVar49;
    }
    if (uVar16 < 8) {
      uVar28 = 0;
    }
    else {
      uVar28 = 0;
      if ((uVar37 + uVar16 * 4 <= uVar23 || uVar23 + uVar16 <= uVar37) &&
         (uVar25 + uVar16 * 4 <= uVar23 || uVar23 + uVar16 <= uVar25)) {
        uVar28 = uVar16 & 0xfffffffffffffff8;
        puVar32 = (undefined8 *)(uVar37 + 0x10);
        puVar34 = (undefined8 *)(uVar25 + 0x10);
        lVar38 = uVar23 + 4;
        uVar26 = uVar28;
        do {
          puVar2 = puVar32 + -2;
          puVar9 = puVar32 + -1;
          puVar11 = puVar32 + 1;
          uVar15 = *puVar32;
          puVar3 = puVar34 + -2;
          puVar13 = puVar34 + -1;
          puVar14 = puVar34 + 1;
          uVar36 = *puVar34;
          puVar32 = puVar32 + 4;
          puVar34 = puVar34 + 4;
          uVar26 = uVar26 - 8;
          uVar55 = CONCAT26(-(ushort)((int)((ulong)*puVar9 >> 0x20) <=
                                     (int)((ulong)*puVar13 >> 0x20)),
                            CONCAT24(-(ushort)((int)*puVar9 <= (int)*puVar13),
                                     CONCAT22(-(ushort)((int)((ulong)*puVar2 >> 0x20) <=
                                                       (int)((ulong)*puVar3 >> 0x20)),
                                              -(ushort)((int)*puVar2 <= (int)*puVar3)))) &
                   0x1000100010001;
          uVar59 = CONCAT26(-(ushort)((int)((ulong)*puVar11 >> 0x20) <=
                                     (int)((ulong)*puVar14 >> 0x20)),
                            CONCAT24(-(ushort)((int)*puVar11 <= (int)*puVar14),
                                     CONCAT22(-(ushort)((int)((ulong)uVar15 >> 0x20) <=
                                                       (int)((ulong)uVar36 >> 0x20)),
                                              -(ushort)((int)uVar15 <= (int)uVar36)))) &
                   0x1000100010001;
          *(ulong *)(lVar38 + -4) =
               CONCAT44(CONCAT13((char)(uVar59 >> 0x30),
                                 CONCAT12((char)(uVar59 >> 0x20),
                                          CONCAT11((char)(uVar59 >> 0x10),(char)uVar59))),
                        CONCAT13((char)(uVar55 >> 0x30),
                                 CONCAT12((char)(uVar55 >> 0x20),
                                          CONCAT11((char)(uVar55 >> 0x10),(char)uVar55))));
          lVar38 = lVar38 + 8;
        } while (uVar26 != 0);
        if (uVar16 == uVar28) break;
      }
    }
    lVar38 = uVar16 - uVar28;
    lVar40 = uVar23 + uVar28;
    piVar24 = (int *)(uVar25 + uVar28 * 4);
    piVar31 = (int *)(uVar37 + uVar28 * 4);
    do {
      lVar38 = lVar38 + -1;
      *(bool *)lVar40 = *piVar31 <= *piVar24;
      lVar40 = lVar40 + 1;
      piVar24 = piVar24 + 1;
      piVar31 = piVar31 + 1;
    } while (lVar38 != 0);
    break;
  case 3:
    iVar49 = local_100[7];
    iVar51 = *(int *)(local_108 + 0x1c);
    iVar48 = -iVar49;
    iVar50 = -iVar51;
    FUN_003da388((double)(float)local_100[6],&iStack_ec,&local_f0);
    FUN_003da388((double)*(float *)(local_108 + 0x18),&iStack_f4,&local_f8);
    lVar38 = (long)iStack_ec;
    lVar40 = (long)iStack_f4;
    local_88 = 8;
    local_80 = (undefined8 *******)CONCAT44(local_f0,iStack_ec);
    iStack_74 = iStack_f4;
    local_70 = local_f8;
    iStack_84 = iVar48;
    local_78 = iVar50;
    if ((uVar16 & 1) == 0) {
      puVar35 = *(uint **)(local_100 + 4);
      uVar47 = *puVar35;
      local_a8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      puVar35 = *(uint **)(local_108 + 0x10);
      uVar15 = *(undefined8 *)(local_100 + 2);
      uVar47 = *puVar35;
      local_c8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      uVar36 = *(undefined8 *)(local_108 + 8);
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar35 = *(uint **)(local_110 + 0x10);
        uVar47 = *puVar35;
        local_e8[0] = uVar47;
        if ((int)uVar47 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a7a38(&local_88,local_a8,uVar15,local_c8,uVar36,local_e8,uVar21);
      goto joined_r0x0029f83c;
    }
    puVar35 = *(uint **)(local_100 + 4);
    local_118 = *puVar35;
    uVar16 = (ulong)local_118;
    local_a8[0] = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = local_a0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
      local_a0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar35 + 1,(long)(int)local_118 << 2);
    puVar35 = *(uint **)(local_108 + 0x10);
    pbVar43 = *(byte **)(local_100 + 2);
    local_120 = *puVar35;
    local_c8[0] = local_120;
    if ((int)local_120 < 6) {
      pppppppuVar17 = local_c0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)local_120 << 2);
      local_c0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar35 + 1,(long)(int)local_120 << 2);
    pbVar45 = *(byte **)(local_108 + 8);
    if (local_110 == 0) {
      lVar22 = 0;
      uVar47 = 0;
    }
    else {
      puVar35 = *(uint **)(local_110 + 0x10);
      uVar47 = *puVar35;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_e0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_e0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      lVar22 = *(long *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = local_a0;
        goto LAB_0029f48c;
      }
      lVar33 = 1;
    }
    else {
      pppppppuVar17 = local_a0[0];
LAB_0029f48c:
      if (local_118 < 8) {
        uVar25 = 0;
        iVar48 = 1;
LAB_0029f4e8:
        lVar33 = uVar16 - uVar25;
        piVar24 = (int *)((long)pppppppuVar17 + uVar25 * 4);
        do {
          lVar33 = lVar33 + -1;
          iVar48 = *piVar24 * iVar48;
          piVar24 = piVar24 + 1;
        } while (lVar33 != 0);
      }
      else {
        uVar25 = uVar16 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar48 = 1;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar56 = 1;
        iVar57 = 1;
        iVar58 = 1;
        uVar37 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar60 = *pppppppuVar29;
          uVar37 = uVar37 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar48 = (int)*pppppppuVar1 * iVar48;
          iVar50 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar50;
          iVar52 = (int)*pppppppuVar10 * iVar52;
          iVar53 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar53;
          iVar54 = (int)ppppppuVar60 * iVar54;
          iVar56 = (int)((ulong)ppppppuVar60 >> 0x20) * iVar56;
          iVar57 = (int)*pppppppuVar12 * iVar57;
          iVar58 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar58;
        } while (uVar37 != 0);
        iVar48 = iVar54 * iVar48 * iVar57 * iVar52 * iVar56 * iVar50 * iVar58 * iVar53;
        if (uVar25 != uVar16) goto LAB_0029f4e8;
      }
      if (iVar48 < 1) goto LAB_002a04b8;
      lVar33 = (long)iVar48;
    }
    uVar6 = -local_f0;
    uVar7 = -local_f8;
    uVar42 = ~(uint)(-1L << ((ulong)uVar6 & 0x3f));
    uVar5 = ~(uint)(-1L << ((ulong)uVar7 & 0x3f));
    iVar48 = (int)uVar42 >> 1;
    iVar50 = (int)uVar5 >> 1;
    if (iStack_ec == -0x80000000) {
      if (iStack_f4 == -0x80000000) {
        do {
          iVar52 = ((uint)*pbVar43 - iVar49) * 0x100;
          if (iVar52 == -0x80000000) {
            uVar18 = 0x7fffffff;
          }
          else {
            lVar40 = (long)iVar52 * -0x80000000;
            lVar38 = 0x40000000;
            if (lVar40 < 0) {
              lVar38 = -0x3fffffff;
            }
            uVar16 = lVar38 + lVar40;
            uVar37 = uVar16 + 0x7fffffff;
            if (-1 < (long)uVar16) {
              uVar37 = uVar16;
            }
            uVar18 = (uint)(uVar37 >> 0x1f);
          }
          iVar53 = ((uint)*pbVar45 - iVar51) * 0x100;
          iVar52 = (int)uVar18 >> (uVar6 & 0x1f);
          if (iVar48 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar42)) {
            iVar52 = iVar52 + 1;
          }
          if (iVar53 == -0x80000000) {
            uVar18 = 0x7fffffff;
          }
          else {
            lVar40 = (long)iVar53 * -0x80000000;
            lVar38 = 0x40000000;
            if (lVar40 < 0) {
              lVar38 = -0x3fffffff;
            }
            uVar16 = lVar38 + lVar40;
            uVar37 = uVar16 + 0x7fffffff;
            if (-1 < (long)uVar16) {
              uVar37 = uVar16;
            }
            uVar18 = (uint)(uVar37 >> 0x1f);
          }
          iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar53 = iVar53 + 1;
          }
          pbVar45 = pbVar45 + 1;
          lVar33 = lVar33 + -1;
          *(bool *)lVar22 = iVar52 <= iVar53;
          pbVar43 = pbVar43 + 1;
          lVar22 = lVar22 + 1;
        } while (lVar33 != 0);
      }
      else {
        do {
          iVar52 = ((uint)*pbVar43 - iVar49) * 0x100;
          if (iVar52 == -0x80000000) {
            uVar18 = 0x7fffffff;
          }
          else {
            lVar20 = (long)iVar52 * -0x80000000;
            lVar38 = 0x40000000;
            if (lVar20 < 0) {
              lVar38 = -0x3fffffff;
            }
            uVar16 = lVar38 + lVar20;
            uVar37 = uVar16 + 0x7fffffff;
            if (-1 < (long)uVar16) {
              uVar37 = uVar16;
            }
            uVar18 = (uint)(uVar37 >> 0x1f);
          }
          iVar53 = ((uint)*pbVar45 - iVar51) * 0x100;
          iVar52 = (int)uVar18 >> (uVar6 & 0x1f);
          if (iVar48 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar42)) {
            iVar52 = iVar52 + 1;
          }
          lVar38 = lVar40;
          if (iVar53 != iStack_f4) {
            lVar38 = (long)iVar53;
          }
          lVar20 = 0x40000000;
          if (lVar38 * lVar40 < 0) {
            lVar20 = -0x3fffffff;
          }
          uVar16 = lVar20 + lVar38 * lVar40;
          uVar37 = uVar16 + 0x7fffffff;
          if (-1 < (long)uVar16) {
            uVar37 = uVar16;
          }
          uVar18 = (uint)(uVar37 >> 0x1f);
          iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar53 = iVar53 + 1;
          }
          pbVar45 = pbVar45 + 1;
          lVar33 = lVar33 + -1;
          *(bool *)lVar22 = iVar52 <= iVar53;
          pbVar43 = pbVar43 + 1;
          lVar22 = lVar22 + 1;
        } while (lVar33 != 0);
      }
    }
    else if (iStack_f4 == -0x80000000) {
      do {
        uVar18 = 0x7fffffff;
        iVar52 = ((uint)*pbVar43 - iVar49) * 0x100;
        lVar40 = lVar38;
        if (iVar52 != iStack_ec) {
          lVar40 = (long)iVar52;
        }
        lVar20 = 0x40000000;
        if (lVar40 * lVar38 < 0) {
          lVar20 = -0x3fffffff;
        }
        uVar16 = lVar20 + lVar40 * lVar38;
        uVar37 = uVar16 + 0x7fffffff;
        if (-1 < (long)uVar16) {
          uVar37 = uVar16;
        }
        uVar19 = (uint)(uVar37 >> 0x1f);
        iVar53 = ((uint)*pbVar45 - iVar51) * 0x100;
        iVar52 = (int)uVar19 >> (uVar6 & 0x1f);
        if (iVar48 - ((int)uVar19 >> 0x1f) < (int)(uVar19 & uVar42)) {
          iVar52 = iVar52 + 1;
        }
        if (iVar53 != -0x80000000) {
          lVar20 = (long)iVar53 * -0x80000000;
          lVar40 = 0x40000000;
          if (lVar20 < 0) {
            lVar40 = -0x3fffffff;
          }
          uVar16 = lVar40 + lVar20;
          uVar37 = uVar16 + 0x7fffffff;
          if (-1 < (long)uVar16) {
            uVar37 = uVar16;
          }
          uVar18 = (uint)(uVar37 >> 0x1f);
        }
        iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
        if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
          iVar53 = iVar53 + 1;
        }
        pbVar45 = pbVar45 + 1;
        lVar33 = lVar33 + -1;
        *(bool *)lVar22 = iVar52 <= iVar53;
        pbVar43 = pbVar43 + 1;
        lVar22 = lVar22 + 1;
      } while (lVar33 != 0);
    }
    else {
      do {
        iVar52 = ((uint)*pbVar43 - iVar49) * 0x100;
        lVar20 = lVar38;
        if (iVar52 != iStack_ec) {
          lVar20 = (long)iVar52;
        }
        lVar4 = 0x40000000;
        if (lVar20 * lVar38 < 0) {
          lVar4 = -0x3fffffff;
        }
        uVar16 = lVar4 + lVar20 * lVar38;
        uVar37 = uVar16 + 0x7fffffff;
        if (-1 < (long)uVar16) {
          uVar37 = uVar16;
        }
        uVar18 = (uint)(uVar37 >> 0x1f);
        iVar53 = ((uint)*pbVar45 - iVar51) * 0x100;
        iVar52 = (int)uVar18 >> (uVar6 & 0x1f);
        if (iVar48 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar42)) {
          iVar52 = iVar52 + 1;
        }
        lVar20 = lVar40;
        if (iVar53 != iStack_f4) {
          lVar20 = (long)iVar53;
        }
        lVar4 = 0x40000000;
        if (lVar20 * lVar40 < 0) {
          lVar4 = -0x3fffffff;
        }
        uVar16 = lVar4 + lVar20 * lVar40;
        uVar37 = uVar16 + 0x7fffffff;
        if (-1 < (long)uVar16) {
          uVar37 = uVar16;
        }
        uVar18 = (uint)(uVar37 >> 0x1f);
        iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
        if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
          iVar53 = iVar53 + 1;
        }
        lVar33 = lVar33 + -1;
        *(bool *)lVar22 = iVar52 <= iVar53;
        lVar22 = lVar22 + 1;
        pbVar43 = pbVar43 + 1;
        pbVar45 = pbVar45 + 1;
      } while (lVar33 != 0);
    }
    goto LAB_002a04b8;
  case 4:
    if ((uVar16 & 1) == 0) {
      puVar35 = *(uint **)(local_100 + 4);
      uVar47 = *puVar35;
      local_a8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      uVar15 = *(undefined8 *)(local_100 + 2);
      if (local_108 == 0) {
        uVar36 = 0;
        local_c8[0] = 0;
      }
      else {
        puVar35 = *(uint **)(local_108 + 0x10);
        uVar47 = *puVar35;
        local_c8[0] = uVar47;
        if ((int)uVar47 < 6) {
          pppppppuVar17 = local_c0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
          local_c0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
        uVar36 = *(undefined8 *)(local_108 + 8);
      }
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar35 = *(uint **)(local_110 + 0x10);
        uVar47 = *puVar35;
        local_e8[0] = uVar47;
        if ((int)uVar47 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a7728(&local_88,local_a8,uVar15,local_c8,uVar36,local_e8,uVar21);
      goto joined_r0x0029f83c;
    }
    puVar35 = *(uint **)(local_100 + 4);
    local_118 = *puVar35;
    uVar16 = (ulong)local_118;
    local_88 = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = (undefined8 *******)&local_80;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
      local_80 = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar35 + 1,(long)(int)local_118 << 2);
    plVar39 = *(long **)(local_100 + 2);
    if (local_108 == 0) {
      uVar47 = 0;
      plVar41 = (long *)0x0;
    }
    else {
      puVar35 = *(uint **)(local_108 + 0x10);
      uVar47 = *puVar35;
      local_a8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      plVar41 = *(long **)(local_108 + 8);
    }
    if (local_110 == 0) {
      uVar42 = 0;
      lVar38 = 0;
    }
    else {
      puVar35 = *(uint **)(local_110 + 0x10);
      uVar42 = *puVar35;
      if ((int)uVar42 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar42 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar42 << 2);
      lVar38 = *(long *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = (undefined8 *******)&local_80;
        goto LAB_0029f9f4;
      }
      lVar40 = 1;
LAB_002a014c:
      do {
        lVar40 = lVar40 + -1;
        *(bool *)lVar38 = *plVar39 <= *plVar41;
        lVar38 = lVar38 + 1;
        plVar39 = plVar39 + 1;
        plVar41 = plVar41 + 1;
      } while (lVar40 != 0);
    }
    else {
      pppppppuVar17 = local_80;
LAB_0029f9f4:
      if (local_118 < 8) {
        uVar25 = 0;
        iVar49 = 1;
LAB_0029fa50:
        lVar40 = uVar16 - uVar25;
        piVar24 = (int *)((long)pppppppuVar17 + uVar25 * 4);
        do {
          lVar40 = lVar40 + -1;
          iVar49 = *piVar24 * iVar49;
          piVar24 = piVar24 + 1;
        } while (lVar40 != 0);
      }
      else {
        uVar25 = uVar16 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar49 = 1;
        iVar51 = 1;
        iVar48 = 1;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar56 = 1;
        uVar37 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar60 = *pppppppuVar29;
          uVar37 = uVar37 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar49 = (int)*pppppppuVar1 * iVar49;
          iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
          iVar48 = (int)*pppppppuVar10 * iVar48;
          iVar50 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar50;
          iVar52 = (int)ppppppuVar60 * iVar52;
          iVar53 = (int)((ulong)ppppppuVar60 >> 0x20) * iVar53;
          iVar54 = (int)*pppppppuVar12 * iVar54;
          iVar56 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar56;
        } while (uVar37 != 0);
        iVar49 = iVar52 * iVar49 * iVar54 * iVar48 * iVar53 * iVar51 * iVar56 * iVar50;
        if (uVar25 != uVar16) goto LAB_0029fa50;
      }
      if (0 < iVar49) {
        lVar40 = (long)iVar49;
        goto LAB_002a014c;
      }
    }
    break;
  default:
    (**(code **)(param_1 + 0x28))(param_1,"Does not support type %d, requires float|int|uint8");
    uVar15 = 1;
    goto LAB_002a04fc;
  case 9:
    iVar49 = local_100[7];
    iVar51 = *(int *)(local_108 + 0x1c);
    iVar48 = -iVar49;
    iVar50 = -iVar51;
    FUN_003da388((double)(float)local_100[6],&iStack_ec,&local_f0);
    FUN_003da388((double)*(float *)(local_108 + 0x18),&iStack_f4,&local_f8);
    lVar38 = (long)iStack_ec;
    lVar40 = (long)iStack_f4;
    local_88 = 8;
    local_80 = (undefined8 *******)CONCAT44(local_f0,iStack_ec);
    iStack_74 = iStack_f4;
    local_70 = local_f8;
    iStack_84 = iVar48;
    local_78 = iVar50;
    if ((uVar16 & 1) == 0) {
      puVar35 = *(uint **)(local_100 + 4);
      uVar47 = *puVar35;
      local_a8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      puVar35 = *(uint **)(local_108 + 0x10);
      uVar15 = *(undefined8 *)(local_100 + 2);
      uVar47 = *puVar35;
      local_c8[0] = uVar47;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      uVar36 = *(undefined8 *)(local_108 + 8);
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar35 = *(uint **)(local_110 + 0x10);
        uVar47 = *puVar35;
        local_e8[0] = uVar47;
        if ((int)uVar47 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a7eb0(&local_88,local_a8,uVar15,local_c8,uVar36,local_e8,uVar21);
      goto joined_r0x0029f83c;
    }
    puVar35 = *(uint **)(local_100 + 4);
    local_118 = *puVar35;
    uVar16 = (ulong)local_118;
    local_a8[0] = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = local_a0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
      local_a0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar35 + 1,(long)(int)local_118 << 2);
    puVar35 = *(uint **)(local_108 + 0x10);
    pcVar44 = *(char **)(local_100 + 2);
    local_120 = *puVar35;
    local_c8[0] = local_120;
    if ((int)local_120 < 6) {
      pppppppuVar17 = local_c0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)local_120 << 2);
      local_c0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar35 + 1,(long)(int)local_120 << 2);
    pcVar46 = *(char **)(local_108 + 8);
    if (local_110 == 0) {
      lVar22 = 0;
      uVar47 = 0;
    }
    else {
      puVar35 = *(uint **)(local_110 + 0x10);
      uVar47 = *puVar35;
      if ((int)uVar47 < 6) {
        pppppppuVar17 = local_e0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar47 << 2);
        local_e0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar35 + 1,(long)(int)uVar47 << 2);
      lVar22 = *(long *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = local_a0;
        goto LAB_0029f778;
      }
      lVar33 = 1;
LAB_0029fd74:
      uVar6 = -local_f0;
      uVar7 = -local_f8;
      uVar42 = ~(uint)(-1L << ((ulong)uVar6 & 0x3f));
      uVar5 = ~(uint)(-1L << ((ulong)uVar7 & 0x3f));
      iVar48 = (int)uVar42 >> 1;
      iVar50 = (int)uVar5 >> 1;
      if (iStack_ec == -0x80000000) {
        if (iStack_f4 == -0x80000000) {
          do {
            iVar52 = (*pcVar44 - iVar49) * 0x100;
            if (iVar52 == -0x80000000) {
              uVar18 = 0x7fffffff;
            }
            else {
              lVar40 = (long)iVar52 * -0x80000000;
              lVar38 = 0x40000000;
              if (lVar40 < 0) {
                lVar38 = -0x3fffffff;
              }
              uVar16 = lVar38 + lVar40;
              uVar37 = uVar16 + 0x7fffffff;
              if (-1 < (long)uVar16) {
                uVar37 = uVar16;
              }
              uVar18 = (uint)(uVar37 >> 0x1f);
            }
            iVar53 = (*pcVar46 - iVar51) * 0x100;
            iVar52 = (int)uVar18 >> (uVar6 & 0x1f);
            if (iVar48 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar42)) {
              iVar52 = iVar52 + 1;
            }
            if (iVar53 == -0x80000000) {
              uVar18 = 0x7fffffff;
            }
            else {
              lVar40 = (long)iVar53 * -0x80000000;
              lVar38 = 0x40000000;
              if (lVar40 < 0) {
                lVar38 = -0x3fffffff;
              }
              uVar16 = lVar38 + lVar40;
              uVar37 = uVar16 + 0x7fffffff;
              if (-1 < (long)uVar16) {
                uVar37 = uVar16;
              }
              uVar18 = (uint)(uVar37 >> 0x1f);
            }
            iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
            if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
              iVar53 = iVar53 + 1;
            }
            pcVar46 = pcVar46 + 1;
            lVar33 = lVar33 + -1;
            *(bool *)lVar22 = iVar52 <= iVar53;
            pcVar44 = pcVar44 + 1;
            lVar22 = lVar22 + 1;
          } while (lVar33 != 0);
        }
        else {
          do {
            iVar52 = (*pcVar44 - iVar49) * 0x100;
            if (iVar52 == -0x80000000) {
              uVar18 = 0x7fffffff;
            }
            else {
              lVar20 = (long)iVar52 * -0x80000000;
              lVar38 = 0x40000000;
              if (lVar20 < 0) {
                lVar38 = -0x3fffffff;
              }
              uVar16 = lVar38 + lVar20;
              uVar37 = uVar16 + 0x7fffffff;
              if (-1 < (long)uVar16) {
                uVar37 = uVar16;
              }
              uVar18 = (uint)(uVar37 >> 0x1f);
            }
            iVar53 = (*pcVar46 - iVar51) * 0x100;
            iVar52 = (int)uVar18 >> (uVar6 & 0x1f);
            if (iVar48 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar42)) {
              iVar52 = iVar52 + 1;
            }
            lVar38 = lVar40;
            if (iVar53 != iStack_f4) {
              lVar38 = (long)iVar53;
            }
            lVar20 = 0x40000000;
            if (lVar38 * lVar40 < 0) {
              lVar20 = -0x3fffffff;
            }
            uVar16 = lVar20 + lVar38 * lVar40;
            uVar37 = uVar16 + 0x7fffffff;
            if (-1 < (long)uVar16) {
              uVar37 = uVar16;
            }
            uVar18 = (uint)(uVar37 >> 0x1f);
            iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
            if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
              iVar53 = iVar53 + 1;
            }
            pcVar46 = pcVar46 + 1;
            lVar33 = lVar33 + -1;
            *(bool *)lVar22 = iVar52 <= iVar53;
            pcVar44 = pcVar44 + 1;
            lVar22 = lVar22 + 1;
          } while (lVar33 != 0);
        }
      }
      else if (iStack_f4 == -0x80000000) {
        do {
          uVar18 = 0x7fffffff;
          iVar52 = (*pcVar44 - iVar49) * 0x100;
          lVar40 = lVar38;
          if (iVar52 != iStack_ec) {
            lVar40 = (long)iVar52;
          }
          lVar20 = 0x40000000;
          if (lVar40 * lVar38 < 0) {
            lVar20 = -0x3fffffff;
          }
          uVar16 = lVar20 + lVar40 * lVar38;
          uVar37 = uVar16 + 0x7fffffff;
          if (-1 < (long)uVar16) {
            uVar37 = uVar16;
          }
          uVar19 = (uint)(uVar37 >> 0x1f);
          iVar53 = (*pcVar46 - iVar51) * 0x100;
          iVar52 = (int)uVar19 >> (uVar6 & 0x1f);
          if (iVar48 - ((int)uVar19 >> 0x1f) < (int)(uVar19 & uVar42)) {
            iVar52 = iVar52 + 1;
          }
          if (iVar53 != -0x80000000) {
            lVar20 = (long)iVar53 * -0x80000000;
            lVar40 = 0x40000000;
            if (lVar20 < 0) {
              lVar40 = -0x3fffffff;
            }
            uVar16 = lVar40 + lVar20;
            uVar37 = uVar16 + 0x7fffffff;
            if (-1 < (long)uVar16) {
              uVar37 = uVar16;
            }
            uVar18 = (uint)(uVar37 >> 0x1f);
          }
          iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar53 = iVar53 + 1;
          }
          pcVar46 = pcVar46 + 1;
          lVar33 = lVar33 + -1;
          *(bool *)lVar22 = iVar52 <= iVar53;
          pcVar44 = pcVar44 + 1;
          lVar22 = lVar22 + 1;
        } while (lVar33 != 0);
      }
      else {
        do {
          iVar52 = (*pcVar44 - iVar49) * 0x100;
          lVar20 = lVar38;
          if (iVar52 != iStack_ec) {
            lVar20 = (long)iVar52;
          }
          lVar4 = 0x40000000;
          if (lVar20 * lVar38 < 0) {
            lVar4 = -0x3fffffff;
          }
          uVar16 = lVar4 + lVar20 * lVar38;
          uVar37 = uVar16 + 0x7fffffff;
          if (-1 < (long)uVar16) {
            uVar37 = uVar16;
          }
          uVar18 = (uint)(uVar37 >> 0x1f);
          iVar53 = (*pcVar46 - iVar51) * 0x100;
          iVar52 = (int)uVar18 >> (uVar6 & 0x1f);
          if (iVar48 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar42)) {
            iVar52 = iVar52 + 1;
          }
          lVar20 = lVar40;
          if (iVar53 != iStack_f4) {
            lVar20 = (long)iVar53;
          }
          lVar4 = 0x40000000;
          if (lVar20 * lVar40 < 0) {
            lVar4 = -0x3fffffff;
          }
          uVar16 = lVar4 + lVar20 * lVar40;
          uVar37 = uVar16 + 0x7fffffff;
          if (-1 < (long)uVar16) {
            uVar37 = uVar16;
          }
          uVar18 = (uint)(uVar37 >> 0x1f);
          iVar53 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar53 = iVar53 + 1;
          }
          lVar33 = lVar33 + -1;
          *(bool *)lVar22 = iVar52 <= iVar53;
          lVar22 = lVar22 + 1;
          pcVar44 = pcVar44 + 1;
          pcVar46 = pcVar46 + 1;
        } while (lVar33 != 0);
      }
    }
    else {
      pppppppuVar17 = local_a0[0];
LAB_0029f778:
      if (local_118 < 8) {
        uVar25 = 0;
        iVar48 = 1;
LAB_0029f7d4:
        lVar33 = uVar16 - uVar25;
        piVar24 = (int *)((long)pppppppuVar17 + uVar25 * 4);
        do {
          lVar33 = lVar33 + -1;
          iVar48 = *piVar24 * iVar48;
          piVar24 = piVar24 + 1;
        } while (lVar33 != 0);
      }
      else {
        uVar25 = uVar16 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar48 = 1;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar56 = 1;
        iVar57 = 1;
        iVar58 = 1;
        uVar37 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar60 = *pppppppuVar29;
          uVar37 = uVar37 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar48 = (int)*pppppppuVar1 * iVar48;
          iVar50 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar50;
          iVar52 = (int)*pppppppuVar10 * iVar52;
          iVar53 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar53;
          iVar54 = (int)ppppppuVar60 * iVar54;
          iVar56 = (int)((ulong)ppppppuVar60 >> 0x20) * iVar56;
          iVar57 = (int)*pppppppuVar12 * iVar57;
          iVar58 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar58;
        } while (uVar37 != 0);
        iVar48 = iVar54 * iVar48 * iVar57 * iVar52 * iVar56 * iVar50 * iVar58 * iVar53;
        if (uVar25 != uVar16) goto LAB_0029f7d4;
      }
      if (0 < iVar48) {
        lVar33 = (long)iVar48;
        goto LAB_0029fd74;
      }
    }
LAB_002a04b8:
    if ((5 < (int)uVar47) && (local_e0[0] != (undefined8 *******)0x0)) {
      free(local_e0[0]);
    }
    pppppppuVar17 = local_a0[0];
    if ((5 < (int)local_120) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
      pppppppuVar17 = local_a0[0];
    }
    goto joined_r0x002a0194;
  }
  if ((5 < (int)uVar42) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  pppppppuVar17 = local_80;
  if ((5 < (int)uVar47) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
    pppppppuVar17 = local_80;
  }
joined_r0x002a0194:
  if ((5 < (int)local_118) && (pppppppuVar17 != (undefined8 *******)0x0)) {
    free(pppppppuVar17);
  }
  uVar15 = 0;
LAB_002a04fc:
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar15);
  }
  return;
}

