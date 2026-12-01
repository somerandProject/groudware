// rea decompile_all
// name: FUN_0029875c
// address: 0x29875c
// body: available
// range: 0x29875c-0x29a3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x29a3c4 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_0029875c(long param_1,undefined8 param_2)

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
  uint uVar15;
  undefined8 uVar16;
  undefined8 *******pppppppuVar17;
  uint uVar18;
  uint uVar19;
  long lVar20;
  undefined8 uVar21;
  ulong uVar22;
  long lVar23;
  int *piVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  float *pfVar28;
  undefined8 *******pppppppuVar29;
  int *piVar30;
  float *pfVar31;
  undefined8 *puVar32;
  long lVar33;
  undefined8 *puVar34;
  ulong *puVar35;
  uint *puVar36;
  byte *pbVar37;
  char *pcVar38;
  undefined8 uVar39;
  ulong uVar40;
  long *plVar41;
  long lVar42;
  long *plVar43;
  uint uVar44;
  long lVar45;
  ulong uVar46;
  byte *pbVar47;
  char *pcVar48;
  int iVar49;
  int iVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar58;
  ulong uVar56;
  ulong uVar57;
  int iVar59;
  int iVar62;
  ulong uVar61;
  ulong uVar60;
  ulong uVar63;
  ulong uVar65;
  ulong uVar64;
  undefined8 uVar66;
  ulong uVar67;
  undefined8 ******ppppppuVar68;
  undefined8 uVar69;
  undefined8 uVar70;
  undefined8 uVar71;
  undefined8 uVar72;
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
  uVar16 = FUN_003d9114(param_1,param_2,0,&local_100);
  if ((((int)uVar16 != 0) || (uVar16 = FUN_003d9114(param_1,param_2,1,&local_108), (int)uVar16 != 0)
      ) || (uVar16 = FUN_003d9270(param_1,param_2,0,&local_110), (int)uVar16 != 0))
  goto LAB_0029a394;
  uVar15 = FUN_003d9be8(local_100,local_108);
  switch(*local_100) {
  case 1:
    if ((uVar15 & 1) != 0) {
      puVar36 = *(uint **)(local_100 + 4);
      local_118 = *puVar36;
      uVar46 = (ulong)local_118;
      local_88 = local_118;
      if ((int)local_118 < 6) {
        pppppppuVar17 = (undefined8 *******)&local_80;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar46 << 2);
        local_80 = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_118 << 2);
      uVar40 = *(ulong *)(local_100 + 2);
      if (local_108 == 0) {
        uVar15 = 0;
        uVar26 = 0;
      }
      else {
        puVar36 = *(uint **)(local_108 + 0x10);
        uVar15 = *puVar36;
        local_a8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_a0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_a0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar26 = *(ulong *)(local_108 + 8);
      }
      if (local_110 == 0) {
        uVar44 = 0;
        uVar22 = 0;
      }
      else {
        puVar36 = *(uint **)(local_110 + 0x10);
        uVar44 = *puVar36;
        if ((int)uVar44 < 6) {
          pppppppuVar17 = local_c0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar44 << 2);
          local_c0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar44 << 2);
        uVar22 = *(ulong *)(local_110 + 8);
      }
      if ((int)local_118 < 6) {
        if (0 < (int)local_118) {
          pppppppuVar17 = (undefined8 *******)&local_80;
          goto LAB_002996b8;
        }
        uVar46 = 1;
      }
      else {
        pppppppuVar17 = local_80;
LAB_002996b8:
        if (local_118 < 8) {
          uVar25 = 0;
          iVar49 = 1;
LAB_00299714:
          lVar42 = uVar46 - uVar25;
          piVar24 = (int *)((long)pppppppuVar17 + uVar25 * 4);
          do {
            lVar42 = lVar42 + -1;
            iVar49 = *piVar24 * iVar49;
            piVar24 = piVar24 + 1;
          } while (lVar42 != 0);
        }
        else {
          uVar25 = uVar46 & 0xfffffff8;
          pppppppuVar29 = pppppppuVar17 + 2;
          iVar49 = 1;
          iVar51 = 1;
          iVar50 = 1;
          iVar52 = 1;
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar58 = 1;
          uVar27 = uVar25;
          do {
            pppppppuVar1 = pppppppuVar29 + -2;
            pppppppuVar10 = pppppppuVar29 + -1;
            pppppppuVar12 = pppppppuVar29 + 1;
            ppppppuVar68 = *pppppppuVar29;
            uVar27 = uVar27 - 8;
            pppppppuVar29 = pppppppuVar29 + 4;
            iVar49 = (int)*pppppppuVar1 * iVar49;
            iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
            iVar50 = (int)*pppppppuVar10 * iVar50;
            iVar52 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar52;
            iVar53 = (int)ppppppuVar68 * iVar53;
            iVar54 = (int)((ulong)ppppppuVar68 >> 0x20) * iVar54;
            iVar55 = (int)*pppppppuVar12 * iVar55;
            iVar58 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar58;
          } while (uVar27 != 0);
          iVar49 = iVar53 * iVar49 * iVar55 * iVar50 * iVar54 * iVar51 * iVar58 * iVar52;
          if (uVar25 != uVar46) goto LAB_00299714;
        }
        if (iVar49 < 1) break;
        uVar46 = (ulong)iVar49;
      }
      if (uVar46 < 8) {
        uVar27 = 0;
      }
      else {
        uVar27 = 0;
        if ((uVar40 + uVar46 * 4 <= uVar22 || uVar22 + uVar46 <= uVar40) &&
           (uVar26 + uVar46 * 4 <= uVar22 || uVar22 + uVar46 <= uVar26)) {
          uVar27 = uVar46 & 0xfffffffffffffff8;
          puVar32 = (undefined8 *)(uVar40 + 0x10);
          puVar34 = (undefined8 *)(uVar26 + 0x10);
          lVar42 = uVar22 + 4;
          uVar25 = uVar27;
          do {
            puVar2 = puVar32 + -2;
            puVar9 = puVar32 + -1;
            puVar11 = puVar32 + 1;
            uVar16 = *puVar32;
            puVar3 = puVar34 + -2;
            puVar13 = puVar34 + -1;
            puVar14 = puVar34 + 1;
            uVar39 = *puVar34;
            puVar32 = puVar32 + 4;
            puVar34 = puVar34 + 4;
            uVar25 = uVar25 - 8;
            uVar56 = (ulong)CONCAT16(~-((float)((ulong)*puVar9 >> 0x20) ==
                                       (float)((ulong)*puVar13 >> 0x20)),
                                     (uint6)CONCAT14(~-((float)*puVar9 == (float)*puVar13),
                                                     (uint)CONCAT12(~-((float)((ulong)*puVar2 >>
                                                                              0x20) ==
                                                                      (float)((ulong)*puVar3 >> 0x20
                                                                             )),
                                                                    (ushort)(byte)~-((float)*puVar2
                                                                                    == (float)*
                                                  puVar3)))) & 0x1000100010001;
            uVar63 = (ulong)CONCAT16(~-((float)((ulong)*puVar11 >> 0x20) ==
                                       (float)((ulong)*puVar14 >> 0x20)),
                                     (uint6)CONCAT14(~-((float)*puVar11 == (float)*puVar14),
                                                     (uint)CONCAT12(~-((float)((ulong)uVar16 >> 0x20
                                                                              ) ==
                                                                      (float)((ulong)uVar39 >> 0x20)
                                                                      ),(ushort)(byte)~-((float)
                                                  uVar16 == (float)uVar39)))) & 0x1000100010001;
            *(ulong *)(lVar42 + -4) =
                 CONCAT44(CONCAT13((char)(uVar63 >> 0x30),
                                   CONCAT12((char)(uVar63 >> 0x20),
                                            CONCAT11((char)(uVar63 >> 0x10),(char)uVar63))),
                          CONCAT13((char)(uVar56 >> 0x30),
                                   CONCAT12((char)(uVar56 >> 0x20),
                                            CONCAT11((char)(uVar56 >> 0x10),(char)uVar56))));
            lVar42 = lVar42 + 8;
          } while (uVar25 != 0);
          if (uVar46 == uVar27) break;
        }
      }
      lVar42 = uVar46 - uVar27;
      lVar45 = uVar22 + uVar27;
      pfVar28 = (float *)(uVar26 + uVar27 * 4);
      pfVar31 = (float *)(uVar40 + uVar27 * 4);
      do {
        lVar42 = lVar42 + -1;
        *(bool *)lVar45 = *pfVar31 != *pfVar28;
        lVar45 = lVar45 + 1;
        pfVar28 = pfVar28 + 1;
        pfVar31 = pfVar31 + 1;
      } while (lVar42 != 0);
      break;
    }
    puVar36 = *(uint **)(local_100 + 4);
    uVar15 = *puVar36;
    local_a8[0] = uVar15;
    if ((int)uVar15 < 6) {
      pppppppuVar17 = local_a0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
      local_a0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
    uVar16 = *(undefined8 *)(local_100 + 2);
    if (local_108 == 0) {
      uVar39 = 0;
      local_c8[0] = 0;
    }
    else {
      puVar36 = *(uint **)(local_108 + 0x10);
      uVar15 = *puVar36;
      local_c8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar39 = *(undefined8 *)(local_108 + 8);
    }
    if (local_110 == 0) {
      uVar21 = 0;
      local_e8[0] = 0;
    }
    else {
      puVar36 = *(uint **)(local_110 + 0x10);
      uVar15 = *puVar36;
      local_e8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_e0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_e0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar21 = *(undefined8 *)(local_110 + 8);
    }
    FUN_002a28b0(&local_88,local_a8,uVar16,local_c8,uVar39,local_e8,uVar21);
joined_r0x00299880:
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
    goto joined_r0x0029a380;
  case 2:
    if ((uVar15 & 1) == 0) {
      puVar36 = *(uint **)(local_100 + 4);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar16 = *(undefined8 *)(local_100 + 2);
      if (local_108 == 0) {
        uVar39 = 0;
        local_c8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_108 + 0x10);
        uVar15 = *puVar36;
        local_c8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_c0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_c0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar39 = *(undefined8 *)(local_108 + 8);
      }
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_110 + 0x10);
        uVar15 = *puVar36;
        local_e8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a2bb8(&local_88,local_a8,uVar16,local_c8,uVar39,local_e8,uVar21);
      goto joined_r0x00299880;
    }
    puVar36 = *(uint **)(local_100 + 4);
    local_118 = *puVar36;
    uVar46 = (ulong)local_118;
    local_88 = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = (undefined8 *******)&local_80;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar46 << 2);
      local_80 = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_118 << 2);
    uVar40 = *(ulong *)(local_100 + 2);
    if (local_108 == 0) {
      uVar15 = 0;
      uVar26 = 0;
    }
    else {
      puVar36 = *(uint **)(local_108 + 0x10);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar26 = *(ulong *)(local_108 + 8);
    }
    if (local_110 == 0) {
      uVar44 = 0;
      uVar22 = 0;
    }
    else {
      puVar36 = *(uint **)(local_110 + 0x10);
      uVar44 = *puVar36;
      if ((int)uVar44 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar44 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar44 << 2);
      uVar22 = *(ulong *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = (undefined8 *******)&local_80;
        goto LAB_00299158;
      }
      uVar46 = 1;
    }
    else {
      pppppppuVar17 = local_80;
LAB_00299158:
      if (local_118 < 8) {
        uVar25 = 0;
        iVar49 = 1;
LAB_002991b4:
        lVar42 = uVar46 - uVar25;
        piVar24 = (int *)((long)pppppppuVar17 + uVar25 * 4);
        do {
          lVar42 = lVar42 + -1;
          iVar49 = *piVar24 * iVar49;
          piVar24 = piVar24 + 1;
        } while (lVar42 != 0);
      }
      else {
        uVar25 = uVar46 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar49 = 1;
        iVar51 = 1;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar58 = 1;
        uVar27 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar68 = *pppppppuVar29;
          uVar27 = uVar27 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar49 = (int)*pppppppuVar1 * iVar49;
          iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
          iVar50 = (int)*pppppppuVar10 * iVar50;
          iVar52 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar52;
          iVar53 = (int)ppppppuVar68 * iVar53;
          iVar54 = (int)((ulong)ppppppuVar68 >> 0x20) * iVar54;
          iVar55 = (int)*pppppppuVar12 * iVar55;
          iVar58 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar58;
        } while (uVar27 != 0);
        iVar49 = iVar53 * iVar49 * iVar55 * iVar50 * iVar54 * iVar51 * iVar58 * iVar52;
        if (uVar25 != uVar46) goto LAB_002991b4;
      }
      if (iVar49 < 1) break;
      uVar46 = (ulong)iVar49;
    }
    if (uVar46 < 8) {
      uVar27 = 0;
    }
    else {
      uVar27 = 0;
      if ((uVar40 + uVar46 * 4 <= uVar22 || uVar22 + uVar46 <= uVar40) &&
         (uVar26 + uVar46 * 4 <= uVar22 || uVar22 + uVar46 <= uVar26)) {
        uVar27 = uVar46 & 0xfffffffffffffff8;
        puVar32 = (undefined8 *)(uVar40 + 0x10);
        puVar34 = (undefined8 *)(uVar26 + 0x10);
        lVar42 = uVar22 + 4;
        uVar25 = uVar27;
        do {
          puVar2 = puVar32 + -2;
          puVar9 = puVar32 + -1;
          puVar11 = puVar32 + 1;
          uVar16 = *puVar32;
          puVar3 = puVar34 + -2;
          puVar13 = puVar34 + -1;
          puVar14 = puVar34 + 1;
          uVar39 = *puVar34;
          puVar32 = puVar32 + 4;
          puVar34 = puVar34 + 4;
          uVar25 = uVar25 - 8;
          uVar56 = (ulong)CONCAT16(~-((int)((ulong)*puVar9 >> 0x20) ==
                                     (int)((ulong)*puVar13 >> 0x20)),
                                   (uint6)CONCAT14(~-((int)*puVar9 == (int)*puVar13),
                                                   (uint)CONCAT12(~-((int)((ulong)*puVar2 >> 0x20)
                                                                    == (int)((ulong)*puVar3 >> 0x20)
                                                                    ),(ushort)(byte)~-((int)*puVar2
                                                                                      == (int)*
                                                  puVar3)))) & 0x1000100010001;
          uVar63 = (ulong)CONCAT16(~-((int)((ulong)*puVar11 >> 0x20) ==
                                     (int)((ulong)*puVar14 >> 0x20)),
                                   (uint6)CONCAT14(~-((int)*puVar11 == (int)*puVar14),
                                                   (uint)CONCAT12(~-((int)((ulong)uVar16 >> 0x20) ==
                                                                    (int)((ulong)uVar39 >> 0x20)),
                                                                  (ushort)(byte)~-((int)uVar16 ==
                                                                                  (int)uVar39)))) &
                   0x1000100010001;
          *(ulong *)(lVar42 + -4) =
               CONCAT44(CONCAT13((char)(uVar63 >> 0x30),
                                 CONCAT12((char)(uVar63 >> 0x20),
                                          CONCAT11((char)(uVar63 >> 0x10),(char)uVar63))),
                        CONCAT13((char)(uVar56 >> 0x30),
                                 CONCAT12((char)(uVar56 >> 0x20),
                                          CONCAT11((char)(uVar56 >> 0x10),(char)uVar56))));
          lVar42 = lVar42 + 8;
        } while (uVar25 != 0);
        if (uVar46 == uVar27) break;
      }
    }
    lVar42 = uVar46 - uVar27;
    lVar45 = uVar22 + uVar27;
    piVar24 = (int *)(uVar26 + uVar27 * 4);
    piVar30 = (int *)(uVar40 + uVar27 * 4);
    do {
      lVar42 = lVar42 + -1;
      *(bool *)lVar45 = *piVar30 != *piVar24;
      lVar45 = lVar45 + 1;
      piVar24 = piVar24 + 1;
      piVar30 = piVar30 + 1;
    } while (lVar42 != 0);
    break;
  case 3:
    iVar49 = local_100[7];
    iVar51 = *(int *)(local_108 + 0x1c);
    iVar50 = -iVar49;
    iVar52 = -iVar51;
    FUN_003da388((double)(float)local_100[6],&iStack_ec,&local_f0);
    FUN_003da388((double)*(float *)(local_108 + 0x18),&iStack_f4,&local_f8);
    lVar42 = (long)iStack_ec;
    lVar45 = (long)iStack_f4;
    local_88 = 8;
    local_80 = (undefined8 *******)CONCAT44(local_f0,iStack_ec);
    iStack_74 = iStack_f4;
    local_70 = local_f8;
    iStack_84 = iVar50;
    local_78 = iVar52;
    if ((uVar15 & 1) == 0) {
      puVar36 = *(uint **)(local_100 + 4);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      puVar36 = *(uint **)(local_108 + 0x10);
      uVar16 = *(undefined8 *)(local_100 + 2);
      uVar15 = *puVar36;
      local_c8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar39 = *(undefined8 *)(local_108 + 8);
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_110 + 0x10);
        uVar15 = *puVar36;
        local_e8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a31d8(&local_88,local_a8,uVar16,local_c8,uVar39,local_e8,uVar21);
      goto joined_r0x00299880;
    }
    puVar36 = *(uint **)(local_100 + 4);
    local_118 = *puVar36;
    uVar46 = (ulong)local_118;
    local_a8[0] = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = local_a0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar46 << 2);
      local_a0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_118 << 2);
    puVar36 = *(uint **)(local_108 + 0x10);
    pbVar47 = *(byte **)(local_100 + 2);
    local_120 = *puVar36;
    local_c8[0] = local_120;
    if ((int)local_120 < 6) {
      pppppppuVar17 = local_c0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)local_120 << 2);
      local_c0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_120 << 2);
    pbVar37 = *(byte **)(local_108 + 8);
    if (local_110 == 0) {
      lVar23 = 0;
      uVar15 = 0;
    }
    else {
      puVar36 = *(uint **)(local_110 + 0x10);
      uVar15 = *puVar36;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_e0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_e0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      lVar23 = *(long *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = local_a0;
        goto LAB_002994a8;
      }
      lVar33 = 1;
    }
    else {
      pppppppuVar17 = local_a0[0];
LAB_002994a8:
      if (local_118 < 8) {
        uVar26 = 0;
        iVar50 = 1;
LAB_00299504:
        lVar33 = uVar46 - uVar26;
        piVar24 = (int *)((long)pppppppuVar17 + uVar26 * 4);
        do {
          lVar33 = lVar33 + -1;
          iVar50 = *piVar24 * iVar50;
          piVar24 = piVar24 + 1;
        } while (lVar33 != 0);
      }
      else {
        uVar26 = uVar46 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar58 = 1;
        iVar59 = 1;
        iVar62 = 1;
        uVar40 = uVar26;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar68 = *pppppppuVar29;
          uVar40 = uVar40 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar50 = (int)*pppppppuVar1 * iVar50;
          iVar52 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar52;
          iVar53 = (int)*pppppppuVar10 * iVar53;
          iVar54 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar54;
          iVar55 = (int)ppppppuVar68 * iVar55;
          iVar58 = (int)((ulong)ppppppuVar68 >> 0x20) * iVar58;
          iVar59 = (int)*pppppppuVar12 * iVar59;
          iVar62 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar62;
        } while (uVar40 != 0);
        iVar50 = iVar55 * iVar50 * iVar59 * iVar53 * iVar58 * iVar52 * iVar62 * iVar54;
        if (uVar26 != uVar46) goto LAB_00299504;
      }
      if (iVar50 < 1) goto LAB_0029a22c;
      lVar33 = (long)iVar50;
    }
    uVar6 = -local_f0;
    uVar7 = -local_f8;
    uVar44 = ~(uint)(-1L << ((ulong)uVar6 & 0x3f));
    uVar5 = ~(uint)(-1L << ((ulong)uVar7 & 0x3f));
    iVar50 = (int)uVar44 >> 1;
    iVar52 = (int)uVar5 >> 1;
    if (iStack_ec == -0x80000000) {
      if (iStack_f4 == -0x80000000) {
        do {
          iVar53 = ((uint)*pbVar47 - iVar49) * 0x100;
          if (iVar53 == -0x80000000) {
            uVar18 = 0x7fffffff;
          }
          else {
            lVar45 = (long)iVar53 * -0x80000000;
            lVar42 = 0x40000000;
            if (lVar45 < 0) {
              lVar42 = -0x3fffffff;
            }
            uVar46 = lVar42 + lVar45;
            uVar40 = uVar46 + 0x7fffffff;
            if (-1 < (long)uVar46) {
              uVar40 = uVar46;
            }
            uVar18 = (uint)(uVar40 >> 0x1f);
          }
          iVar54 = ((uint)*pbVar37 - iVar51) * 0x100;
          iVar53 = (int)uVar18 >> (uVar6 & 0x1f);
          if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar44)) {
            iVar53 = iVar53 + 1;
          }
          if (iVar54 == -0x80000000) {
            uVar18 = 0x7fffffff;
          }
          else {
            lVar45 = (long)iVar54 * -0x80000000;
            lVar42 = 0x40000000;
            if (lVar45 < 0) {
              lVar42 = -0x3fffffff;
            }
            uVar46 = lVar42 + lVar45;
            uVar40 = uVar46 + 0x7fffffff;
            if (-1 < (long)uVar46) {
              uVar40 = uVar46;
            }
            uVar18 = (uint)(uVar40 >> 0x1f);
          }
          iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar54 = iVar54 + 1;
          }
          pbVar37 = pbVar37 + 1;
          lVar33 = lVar33 + -1;
          *(bool *)lVar23 = iVar53 != iVar54;
          pbVar47 = pbVar47 + 1;
          lVar23 = lVar23 + 1;
        } while (lVar33 != 0);
      }
      else {
        do {
          iVar53 = ((uint)*pbVar47 - iVar49) * 0x100;
          if (iVar53 == -0x80000000) {
            uVar18 = 0x7fffffff;
          }
          else {
            lVar20 = (long)iVar53 * -0x80000000;
            lVar42 = 0x40000000;
            if (lVar20 < 0) {
              lVar42 = -0x3fffffff;
            }
            uVar46 = lVar42 + lVar20;
            uVar40 = uVar46 + 0x7fffffff;
            if (-1 < (long)uVar46) {
              uVar40 = uVar46;
            }
            uVar18 = (uint)(uVar40 >> 0x1f);
          }
          iVar54 = ((uint)*pbVar37 - iVar51) * 0x100;
          iVar53 = (int)uVar18 >> (uVar6 & 0x1f);
          if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar44)) {
            iVar53 = iVar53 + 1;
          }
          lVar42 = lVar45;
          if (iVar54 != iStack_f4) {
            lVar42 = (long)iVar54;
          }
          lVar20 = 0x40000000;
          if (lVar42 * lVar45 < 0) {
            lVar20 = -0x3fffffff;
          }
          uVar46 = lVar20 + lVar42 * lVar45;
          uVar40 = uVar46 + 0x7fffffff;
          if (-1 < (long)uVar46) {
            uVar40 = uVar46;
          }
          uVar18 = (uint)(uVar40 >> 0x1f);
          iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar54 = iVar54 + 1;
          }
          pbVar37 = pbVar37 + 1;
          lVar33 = lVar33 + -1;
          *(bool *)lVar23 = iVar53 != iVar54;
          pbVar47 = pbVar47 + 1;
          lVar23 = lVar23 + 1;
        } while (lVar33 != 0);
      }
    }
    else if (iStack_f4 == -0x80000000) {
      do {
        uVar18 = 0x7fffffff;
        iVar53 = ((uint)*pbVar47 - iVar49) * 0x100;
        lVar45 = lVar42;
        if (iVar53 != iStack_ec) {
          lVar45 = (long)iVar53;
        }
        lVar20 = 0x40000000;
        if (lVar45 * lVar42 < 0) {
          lVar20 = -0x3fffffff;
        }
        uVar46 = lVar20 + lVar45 * lVar42;
        uVar40 = uVar46 + 0x7fffffff;
        if (-1 < (long)uVar46) {
          uVar40 = uVar46;
        }
        uVar19 = (uint)(uVar40 >> 0x1f);
        iVar54 = ((uint)*pbVar37 - iVar51) * 0x100;
        iVar53 = (int)uVar19 >> (uVar6 & 0x1f);
        if (iVar50 - ((int)uVar19 >> 0x1f) < (int)(uVar19 & uVar44)) {
          iVar53 = iVar53 + 1;
        }
        if (iVar54 != -0x80000000) {
          lVar20 = (long)iVar54 * -0x80000000;
          lVar45 = 0x40000000;
          if (lVar20 < 0) {
            lVar45 = -0x3fffffff;
          }
          uVar46 = lVar45 + lVar20;
          uVar40 = uVar46 + 0x7fffffff;
          if (-1 < (long)uVar46) {
            uVar40 = uVar46;
          }
          uVar18 = (uint)(uVar40 >> 0x1f);
        }
        iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
        if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
          iVar54 = iVar54 + 1;
        }
        pbVar37 = pbVar37 + 1;
        lVar33 = lVar33 + -1;
        *(bool *)lVar23 = iVar53 != iVar54;
        pbVar47 = pbVar47 + 1;
        lVar23 = lVar23 + 1;
      } while (lVar33 != 0);
    }
    else {
      do {
        iVar53 = ((uint)*pbVar47 - iVar49) * 0x100;
        lVar20 = lVar42;
        if (iVar53 != iStack_ec) {
          lVar20 = (long)iVar53;
        }
        lVar4 = 0x40000000;
        if (lVar20 * lVar42 < 0) {
          lVar4 = -0x3fffffff;
        }
        uVar46 = lVar4 + lVar20 * lVar42;
        uVar40 = uVar46 + 0x7fffffff;
        if (-1 < (long)uVar46) {
          uVar40 = uVar46;
        }
        uVar18 = (uint)(uVar40 >> 0x1f);
        iVar54 = ((uint)*pbVar37 - iVar51) * 0x100;
        iVar53 = (int)uVar18 >> (uVar6 & 0x1f);
        if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar44)) {
          iVar53 = iVar53 + 1;
        }
        lVar20 = lVar45;
        if (iVar54 != iStack_f4) {
          lVar20 = (long)iVar54;
        }
        lVar4 = 0x40000000;
        if (lVar20 * lVar45 < 0) {
          lVar4 = -0x3fffffff;
        }
        uVar46 = lVar4 + lVar20 * lVar45;
        uVar40 = uVar46 + 0x7fffffff;
        if (-1 < (long)uVar46) {
          uVar40 = uVar46;
        }
        uVar18 = (uint)(uVar40 >> 0x1f);
        iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
        if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
          iVar54 = iVar54 + 1;
        }
        lVar33 = lVar33 + -1;
        *(bool *)lVar23 = iVar53 != iVar54;
        lVar23 = lVar23 + 1;
        pbVar37 = pbVar37 + 1;
        pbVar47 = pbVar47 + 1;
      } while (lVar33 != 0);
    }
    goto LAB_0029a22c;
  case 4:
    if ((uVar15 & 1) == 0) {
      puVar36 = *(uint **)(local_100 + 4);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar16 = *(undefined8 *)(local_100 + 2);
      if (local_108 == 0) {
        uVar39 = 0;
        local_c8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_108 + 0x10);
        uVar15 = *puVar36;
        local_c8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_c0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_c0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar39 = *(undefined8 *)(local_108 + 8);
      }
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_110 + 0x10);
        uVar15 = *puVar36;
        local_e8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a2ec8(&local_88,local_a8,uVar16,local_c8,uVar39,local_e8,uVar21);
      goto joined_r0x00299880;
    }
    puVar36 = *(uint **)(local_100 + 4);
    local_118 = *puVar36;
    uVar46 = (ulong)local_118;
    local_88 = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = (undefined8 *******)&local_80;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar46 << 2);
      local_80 = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_118 << 2);
    plVar41 = *(long **)(local_100 + 2);
    if (local_108 == 0) {
      uVar15 = 0;
      plVar43 = (long *)0x0;
    }
    else {
      puVar36 = *(uint **)(local_108 + 0x10);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      plVar43 = *(long **)(local_108 + 8);
    }
    if (local_110 == 0) {
      uVar44 = 0;
      lVar42 = 0;
    }
    else {
      puVar36 = *(uint **)(local_110 + 0x10);
      uVar44 = *puVar36;
      if ((int)uVar44 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar44 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar44 << 2);
      lVar42 = *(long *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = (undefined8 *******)&local_80;
        goto LAB_00299774;
      }
      lVar45 = 1;
    }
    else {
      pppppppuVar17 = local_80;
LAB_00299774:
      if (local_118 < 8) {
        uVar26 = 0;
        iVar49 = 1;
LAB_002997d0:
        lVar45 = uVar46 - uVar26;
        piVar24 = (int *)((long)pppppppuVar17 + uVar26 * 4);
        do {
          lVar45 = lVar45 + -1;
          iVar49 = *piVar24 * iVar49;
          piVar24 = piVar24 + 1;
        } while (lVar45 != 0);
      }
      else {
        uVar26 = uVar46 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar49 = 1;
        iVar51 = 1;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar58 = 1;
        uVar40 = uVar26;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar68 = *pppppppuVar29;
          uVar40 = uVar40 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar49 = (int)*pppppppuVar1 * iVar49;
          iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
          iVar50 = (int)*pppppppuVar10 * iVar50;
          iVar52 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar52;
          iVar53 = (int)ppppppuVar68 * iVar53;
          iVar54 = (int)((ulong)ppppppuVar68 >> 0x20) * iVar54;
          iVar55 = (int)*pppppppuVar12 * iVar55;
          iVar58 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar58;
        } while (uVar40 != 0);
        iVar49 = iVar53 * iVar49 * iVar55 * iVar50 * iVar54 * iVar51 * iVar58 * iVar52;
        if (uVar26 != uVar46) goto LAB_002997d0;
      }
      if (iVar49 < 1) break;
      lVar45 = (long)iVar49;
    }
    do {
      lVar45 = lVar45 + -1;
      *(bool *)lVar42 = *plVar41 != *plVar43;
      lVar42 = lVar42 + 1;
      plVar41 = plVar41 + 1;
      plVar43 = plVar43 + 1;
    } while (lVar45 != 0);
    break;
  case 5:
    FUN_002a0774(&LAB_002a2544,local_100,local_108,local_110,~uVar15 & 1);
    uVar16 = 0;
    goto LAB_0029a394;
  case 6:
    if ((uVar15 & 1) == 0) {
      puVar36 = *(uint **)(local_100 + 4);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar16 = *(undefined8 *)(local_100 + 2);
      if (local_108 == 0) {
        uVar39 = 0;
        local_c8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_108 + 0x10);
        uVar15 = *puVar36;
        local_c8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_c0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_c0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar39 = *(undefined8 *)(local_108 + 8);
      }
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_110 + 0x10);
        uVar15 = *puVar36;
        local_e8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a25b4(&local_88,local_a8,uVar16,local_c8,uVar39,local_e8,uVar21);
      goto joined_r0x00299880;
    }
    puVar36 = *(uint **)(local_100 + 4);
    local_118 = *puVar36;
    uVar46 = (ulong)local_118;
    local_88 = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = (undefined8 *******)&local_80;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar46 << 2);
      local_80 = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_118 << 2);
    uVar40 = *(ulong *)(local_100 + 2);
    if (local_108 == 0) {
      uVar15 = 0;
      uVar26 = 0;
    }
    else {
      puVar36 = *(uint **)(local_108 + 0x10);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar26 = *(ulong *)(local_108 + 8);
    }
    if (local_110 == 0) {
      uVar44 = 0;
      uVar22 = 0;
    }
    else {
      puVar36 = *(uint **)(local_110 + 0x10);
      uVar44 = *puVar36;
      if ((int)uVar44 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar44 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar44 << 2);
      uVar22 = *(ulong *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = (undefined8 *******)&local_80;
        goto LAB_00299214;
      }
      uVar46 = 1;
LAB_002999b4:
      if (uVar46 < 8) {
        uVar27 = 0;
      }
      else {
        uVar27 = 0;
        if ((uVar40 + uVar46 <= uVar22 || uVar22 + uVar46 <= uVar40) &&
           (uVar26 + uVar46 <= uVar22 || uVar22 + uVar46 <= uVar26)) {
          if (uVar46 < 0x20) {
            uVar25 = 0;
          }
          else {
            uVar27 = uVar46 & 0xffffffffffffffe0;
            puVar32 = (undefined8 *)(uVar40 + 0x10);
            puVar34 = (undefined8 *)(uVar26 + 0x10);
            puVar35 = (ulong *)(uVar22 + 0x10);
            uVar25 = uVar27;
            do {
              uVar39 = puVar32[-1];
              uVar16 = puVar32[-2];
              uVar66 = puVar32[1];
              uVar21 = *puVar32;
              uVar70 = puVar34[-1];
              uVar69 = puVar34[-2];
              uVar72 = puVar34[1];
              uVar71 = *puVar34;
              puVar32 = puVar32 + 4;
              puVar34 = puVar34 + 4;
              uVar56 = CONCAT71((int7)(((ulong)CONCAT15(-((char)((ulong)uVar69 >> 0x38) == '\0') ^
                                                        -((char)((ulong)uVar16 >> 0x38) == '\0'),
                                                        CONCAT14(-((char)((ulong)uVar69 >> 0x30) ==
                                                                  '\0') ^ -((char)((ulong)uVar16 >>
                                                                                  0x30) == '\0'),
                                                                 CONCAT13(-((char)((ulong)uVar69 >>
                                                                                  0x28) == '\0') ^
                                                                          -((char)((ulong)uVar16 >>
                                                                                  0x28) == '\0'),
                                                                          CONCAT12(-((char)((ulong)
                                                  uVar69 >> 0x20) == '\0') ^
                                                  -((char)((ulong)uVar16 >> 0x20) == '\0'),
                                                  CONCAT11(-((char)((ulong)uVar69 >> 0x18) == '\0')
                                                           ^ -((char)((ulong)uVar16 >> 0x18) == '\0'
                                                              ),-((char)((ulong)uVar69 >> 0x10) ==
                                                                 '\0') ^ -((char)((ulong)uVar16 >>
                                                                                 0x10) == '\0'))))))
                                       << 0x10) >> 8),
                                -((char)uVar69 == '\0') ^ -((char)uVar16 == '\0')) &
                       0xffffffffffffff01;
              uVar63 = CONCAT62((int6)(uVar56 >> 0x10),
                                CONCAT11(-((char)((ulong)uVar69 >> 8) == '\0') ^
                                         -((char)((ulong)uVar16 >> 8) == '\0'),(char)uVar56)) &
                       0xffffffffffff01ff;
              uVar57 = CONCAT53((int5)(uVar63 >> 0x18),
                                CONCAT12((char)(uVar56 >> 0x10),(short)uVar63)) & 0xffffffffff01ffff
              ;
              uVar56 = CONCAT44((int)(uVar57 >> 0x20),CONCAT13((char)(uVar63 >> 0x18),(int3)uVar57))
                       & 0xffffffff01ffffff;
              uVar63 = CONCAT35((int3)(uVar56 >> 0x28),CONCAT14((char)(uVar57 >> 0x20),(int)uVar56))
                       & 0xffffff01ffffffff;
              uVar56 = CONCAT26((short)(uVar63 >> 0x30),
                                CONCAT15((char)(uVar56 >> 0x28),(int5)uVar63)) & 0xffff01ffffffffff;
              uVar57 = CONCAT71((int7)(((ulong)CONCAT15(-((char)((ulong)uVar70 >> 0x38) == '\0') ^
                                                        -((char)((ulong)uVar39 >> 0x38) == '\0'),
                                                        CONCAT14(-((char)((ulong)uVar70 >> 0x30) ==
                                                                  '\0') ^ -((char)((ulong)uVar39 >>
                                                                                  0x30) == '\0'),
                                                                 CONCAT13(-((char)((ulong)uVar70 >>
                                                                                  0x28) == '\0') ^
                                                                          -((char)((ulong)uVar39 >>
                                                                                  0x28) == '\0'),
                                                                          CONCAT12(-((char)((ulong)
                                                  uVar70 >> 0x20) == '\0') ^
                                                  -((char)((ulong)uVar39 >> 0x20) == '\0'),
                                                  CONCAT11(-((char)((ulong)uVar70 >> 0x18) == '\0')
                                                           ^ -((char)((ulong)uVar39 >> 0x18) == '\0'
                                                              ),-((char)((ulong)uVar70 >> 0x10) ==
                                                                 '\0') ^ -((char)((ulong)uVar39 >>
                                                                                 0x10) == '\0'))))))
                                       << 0x10) >> 8),
                                -((char)uVar70 == '\0') ^ -((char)uVar39 == '\0')) &
                       0xffffffffffffff01;
              uVar60 = CONCAT62((int6)(uVar57 >> 0x10),
                                CONCAT11(-((char)((ulong)uVar70 >> 8) == '\0') ^
                                         -((char)((ulong)uVar39 >> 8) == '\0'),(char)uVar57)) &
                       0xffffffffffff01ff;
              uVar57 = CONCAT53((int5)(uVar60 >> 0x18),
                                CONCAT12((char)(uVar57 >> 0x10),(short)uVar60)) & 0xffffffffff01ffff
              ;
              uVar61 = CONCAT44((int)(uVar57 >> 0x20),CONCAT13((char)(uVar60 >> 0x18),(int3)uVar57))
                       & 0xffffffff01ffffff;
              uVar60 = CONCAT35((int3)(uVar61 >> 0x28),CONCAT14((char)(uVar57 >> 0x20),(int)uVar61))
                       & 0xffffff01ffffffff;
              uVar57 = CONCAT26((short)(uVar60 >> 0x30),
                                CONCAT15((char)(uVar61 >> 0x28),(int5)uVar60)) & 0xffff01ffffffffff;
              uVar61 = CONCAT71((int7)(((ulong)CONCAT15(-((char)((ulong)uVar71 >> 0x38) == '\0') ^
                                                        -((char)((ulong)uVar21 >> 0x38) == '\0'),
                                                        CONCAT14(-((char)((ulong)uVar71 >> 0x30) ==
                                                                  '\0') ^ -((char)((ulong)uVar21 >>
                                                                                  0x30) == '\0'),
                                                                 CONCAT13(-((char)((ulong)uVar71 >>
                                                                                  0x28) == '\0') ^
                                                                          -((char)((ulong)uVar21 >>
                                                                                  0x28) == '\0'),
                                                                          CONCAT12(-((char)((ulong)
                                                  uVar71 >> 0x20) == '\0') ^
                                                  -((char)((ulong)uVar21 >> 0x20) == '\0'),
                                                  CONCAT11(-((char)((ulong)uVar71 >> 0x18) == '\0')
                                                           ^ -((char)((ulong)uVar21 >> 0x18) == '\0'
                                                              ),-((char)((ulong)uVar71 >> 0x10) ==
                                                                 '\0') ^ -((char)((ulong)uVar21 >>
                                                                                 0x10) == '\0'))))))
                                       << 0x10) >> 8),
                                -((char)uVar71 == '\0') ^ -((char)uVar21 == '\0')) &
                       0xffffffffffffff01;
              uVar64 = CONCAT62((int6)(uVar61 >> 0x10),
                                CONCAT11(-((char)((ulong)uVar71 >> 8) == '\0') ^
                                         -((char)((ulong)uVar21 >> 8) == '\0'),(char)uVar61)) &
                       0xffffffffffff01ff;
              uVar65 = CONCAT53((int5)(uVar64 >> 0x18),
                                CONCAT12((char)(uVar61 >> 0x10),(short)uVar64)) & 0xffffffffff01ffff
              ;
              uVar61 = CONCAT44((int)(uVar65 >> 0x20),CONCAT13((char)(uVar64 >> 0x18),(int3)uVar65))
                       & 0xffffffff01ffffff;
              uVar64 = CONCAT35((int3)(uVar61 >> 0x28),CONCAT14((char)(uVar65 >> 0x20),(int)uVar61))
                       & 0xffffff01ffffffff;
              uVar61 = CONCAT26((short)(uVar64 >> 0x30),
                                CONCAT15((char)(uVar61 >> 0x28),(int5)uVar64)) & 0xffff01ffffffffff;
              uVar67 = CONCAT71((int7)(((ulong)CONCAT15(-((char)((ulong)uVar72 >> 0x38) == '\0') ^
                                                        -((char)((ulong)uVar66 >> 0x38) == '\0'),
                                                        CONCAT14(-((char)((ulong)uVar72 >> 0x30) ==
                                                                  '\0') ^ -((char)((ulong)uVar66 >>
                                                                                  0x30) == '\0'),
                                                                 CONCAT13(-((char)((ulong)uVar72 >>
                                                                                  0x28) == '\0') ^
                                                                          -((char)((ulong)uVar66 >>
                                                                                  0x28) == '\0'),
                                                                          CONCAT12(-((char)((ulong)
                                                  uVar72 >> 0x20) == '\0') ^
                                                  -((char)((ulong)uVar66 >> 0x20) == '\0'),
                                                  CONCAT11(-((char)((ulong)uVar72 >> 0x18) == '\0')
                                                           ^ -((char)((ulong)uVar66 >> 0x18) == '\0'
                                                              ),-((char)((ulong)uVar72 >> 0x10) ==
                                                                 '\0') ^ -((char)((ulong)uVar66 >>
                                                                                 0x10) == '\0'))))))
                                       << 0x10) >> 8),
                                -((char)uVar72 == '\0') ^ -((char)uVar66 == '\0')) &
                       0xffffffffffffff01;
              uVar65 = CONCAT62((int6)(uVar67 >> 0x10),
                                CONCAT11(-((char)((ulong)uVar72 >> 8) == '\0') ^
                                         -((char)((ulong)uVar66 >> 8) == '\0'),(char)uVar67)) &
                       0xffffffffffff01ff;
              uVar67 = CONCAT53((int5)(uVar65 >> 0x18),
                                CONCAT12((char)(uVar67 >> 0x10),(short)uVar65)) & 0xffffffffff01ffff
              ;
              uVar65 = CONCAT44((int)(uVar67 >> 0x20),CONCAT13((char)(uVar65 >> 0x18),(int3)uVar67))
                       & 0xffffffff01ffffff;
              uVar67 = CONCAT35((int3)(uVar65 >> 0x28),CONCAT14((char)(uVar67 >> 0x20),(int)uVar65))
                       & 0xffffff01ffffffff;
              uVar65 = CONCAT26((short)(uVar67 >> 0x30),
                                CONCAT15((char)(uVar65 >> 0x28),(int5)uVar67)) & 0xffff01ffffffffff;
              uVar25 = uVar25 - 0x20;
              puVar35[-1] = CONCAT17((char)(uVar57 >> 0x38),
                                     CONCAT16((char)(uVar60 >> 0x30),(int6)uVar57)) &
                            0x101ffffffffffff;
              puVar35[-2] = CONCAT17((char)(uVar56 >> 0x38),
                                     CONCAT16((char)(uVar63 >> 0x30),(int6)uVar56)) &
                            0x101ffffffffffff;
              puVar35[1] = CONCAT17((char)(uVar65 >> 0x38),
                                    CONCAT16((char)(uVar67 >> 0x30),(int6)uVar65)) &
                           0x101ffffffffffff;
              *puVar35 = CONCAT17((char)(uVar61 >> 0x38),
                                  CONCAT16((char)(uVar64 >> 0x30),(int6)uVar61)) & 0x101ffffffffffff
              ;
              puVar35 = puVar35 + 4;
            } while (uVar25 != 0);
            if (uVar46 == uVar27) break;
            uVar25 = uVar27;
            if ((uVar46 & 0x18) == 0) goto LAB_0029a31c;
          }
          uVar27 = uVar46 & 0xfffffffffffffff8;
          lVar42 = uVar25 - uVar27;
          puVar32 = (undefined8 *)(uVar40 + uVar25);
          puVar34 = (undefined8 *)(uVar26 + uVar25);
          puVar35 = (ulong *)(uVar22 + uVar25);
          do {
            uVar16 = *puVar32;
            uVar39 = *puVar34;
            lVar42 = lVar42 + 8;
            *puVar35 = CONCAT17(-((char)((ulong)uVar39 >> 0x38) == '\0') ^
                                -((char)((ulong)uVar16 >> 0x38) == '\0'),
                                CONCAT16(-((char)((ulong)uVar39 >> 0x30) == '\0') ^
                                         -((char)((ulong)uVar16 >> 0x30) == '\0'),
                                         CONCAT15(-((char)((ulong)uVar39 >> 0x28) == '\0') ^
                                                  -((char)((ulong)uVar16 >> 0x28) == '\0'),
                                                  CONCAT14(-((char)((ulong)uVar39 >> 0x20) == '\0')
                                                           ^ -((char)((ulong)uVar16 >> 0x20) == '\0'
                                                              ),CONCAT13(-((char)((ulong)uVar39 >>
                                                                                 0x18) == '\0') ^
                                                                         -((char)((ulong)uVar16 >>
                                                                                 0x18) == '\0'),
                                                                         CONCAT12(-((char)((ulong)
                                                  uVar39 >> 0x10) == '\0') ^
                                                  -((char)((ulong)uVar16 >> 0x10) == '\0'),
                                                  CONCAT11(-((char)((ulong)uVar39 >> 8) == '\0') ^
                                                           -((char)((ulong)uVar16 >> 8) == '\0'),
                                                           -((char)uVar39 == '\0') ^
                                                           -((char)uVar16 == '\0')))))))) &
                       0x101010101010101;
            puVar32 = puVar32 + 1;
            puVar34 = puVar34 + 1;
            puVar35 = puVar35 + 1;
          } while (lVar42 != 0);
          if (uVar46 == uVar27) break;
        }
      }
LAB_0029a31c:
      lVar42 = uVar46 - uVar27;
      lVar45 = uVar22 + uVar27;
      pcVar48 = (char *)(uVar40 + uVar27);
      pcVar38 = (char *)(uVar26 + uVar27);
      do {
        lVar42 = lVar42 + -1;
        *(bool *)lVar45 = (*pcVar48 != '\0') != (*pcVar38 != '\0');
        lVar45 = lVar45 + 1;
        pcVar48 = pcVar48 + 1;
        pcVar38 = pcVar38 + 1;
      } while (lVar42 != 0);
    }
    else {
      pppppppuVar17 = local_80;
LAB_00299214:
      if (local_118 < 8) {
        uVar25 = 0;
        iVar49 = 1;
LAB_00299270:
        lVar42 = uVar46 - uVar25;
        piVar24 = (int *)((long)pppppppuVar17 + uVar25 * 4);
        do {
          lVar42 = lVar42 + -1;
          iVar49 = *piVar24 * iVar49;
          piVar24 = piVar24 + 1;
        } while (lVar42 != 0);
      }
      else {
        uVar25 = uVar46 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar49 = 1;
        iVar51 = 1;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar58 = 1;
        uVar27 = uVar25;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar68 = *pppppppuVar29;
          uVar27 = uVar27 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar49 = (int)*pppppppuVar1 * iVar49;
          iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
          iVar50 = (int)*pppppppuVar10 * iVar50;
          iVar52 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar52;
          iVar53 = (int)ppppppuVar68 * iVar53;
          iVar54 = (int)((ulong)ppppppuVar68 >> 0x20) * iVar54;
          iVar55 = (int)*pppppppuVar12 * iVar55;
          iVar58 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar58;
        } while (uVar27 != 0);
        iVar49 = iVar53 * iVar49 * iVar55 * iVar50 * iVar54 * iVar51 * iVar58 * iVar52;
        if (uVar25 != uVar46) goto LAB_00299270;
      }
      if (0 < iVar49) {
        uVar46 = (ulong)iVar49;
        goto LAB_002999b4;
      }
    }
    break;
  default:
    (**(code **)(param_1 + 0x28))
              (param_1,"Does not support type %d, requires bool|float|int|uint8|string");
    uVar16 = 1;
    goto LAB_0029a394;
  case 9:
    iVar49 = local_100[7];
    iVar51 = *(int *)(local_108 + 0x1c);
    iVar50 = -iVar49;
    iVar52 = -iVar51;
    FUN_003da388((double)(float)local_100[6],&iStack_ec,&local_f0);
    FUN_003da388((double)*(float *)(local_108 + 0x18),&iStack_f4,&local_f8);
    lVar42 = (long)iStack_ec;
    lVar45 = (long)iStack_f4;
    local_88 = 8;
    local_80 = (undefined8 *******)CONCAT44(local_f0,iStack_ec);
    iStack_74 = iStack_f4;
    local_70 = local_f8;
    iStack_84 = iVar50;
    local_78 = iVar52;
    if ((uVar15 & 1) == 0) {
      puVar36 = *(uint **)(local_100 + 4);
      uVar15 = *puVar36;
      local_a8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_a0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_a0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      puVar36 = *(uint **)(local_108 + 0x10);
      uVar16 = *(undefined8 *)(local_100 + 2);
      uVar15 = *puVar36;
      local_c8[0] = uVar15;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_c0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_c0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      uVar39 = *(undefined8 *)(local_108 + 8);
      if (local_110 == 0) {
        uVar21 = 0;
        local_e8[0] = 0;
      }
      else {
        puVar36 = *(uint **)(local_110 + 0x10);
        uVar15 = *puVar36;
        local_e8[0] = uVar15;
        if ((int)uVar15 < 6) {
          pppppppuVar17 = local_e0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
          local_e0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
        uVar21 = *(undefined8 *)(local_110 + 8);
      }
      FUN_002a3650(&local_88,local_a8,uVar16,local_c8,uVar39,local_e8,uVar21);
      goto joined_r0x00299880;
    }
    puVar36 = *(uint **)(local_100 + 4);
    local_118 = *puVar36;
    uVar46 = (ulong)local_118;
    local_a8[0] = local_118;
    if ((int)local_118 < 6) {
      pppppppuVar17 = local_a0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar46 << 2);
      local_a0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_118 << 2);
    puVar36 = *(uint **)(local_108 + 0x10);
    pcVar48 = *(char **)(local_100 + 2);
    local_120 = *puVar36;
    local_c8[0] = local_120;
    if ((int)local_120 < 6) {
      pppppppuVar17 = local_c0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)local_120 << 2);
      local_c0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar36 + 1,(long)(int)local_120 << 2);
    pcVar38 = *(char **)(local_108 + 8);
    if (local_110 == 0) {
      lVar23 = 0;
      uVar15 = 0;
    }
    else {
      puVar36 = *(uint **)(local_110 + 0x10);
      uVar15 = *puVar36;
      if ((int)uVar15 < 6) {
        pppppppuVar17 = local_e0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar15 << 2);
        local_e0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar36 + 1,(long)(int)uVar15 << 2);
      lVar23 = *(long *)(local_110 + 8);
    }
    if ((int)local_118 < 6) {
      if (0 < (int)local_118) {
        pppppppuVar17 = local_a0;
        goto LAB_0029956c;
      }
      lVar33 = 1;
LAB_00299c08:
      uVar6 = -local_f0;
      uVar7 = -local_f8;
      uVar44 = ~(uint)(-1L << ((ulong)uVar6 & 0x3f));
      uVar5 = ~(uint)(-1L << ((ulong)uVar7 & 0x3f));
      iVar50 = (int)uVar44 >> 1;
      iVar52 = (int)uVar5 >> 1;
      if (iStack_ec == -0x80000000) {
        if (iStack_f4 == -0x80000000) {
          do {
            iVar53 = (*pcVar48 - iVar49) * 0x100;
            if (iVar53 == -0x80000000) {
              uVar18 = 0x7fffffff;
            }
            else {
              lVar45 = (long)iVar53 * -0x80000000;
              lVar42 = 0x40000000;
              if (lVar45 < 0) {
                lVar42 = -0x3fffffff;
              }
              uVar46 = lVar42 + lVar45;
              uVar40 = uVar46 + 0x7fffffff;
              if (-1 < (long)uVar46) {
                uVar40 = uVar46;
              }
              uVar18 = (uint)(uVar40 >> 0x1f);
            }
            iVar54 = (*pcVar38 - iVar51) * 0x100;
            iVar53 = (int)uVar18 >> (uVar6 & 0x1f);
            if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar44)) {
              iVar53 = iVar53 + 1;
            }
            if (iVar54 == -0x80000000) {
              uVar18 = 0x7fffffff;
            }
            else {
              lVar45 = (long)iVar54 * -0x80000000;
              lVar42 = 0x40000000;
              if (lVar45 < 0) {
                lVar42 = -0x3fffffff;
              }
              uVar46 = lVar42 + lVar45;
              uVar40 = uVar46 + 0x7fffffff;
              if (-1 < (long)uVar46) {
                uVar40 = uVar46;
              }
              uVar18 = (uint)(uVar40 >> 0x1f);
            }
            iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
            if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
              iVar54 = iVar54 + 1;
            }
            pcVar38 = pcVar38 + 1;
            lVar33 = lVar33 + -1;
            *(bool *)lVar23 = iVar53 != iVar54;
            pcVar48 = pcVar48 + 1;
            lVar23 = lVar23 + 1;
          } while (lVar33 != 0);
        }
        else {
          do {
            iVar53 = (*pcVar48 - iVar49) * 0x100;
            if (iVar53 == -0x80000000) {
              uVar18 = 0x7fffffff;
            }
            else {
              lVar20 = (long)iVar53 * -0x80000000;
              lVar42 = 0x40000000;
              if (lVar20 < 0) {
                lVar42 = -0x3fffffff;
              }
              uVar46 = lVar42 + lVar20;
              uVar40 = uVar46 + 0x7fffffff;
              if (-1 < (long)uVar46) {
                uVar40 = uVar46;
              }
              uVar18 = (uint)(uVar40 >> 0x1f);
            }
            iVar54 = (*pcVar38 - iVar51) * 0x100;
            iVar53 = (int)uVar18 >> (uVar6 & 0x1f);
            if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar44)) {
              iVar53 = iVar53 + 1;
            }
            lVar42 = lVar45;
            if (iVar54 != iStack_f4) {
              lVar42 = (long)iVar54;
            }
            lVar20 = 0x40000000;
            if (lVar42 * lVar45 < 0) {
              lVar20 = -0x3fffffff;
            }
            uVar46 = lVar20 + lVar42 * lVar45;
            uVar40 = uVar46 + 0x7fffffff;
            if (-1 < (long)uVar46) {
              uVar40 = uVar46;
            }
            uVar18 = (uint)(uVar40 >> 0x1f);
            iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
            if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
              iVar54 = iVar54 + 1;
            }
            pcVar38 = pcVar38 + 1;
            lVar33 = lVar33 + -1;
            *(bool *)lVar23 = iVar53 != iVar54;
            pcVar48 = pcVar48 + 1;
            lVar23 = lVar23 + 1;
          } while (lVar33 != 0);
        }
      }
      else if (iStack_f4 == -0x80000000) {
        do {
          uVar18 = 0x7fffffff;
          iVar53 = (*pcVar48 - iVar49) * 0x100;
          lVar45 = lVar42;
          if (iVar53 != iStack_ec) {
            lVar45 = (long)iVar53;
          }
          lVar20 = 0x40000000;
          if (lVar45 * lVar42 < 0) {
            lVar20 = -0x3fffffff;
          }
          uVar46 = lVar20 + lVar45 * lVar42;
          uVar40 = uVar46 + 0x7fffffff;
          if (-1 < (long)uVar46) {
            uVar40 = uVar46;
          }
          uVar19 = (uint)(uVar40 >> 0x1f);
          iVar54 = (*pcVar38 - iVar51) * 0x100;
          iVar53 = (int)uVar19 >> (uVar6 & 0x1f);
          if (iVar50 - ((int)uVar19 >> 0x1f) < (int)(uVar19 & uVar44)) {
            iVar53 = iVar53 + 1;
          }
          if (iVar54 != -0x80000000) {
            lVar20 = (long)iVar54 * -0x80000000;
            lVar45 = 0x40000000;
            if (lVar20 < 0) {
              lVar45 = -0x3fffffff;
            }
            uVar46 = lVar45 + lVar20;
            uVar40 = uVar46 + 0x7fffffff;
            if (-1 < (long)uVar46) {
              uVar40 = uVar46;
            }
            uVar18 = (uint)(uVar40 >> 0x1f);
          }
          iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar54 = iVar54 + 1;
          }
          pcVar38 = pcVar38 + 1;
          lVar33 = lVar33 + -1;
          *(bool *)lVar23 = iVar53 != iVar54;
          pcVar48 = pcVar48 + 1;
          lVar23 = lVar23 + 1;
        } while (lVar33 != 0);
      }
      else {
        do {
          iVar53 = (*pcVar48 - iVar49) * 0x100;
          lVar20 = lVar42;
          if (iVar53 != iStack_ec) {
            lVar20 = (long)iVar53;
          }
          lVar4 = 0x40000000;
          if (lVar20 * lVar42 < 0) {
            lVar4 = -0x3fffffff;
          }
          uVar46 = lVar4 + lVar20 * lVar42;
          uVar40 = uVar46 + 0x7fffffff;
          if (-1 < (long)uVar46) {
            uVar40 = uVar46;
          }
          uVar18 = (uint)(uVar40 >> 0x1f);
          iVar54 = (*pcVar38 - iVar51) * 0x100;
          iVar53 = (int)uVar18 >> (uVar6 & 0x1f);
          if (iVar50 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar44)) {
            iVar53 = iVar53 + 1;
          }
          lVar20 = lVar45;
          if (iVar54 != iStack_f4) {
            lVar20 = (long)iVar54;
          }
          lVar4 = 0x40000000;
          if (lVar20 * lVar45 < 0) {
            lVar4 = -0x3fffffff;
          }
          uVar46 = lVar4 + lVar20 * lVar45;
          uVar40 = uVar46 + 0x7fffffff;
          if (-1 < (long)uVar46) {
            uVar40 = uVar46;
          }
          uVar18 = (uint)(uVar40 >> 0x1f);
          iVar54 = (int)uVar18 >> (uVar7 & 0x1f);
          if (iVar52 - ((int)uVar18 >> 0x1f) < (int)(uVar18 & uVar5)) {
            iVar54 = iVar54 + 1;
          }
          lVar33 = lVar33 + -1;
          *(bool *)lVar23 = iVar53 != iVar54;
          lVar23 = lVar23 + 1;
          pcVar38 = pcVar38 + 1;
          pcVar48 = pcVar48 + 1;
        } while (lVar33 != 0);
      }
    }
    else {
      pppppppuVar17 = local_a0[0];
LAB_0029956c:
      if (local_118 < 8) {
        uVar26 = 0;
        iVar50 = 1;
LAB_002995c8:
        lVar33 = uVar46 - uVar26;
        piVar24 = (int *)((long)pppppppuVar17 + uVar26 * 4);
        do {
          lVar33 = lVar33 + -1;
          iVar50 = *piVar24 * iVar50;
          piVar24 = piVar24 + 1;
        } while (lVar33 != 0);
      }
      else {
        uVar26 = uVar46 & 0xfffffff8;
        pppppppuVar29 = pppppppuVar17 + 2;
        iVar50 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar58 = 1;
        iVar59 = 1;
        iVar62 = 1;
        uVar40 = uVar26;
        do {
          pppppppuVar1 = pppppppuVar29 + -2;
          pppppppuVar10 = pppppppuVar29 + -1;
          pppppppuVar12 = pppppppuVar29 + 1;
          ppppppuVar68 = *pppppppuVar29;
          uVar40 = uVar40 - 8;
          pppppppuVar29 = pppppppuVar29 + 4;
          iVar50 = (int)*pppppppuVar1 * iVar50;
          iVar52 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar52;
          iVar53 = (int)*pppppppuVar10 * iVar53;
          iVar54 = (int)((ulong)*pppppppuVar10 >> 0x20) * iVar54;
          iVar55 = (int)ppppppuVar68 * iVar55;
          iVar58 = (int)((ulong)ppppppuVar68 >> 0x20) * iVar58;
          iVar59 = (int)*pppppppuVar12 * iVar59;
          iVar62 = (int)((ulong)*pppppppuVar12 >> 0x20) * iVar62;
        } while (uVar40 != 0);
        iVar50 = iVar55 * iVar50 * iVar59 * iVar53 * iVar58 * iVar52 * iVar62 * iVar54;
        if (uVar26 != uVar46) goto LAB_002995c8;
      }
      if (0 < iVar50) {
        lVar33 = (long)iVar50;
        goto LAB_00299c08;
      }
    }
LAB_0029a22c:
    if ((5 < (int)uVar15) && (local_e0[0] != (undefined8 *******)0x0)) {
      free(local_e0[0]);
    }
    pppppppuVar17 = local_a0[0];
    if ((5 < (int)local_120) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
      pppppppuVar17 = local_a0[0];
    }
    goto joined_r0x0029a380;
  }
  if ((5 < (int)uVar44) && (local_c0[0] != (undefined8 *******)0x0)) {
    free(local_c0[0]);
  }
  pppppppuVar17 = local_80;
  if ((5 < (int)uVar15) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
    pppppppuVar17 = local_80;
  }
joined_r0x0029a380:
  if ((5 < (int)local_118) && (pppppppuVar17 != (undefined8 *******)0x0)) {
    free(pppppppuVar17);
  }
  uVar16 = 0;
LAB_0029a394:
  if (*(long *)(lVar8 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar16);
  }
  return;
}

