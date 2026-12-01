// rea decompile_all
// name: FUN_0026d29c
// address: 0x26d29c
// body: available
// range: 0x26d29c-0x26e68b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x26e040 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e364 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e374 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e674 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e678 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e67c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e680 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e684 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x26e688 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit a
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_0026d29c(void)

{
  undefined8 *******pppppppuVar1;
  undefined8 *puVar2;
  short sVar3;
  ushort uVar4;
  long lVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *puVar9;
  undefined8 ******ppppppuVar10;
  undefined1 auVar11 [16];
  undefined1 (*pauVar12) [16];
  undefined4 *puVar13;
  undefined8 *******pppppppuVar14;
  undefined1 (*pauVar15) [16];
  int *in_x3;
  long in_x4;
  long in_x5;
  int *in_x6;
  int *piVar16;
  undefined8 *puVar17;
  short *psVar18;
  undefined8 *puVar19;
  ulong uVar20;
  undefined8 *******pppppppuVar21;
  ulong uVar22;
  undefined8 *******pppppppuVar23;
  long lVar24;
  short sVar25;
  ulong uVar26;
  undefined8 *******pppppppuVar27;
  ushort *puVar28;
  short *psVar29;
  ulong uVar30;
  long lVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulong uVar34;
  uint uVar35;
  uint *puVar36;
  uint uVar37;
  short sVar38;
  uint uVar39;
  undefined1 (*pauVar40) [16];
  undefined1 (*pauVar41) [16];
  byte bVar42;
  byte bVar50;
  int iVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  uint uVar47;
  int iVar48;
  uint uVar49;
  int iVar51;
  int iVar52;
  int iVar53;
  int iVar54;
  int iVar55;
  int iVar56;
  int iVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  short sVar62;
  uint7 uVar63;
  short sVar64;
  uint7 uVar65;
  undefined4 uVar66;
  undefined6 uVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  uint local_130 [2];
  undefined8 *******local_128 [3];
  uint local_110 [2];
  undefined8 *******local_108 [3];
  uint local_f0 [2];
  undefined8 *******local_e8 [3];
  uint local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  int iStack_c4;
  undefined8 uStack_c0;
  int local_b8;
  int iStack_b4;
  int local_b0;
  int iStack_ac;
  undefined8 local_a8;
  int local_a0;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  iVar43 = *in_x6;
  if (((iVar43 == 3) || (iVar43 == 9)) || ((char)in_x3[0xc] == '\0')) {
    local_b8 = in_x3[8];
    iStack_b4 = in_x3[4];
    local_b0 = *in_x3;
    local_cc = (undefined4)*(undefined8 *)(in_x3 + 9);
    uStack_c8 = (undefined4)((ulong)*(undefined8 *)(in_x3 + 9) >> 0x20);
    iStack_ac = in_x3[5];
    iStack_c4 = in_x3[0xb];
    uStack_c0 = *(undefined8 *)(in_x3 + 6);
    local_a8 = *(undefined8 *)(in_x3 + 1);
    local_a0 = in_x3[3];
    if (in_x4 == 0) {
      local_f0[0] = 0;
      if (in_x5 == 0) goto LAB_0026d3a0;
LAB_0026d3c4:
      puVar36 = *(uint **)(in_x5 + 0x10);
      uVar37 = *puVar36;
      local_110[0] = uVar37;
      if ((int)uVar37 < 6) {
        pppppppuVar14 = local_108;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
        local_108[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
    }
    else {
      puVar36 = *(uint **)(in_x4 + 0x10);
      uVar37 = *puVar36;
      local_f0[0] = uVar37;
      if ((int)uVar37 < 6) {
        pppppppuVar14 = local_e8;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
        local_e8[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
      if (in_x5 != 0) goto LAB_0026d3c4;
LAB_0026d3a0:
      local_110[0] = 0;
    }
    uVar34 = FUN_00265f94(local_f0,local_110,&local_d0);
    if ((5 < (int)local_110[0]) && (local_108[0] != (undefined8 *******)0x0)) {
      free(local_108[0]);
    }
    if ((5 < (int)local_f0[0]) && (local_e8[0] != (undefined8 *******)0x0)) {
      free(local_e8[0]);
    }
    if (*in_x6 == 7) {
      if ((uVar34 & 1) != 0) {
        if (in_x4 == 0) {
          local_f0[0] = 0;
          uVar32 = 0;
          uVar33 = 0;
          if (in_x5 == 0) goto LAB_0026d59c;
LAB_0026d648:
          puVar36 = *(uint **)(in_x5 + 0x10);
          uVar37 = *puVar36;
          local_110[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_108;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
            local_108[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          in_x5 = *(long *)(in_x5 + 8);
          uVar32 = uVar33;
        }
        else {
          puVar36 = *(uint **)(in_x4 + 0x10);
          uVar37 = *puVar36;
          local_f0[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_e8;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
            local_e8[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          uVar32 = *(undefined8 *)(in_x4 + 8);
          uVar33 = uVar32;
          if (in_x5 != 0) goto LAB_0026d648;
LAB_0026d59c:
          local_110[0] = 0;
        }
        puVar36 = *(uint **)(in_x6 + 4);
        uVar37 = *puVar36;
        local_130[0] = uVar37;
        if ((int)uVar37 < 6) {
          pppppppuVar14 = local_128;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
          local_128[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
        FUN_00268998(&local_d0,local_f0,uVar32,local_110,in_x5,local_130,*(undefined8 *)(in_x6 + 2))
        ;
        goto joined_r0x0026d7dc;
      }
      if (in_x4 == 0) {
        uVar34 = 0;
        local_f0[0] = 0;
        uVar32 = 0;
        uVar33 = 0;
        if (in_x5 == 0) goto LAB_0026d5b0;
LAB_0026d6d0:
        puVar36 = *(uint **)(in_x5 + 0x10);
        local_110[0] = *puVar36;
        uVar30 = (ulong)local_110[0];
        lVar24 = (long)(int)local_110[0];
        if ((int)local_110[0] < 6) {
          pppppppuVar14 = local_108;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar30 << 2);
          local_108[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar36 + 1,lVar24 << 2);
        in_x5 = *(long *)(in_x5 + 8);
        uVar32 = uVar33;
      }
      else {
        puVar36 = *(uint **)(in_x4 + 0x10);
        local_f0[0] = *puVar36;
        uVar34 = (ulong)local_f0[0];
        lVar24 = (long)(int)local_f0[0];
        if ((int)local_f0[0] < 6) {
          pppppppuVar14 = local_e8;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar34 << 2);
          local_e8[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar36 + 1,lVar24 << 2);
        uVar32 = *(undefined8 *)(in_x4 + 8);
        uVar33 = uVar32;
        if (in_x5 != 0) goto LAB_0026d6d0;
LAB_0026d5b0:
        uVar30 = 0;
        local_110[0] = 0;
      }
      uVar35 = (uint)uVar34;
      uVar39 = (uint)uVar30;
      puVar36 = *(uint **)(in_x6 + 4);
      uVar37 = *puVar36;
      uVar26 = (ulong)uVar37;
      local_130[0] = uVar37;
      if ((int)uVar37 < 6) {
        pppppppuVar14 = local_128;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar26 << 2);
        local_128[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
      pppppppuVar14 = local_e8[0];
      pppppppuVar27 = local_128[0];
      pppppppuVar21 = local_108[0];
      if ((int)uVar35 < 6) {
        if (0 < (int)uVar35) {
          pppppppuVar14 = local_e8;
          goto joined_r0x0026da1c;
        }
        iVar43 = 1;
        if ((int)uVar39 < 6) goto LAB_0026e050;
joined_r0x0026e068:
        if (uVar39 < 8) {
          uVar22 = 0;
          iVar45 = 1;
LAB_0026e0b4:
          lVar24 = uVar30 - uVar22;
          piVar16 = (int *)((long)pppppppuVar21 + uVar22 * 4);
          do {
            lVar24 = lVar24 + -1;
            iVar45 = *piVar16 * iVar45;
            piVar16 = piVar16 + 1;
          } while (lVar24 != 0);
        }
        else {
          uVar22 = uVar30 & 0xfffffff8;
          pppppppuVar14 = pppppppuVar21 + 2;
          iVar45 = 1;
          iVar46 = 1;
          iVar48 = 1;
          iVar51 = 1;
          iVar52 = 1;
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          uVar34 = uVar22;
          do {
            pppppppuVar23 = pppppppuVar14 + -2;
            pppppppuVar1 = pppppppuVar14 + -1;
            pppppppuVar6 = pppppppuVar14 + 1;
            ppppppuVar10 = *pppppppuVar14;
            uVar34 = uVar34 - 8;
            pppppppuVar14 = pppppppuVar14 + 4;
            iVar45 = (int)*pppppppuVar23 * iVar45;
            iVar46 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar46;
            iVar48 = (int)*pppppppuVar1 * iVar48;
            iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
            iVar52 = (int)ppppppuVar10 * iVar52;
            iVar53 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar53;
            iVar54 = (int)*pppppppuVar6 * iVar54;
            iVar55 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar55;
          } while (uVar34 != 0);
          iVar45 = iVar52 * iVar45 * iVar54 * iVar48 * iVar53 * iVar46 * iVar55 * iVar51;
          if (uVar22 != uVar30) goto LAB_0026e0b4;
        }
        if (5 < (int)uVar37) goto joined_r0x0026e0dc;
LAB_0026e1a0:
        if (0 < (int)uVar37) {
          pppppppuVar27 = local_128;
          goto joined_r0x0026e0dc;
        }
        iVar46 = 1;
        if (iVar43 != iVar45) goto LAB_0026e364;
      }
      else {
joined_r0x0026da1c:
        if (uVar35 < 8) {
          uVar20 = 0;
          iVar43 = 1;
LAB_0026da68:
          lVar24 = uVar34 - uVar20;
          piVar16 = (int *)((long)pppppppuVar14 + uVar20 * 4);
          do {
            lVar24 = lVar24 + -1;
            iVar43 = *piVar16 * iVar43;
            piVar16 = piVar16 + 1;
          } while (lVar24 != 0);
        }
        else {
          uVar20 = uVar34 & 0xfffffff8;
          pppppppuVar23 = pppppppuVar14 + 2;
          iVar43 = 1;
          iVar45 = 1;
          iVar46 = 1;
          iVar48 = 1;
          iVar51 = 1;
          iVar52 = 1;
          iVar53 = 1;
          iVar54 = 1;
          uVar22 = uVar20;
          do {
            pppppppuVar1 = pppppppuVar23 + -2;
            pppppppuVar6 = pppppppuVar23 + -1;
            pppppppuVar8 = pppppppuVar23 + 1;
            ppppppuVar10 = *pppppppuVar23;
            uVar22 = uVar22 - 8;
            pppppppuVar23 = pppppppuVar23 + 4;
            iVar43 = (int)*pppppppuVar1 * iVar43;
            iVar45 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar45;
            iVar46 = (int)*pppppppuVar6 * iVar46;
            iVar48 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar48;
            iVar51 = (int)ppppppuVar10 * iVar51;
            iVar52 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar52;
            iVar53 = (int)*pppppppuVar8 * iVar53;
            iVar54 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar54;
          } while (uVar22 != 0);
          iVar43 = iVar51 * iVar43 * iVar53 * iVar46 * iVar52 * iVar45 * iVar54 * iVar48;
          if (uVar20 != uVar34) goto LAB_0026da68;
        }
        if (5 < (int)uVar39) goto joined_r0x0026e068;
LAB_0026e050:
        if (0 < (int)uVar39) {
          pppppppuVar21 = local_108;
          goto joined_r0x0026e068;
        }
        iVar45 = 1;
        if ((int)uVar37 < 6) goto LAB_0026e1a0;
joined_r0x0026e0dc:
        if (uVar37 < 8) {
          uVar30 = 0;
          iVar46 = 1;
LAB_0026e200:
          lVar24 = uVar26 - uVar30;
          piVar16 = (int *)((long)pppppppuVar27 + uVar30 * 4);
          do {
            lVar24 = lVar24 + -1;
            iVar46 = *piVar16 * iVar46;
            piVar16 = piVar16 + 1;
          } while (lVar24 != 0);
        }
        else {
          uVar30 = uVar26 & 0xfffffff8;
          pppppppuVar14 = pppppppuVar27 + 2;
          iVar46 = 1;
          iVar48 = 1;
          iVar51 = 1;
          iVar52 = 1;
          iVar53 = 1;
          iVar54 = 1;
          iVar55 = 1;
          iVar56 = 1;
          uVar34 = uVar30;
          do {
            pppppppuVar21 = pppppppuVar14 + -2;
            pppppppuVar23 = pppppppuVar14 + -1;
            pppppppuVar1 = pppppppuVar14 + 1;
            ppppppuVar10 = *pppppppuVar14;
            uVar34 = uVar34 - 8;
            pppppppuVar14 = pppppppuVar14 + 4;
            iVar46 = (int)*pppppppuVar21 * iVar46;
            iVar48 = (int)((ulong)*pppppppuVar21 >> 0x20) * iVar48;
            iVar51 = (int)*pppppppuVar23 * iVar51;
            iVar52 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar52;
            iVar53 = (int)ppppppuVar10 * iVar53;
            iVar54 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar54;
            iVar55 = (int)*pppppppuVar1 * iVar55;
            iVar56 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar56;
          } while (uVar34 != 0);
          iVar46 = iVar53 * iVar46 * iVar55 * iVar51 * iVar54 * iVar48 * iVar56 * iVar52;
          if (uVar30 != uVar26) goto LAB_0026e200;
        }
        if (iVar43 != iVar45) {
LAB_0026e364:
                    /* WARNING: Subroutine does not return */
          abort();
        }
      }
      if (iVar43 != iVar46) {
                    /* WARNING: Subroutine does not return */
        abort();
      }
      FUN_0026bbb8(iVar43,&local_d0,uVar32,in_x5,*(undefined8 *)(in_x6 + 2));
joined_r0x0026e23c:
      if ((5 < (int)uVar37) && (local_128[0] != (undefined8 *******)0x0)) {
        free(local_128[0]);
      }
      if ((5 < (int)uVar39) && (local_108[0] != (undefined8 *******)0x0)) {
        free(local_108[0]);
      }
    }
    else {
      if (*in_x6 == 9) {
        if ((uVar34 & 1) == 0) {
          if (in_x4 == 0) {
            uVar34 = 0;
            local_f0[0] = 0;
            uVar32 = 0;
            uVar33 = 0;
            if (in_x5 == 0) goto LAB_0026d588;
LAB_0026d688:
            puVar36 = *(uint **)(in_x5 + 0x10);
            local_110[0] = *puVar36;
            uVar30 = (ulong)local_110[0];
            lVar24 = (long)(int)local_110[0];
            if ((int)local_110[0] < 6) {
              pppppppuVar14 = local_108;
            }
            else {
              pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar30 << 2);
              local_108[0] = pppppppuVar14;
            }
            memcpy(pppppppuVar14,puVar36 + 1,lVar24 << 2);
            in_x5 = *(long *)(in_x5 + 8);
            uVar32 = uVar33;
          }
          else {
            puVar36 = *(uint **)(in_x4 + 0x10);
            local_f0[0] = *puVar36;
            uVar34 = (ulong)local_f0[0];
            lVar24 = (long)(int)local_f0[0];
            if ((int)local_f0[0] < 6) {
              pppppppuVar14 = local_e8;
            }
            else {
              pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar34 << 2);
              local_e8[0] = pppppppuVar14;
            }
            memcpy(pppppppuVar14,puVar36 + 1,lVar24 << 2);
            uVar32 = *(undefined8 *)(in_x4 + 8);
            uVar33 = uVar32;
            if (in_x5 != 0) goto LAB_0026d688;
LAB_0026d588:
            uVar30 = 0;
            local_110[0] = 0;
          }
          uVar35 = (uint)uVar34;
          uVar39 = (uint)uVar30;
          puVar36 = *(uint **)(in_x6 + 4);
          uVar37 = *puVar36;
          uVar26 = (ulong)uVar37;
          local_130[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_128;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar26 << 2);
            local_128[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          pppppppuVar14 = local_e8[0];
          pppppppuVar27 = local_128[0];
          pppppppuVar21 = local_108[0];
          if ((int)uVar35 < 6) {
            if (0 < (int)uVar35) {
              pppppppuVar14 = local_e8;
              goto joined_r0x0026d900;
            }
            iVar43 = 1;
            if ((int)uVar39 < 6) goto LAB_0026dee8;
joined_r0x0026d978:
            if (uVar39 < 8) {
              uVar22 = 0;
              iVar45 = 1;
LAB_0026df4c:
              lVar24 = uVar30 - uVar22;
              piVar16 = (int *)((long)pppppppuVar21 + uVar22 * 4);
              do {
                lVar24 = lVar24 + -1;
                iVar45 = *piVar16 * iVar45;
                piVar16 = piVar16 + 1;
              } while (lVar24 != 0);
            }
            else {
              uVar22 = uVar30 & 0xfffffff8;
              pppppppuVar14 = pppppppuVar21 + 2;
              iVar45 = 1;
              iVar46 = 1;
              iVar48 = 1;
              iVar51 = 1;
              iVar52 = 1;
              iVar53 = 1;
              iVar54 = 1;
              iVar55 = 1;
              uVar34 = uVar22;
              do {
                pppppppuVar23 = pppppppuVar14 + -2;
                pppppppuVar1 = pppppppuVar14 + -1;
                pppppppuVar6 = pppppppuVar14 + 1;
                ppppppuVar10 = *pppppppuVar14;
                uVar34 = uVar34 - 8;
                pppppppuVar14 = pppppppuVar14 + 4;
                iVar45 = (int)*pppppppuVar23 * iVar45;
                iVar46 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar46;
                iVar48 = (int)*pppppppuVar1 * iVar48;
                iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
                iVar52 = (int)ppppppuVar10 * iVar52;
                iVar53 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar53;
                iVar54 = (int)*pppppppuVar6 * iVar54;
                iVar55 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar55;
              } while (uVar34 != 0);
              iVar45 = iVar52 * iVar45 * iVar54 * iVar48 * iVar53 * iVar46 * iVar55 * iVar51;
              if (uVar22 != uVar30) goto LAB_0026df4c;
            }
            if (5 < (int)uVar37) goto joined_r0x0026df74;
LAB_0026df90:
            if (0 < (int)uVar37) {
              pppppppuVar27 = local_128;
              goto joined_r0x0026df74;
            }
            iVar46 = 1;
            if (iVar43 != iVar45) goto LAB_0026e040;
          }
          else {
joined_r0x0026d900:
            if (uVar35 < 8) {
              uVar20 = 0;
              iVar43 = 1;
LAB_0026d94c:
              lVar24 = uVar34 - uVar20;
              piVar16 = (int *)((long)pppppppuVar14 + uVar20 * 4);
              do {
                lVar24 = lVar24 + -1;
                iVar43 = *piVar16 * iVar43;
                piVar16 = piVar16 + 1;
              } while (lVar24 != 0);
            }
            else {
              uVar20 = uVar34 & 0xfffffff8;
              pppppppuVar23 = pppppppuVar14 + 2;
              iVar43 = 1;
              iVar45 = 1;
              iVar46 = 1;
              iVar48 = 1;
              iVar51 = 1;
              iVar52 = 1;
              iVar53 = 1;
              iVar54 = 1;
              uVar22 = uVar20;
              do {
                pppppppuVar1 = pppppppuVar23 + -2;
                pppppppuVar6 = pppppppuVar23 + -1;
                pppppppuVar8 = pppppppuVar23 + 1;
                ppppppuVar10 = *pppppppuVar23;
                uVar22 = uVar22 - 8;
                pppppppuVar23 = pppppppuVar23 + 4;
                iVar43 = (int)*pppppppuVar1 * iVar43;
                iVar45 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar45;
                iVar46 = (int)*pppppppuVar6 * iVar46;
                iVar48 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar48;
                iVar51 = (int)ppppppuVar10 * iVar51;
                iVar52 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar52;
                iVar53 = (int)*pppppppuVar8 * iVar53;
                iVar54 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar54;
              } while (uVar22 != 0);
              iVar43 = iVar51 * iVar43 * iVar53 * iVar46 * iVar52 * iVar45 * iVar54 * iVar48;
              if (uVar20 != uVar34) goto LAB_0026d94c;
            }
            if (5 < (int)uVar39) goto joined_r0x0026d978;
LAB_0026dee8:
            if (0 < (int)uVar39) {
              pppppppuVar21 = local_108;
              goto joined_r0x0026d978;
            }
            iVar45 = 1;
            if ((int)uVar37 < 6) goto LAB_0026df90;
joined_r0x0026df74:
            if (uVar37 < 8) {
              uVar30 = 0;
              iVar46 = 1;
LAB_0026dff0:
              lVar24 = uVar26 - uVar30;
              piVar16 = (int *)((long)pppppppuVar27 + uVar30 * 4);
              do {
                lVar24 = lVar24 + -1;
                iVar46 = *piVar16 * iVar46;
                piVar16 = piVar16 + 1;
              } while (lVar24 != 0);
            }
            else {
              uVar30 = uVar26 & 0xfffffff8;
              pppppppuVar14 = pppppppuVar27 + 2;
              iVar46 = 1;
              iVar48 = 1;
              iVar51 = 1;
              iVar52 = 1;
              iVar53 = 1;
              iVar54 = 1;
              iVar55 = 1;
              iVar56 = 1;
              uVar34 = uVar30;
              do {
                pppppppuVar21 = pppppppuVar14 + -2;
                pppppppuVar23 = pppppppuVar14 + -1;
                pppppppuVar1 = pppppppuVar14 + 1;
                ppppppuVar10 = *pppppppuVar14;
                uVar34 = uVar34 - 8;
                pppppppuVar14 = pppppppuVar14 + 4;
                iVar46 = (int)*pppppppuVar21 * iVar46;
                iVar48 = (int)((ulong)*pppppppuVar21 >> 0x20) * iVar48;
                iVar51 = (int)*pppppppuVar23 * iVar51;
                iVar52 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar52;
                iVar53 = (int)ppppppuVar10 * iVar53;
                iVar54 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar54;
                iVar55 = (int)*pppppppuVar1 * iVar55;
                iVar56 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar56;
              } while (uVar34 != 0);
              iVar46 = iVar53 * iVar46 * iVar55 * iVar51 * iVar54 * iVar48 * iVar56 * iVar52;
              if (uVar30 != uVar26) goto LAB_0026dff0;
            }
            if (iVar43 != iVar45) {
LAB_0026e040:
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          if (iVar43 != iVar46) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          FUN_0026b550(iVar43,&local_d0,uVar32,in_x5,*(undefined8 *)(in_x6 + 2));
          goto joined_r0x0026e23c;
        }
        if (in_x4 == 0) {
          local_f0[0] = 0;
          uVar32 = 0;
          uVar33 = 0;
          if (in_x5 == 0) goto LAB_0026d574;
LAB_0026d604:
          puVar36 = *(uint **)(in_x5 + 0x10);
          uVar37 = *puVar36;
          local_110[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_108;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
            local_108[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          in_x5 = *(long *)(in_x5 + 8);
          uVar32 = uVar33;
        }
        else {
          puVar36 = *(uint **)(in_x4 + 0x10);
          uVar37 = *puVar36;
          local_f0[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_e8;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
            local_e8[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          uVar32 = *(undefined8 *)(in_x4 + 8);
          uVar33 = uVar32;
          if (in_x5 != 0) goto LAB_0026d604;
LAB_0026d574:
          local_110[0] = 0;
        }
        puVar36 = *(uint **)(in_x6 + 4);
        uVar37 = *puVar36;
        local_130[0] = uVar37;
        if ((int)uVar37 < 6) {
          pppppppuVar14 = local_128;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
          local_128[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
        if ((char)local_d0 == '\x04') {
          FUN_002692e8(&local_d0,local_f0,uVar32,local_110,in_x5,local_130,
                       *(undefined8 *)(in_x6 + 2),&LAB_0026969c,&LAB_002696a0);
        }
        else {
          FUN_0026b2c4(&local_d0,local_f0,uVar32,local_110,in_x5,local_130,
                       *(undefined8 *)(in_x6 + 2),FUN_0026b550,&LAB_0026b8b8);
        }
      }
      else {
        if ((uVar34 & 1) == 0) {
          if (in_x4 == 0) {
            uVar34 = 0;
            local_f0[0] = 0;
            uVar32 = 0;
            uVar33 = 0;
            if (in_x5 == 0) goto LAB_0026d5d8;
LAB_0026db04:
            puVar36 = *(uint **)(in_x5 + 0x10);
            local_110[0] = *puVar36;
            uVar30 = (ulong)local_110[0];
            lVar24 = (long)(int)local_110[0];
            if ((int)local_110[0] < 6) {
              pppppppuVar14 = local_108;
            }
            else {
              pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar30 << 2);
              local_108[0] = pppppppuVar14;
            }
            memcpy(pppppppuVar14,puVar36 + 1,lVar24 << 2);
            in_x5 = *(long *)(in_x5 + 8);
            uVar32 = uVar33;
          }
          else {
            puVar36 = *(uint **)(in_x4 + 0x10);
            local_f0[0] = *puVar36;
            uVar34 = (ulong)local_f0[0];
            lVar24 = (long)(int)local_f0[0];
            if ((int)local_f0[0] < 6) {
              pppppppuVar14 = local_e8;
            }
            else {
              pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar34 << 2);
              local_e8[0] = pppppppuVar14;
            }
            memcpy(pppppppuVar14,puVar36 + 1,lVar24 << 2);
            uVar32 = *(undefined8 *)(in_x4 + 8);
            uVar33 = uVar32;
            if (in_x5 != 0) goto LAB_0026db04;
LAB_0026d5d8:
            uVar30 = 0;
            local_110[0] = 0;
          }
          uVar35 = (uint)uVar34;
          uVar39 = (uint)uVar30;
          puVar36 = *(uint **)(in_x6 + 4);
          uVar37 = *puVar36;
          uVar26 = (ulong)uVar37;
          local_130[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_128;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar26 << 2);
            local_128[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          pppppppuVar14 = local_e8[0];
          pppppppuVar27 = local_128[0];
          pppppppuVar21 = local_108[0];
          if ((int)uVar35 < 6) {
            if (0 < (int)uVar35) {
              pppppppuVar14 = local_e8;
              goto joined_r0x0026dcc8;
            }
            iVar43 = 1;
            if ((int)uVar39 < 6) goto LAB_0026e0f8;
joined_r0x0026dd40:
            if (uVar39 < 8) {
              uVar22 = 0;
              iVar45 = 1;
LAB_0026e15c:
              lVar24 = uVar30 - uVar22;
              piVar16 = (int *)((long)pppppppuVar21 + uVar22 * 4);
              do {
                lVar24 = lVar24 + -1;
                iVar45 = *piVar16 * iVar45;
                piVar16 = piVar16 + 1;
              } while (lVar24 != 0);
            }
            else {
              uVar22 = uVar30 & 0xfffffff8;
              pppppppuVar14 = pppppppuVar21 + 2;
              iVar45 = 1;
              iVar46 = 1;
              iVar48 = 1;
              iVar51 = 1;
              iVar52 = 1;
              iVar53 = 1;
              iVar54 = 1;
              iVar55 = 1;
              uVar34 = uVar22;
              do {
                pppppppuVar23 = pppppppuVar14 + -2;
                pppppppuVar1 = pppppppuVar14 + -1;
                pppppppuVar6 = pppppppuVar14 + 1;
                ppppppuVar10 = *pppppppuVar14;
                uVar34 = uVar34 - 8;
                pppppppuVar14 = pppppppuVar14 + 4;
                iVar45 = (int)*pppppppuVar23 * iVar45;
                iVar46 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar46;
                iVar48 = (int)*pppppppuVar1 * iVar48;
                iVar51 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar51;
                iVar52 = (int)ppppppuVar10 * iVar52;
                iVar53 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar53;
                iVar54 = (int)*pppppppuVar6 * iVar54;
                iVar55 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar55;
              } while (uVar34 != 0);
              iVar45 = iVar52 * iVar45 * iVar54 * iVar48 * iVar53 * iVar46 * iVar55 * iVar51;
              if (uVar22 != uVar30) goto LAB_0026e15c;
            }
            if (5 < (int)uVar37) goto joined_r0x0026e184;
LAB_0026e250:
            if (0 < (int)uVar37) {
              pppppppuVar27 = local_128;
              goto joined_r0x0026e184;
            }
            iVar46 = 1;
            if (iVar43 != iVar45) goto LAB_0026e374;
          }
          else {
joined_r0x0026dcc8:
            if (uVar35 < 8) {
              uVar20 = 0;
              iVar43 = 1;
LAB_0026dd14:
              lVar24 = uVar34 - uVar20;
              piVar16 = (int *)((long)pppppppuVar14 + uVar20 * 4);
              do {
                lVar24 = lVar24 + -1;
                iVar43 = *piVar16 * iVar43;
                piVar16 = piVar16 + 1;
              } while (lVar24 != 0);
            }
            else {
              uVar20 = uVar34 & 0xfffffff8;
              pppppppuVar23 = pppppppuVar14 + 2;
              iVar43 = 1;
              iVar45 = 1;
              iVar46 = 1;
              iVar48 = 1;
              iVar51 = 1;
              iVar52 = 1;
              iVar53 = 1;
              iVar54 = 1;
              uVar22 = uVar20;
              do {
                pppppppuVar1 = pppppppuVar23 + -2;
                pppppppuVar6 = pppppppuVar23 + -1;
                pppppppuVar8 = pppppppuVar23 + 1;
                ppppppuVar10 = *pppppppuVar23;
                uVar22 = uVar22 - 8;
                pppppppuVar23 = pppppppuVar23 + 4;
                iVar43 = (int)*pppppppuVar1 * iVar43;
                iVar45 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar45;
                iVar46 = (int)*pppppppuVar6 * iVar46;
                iVar48 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar48;
                iVar51 = (int)ppppppuVar10 * iVar51;
                iVar52 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar52;
                iVar53 = (int)*pppppppuVar8 * iVar53;
                iVar54 = (int)((ulong)*pppppppuVar8 >> 0x20) * iVar54;
              } while (uVar22 != 0);
              iVar43 = iVar51 * iVar43 * iVar53 * iVar46 * iVar52 * iVar45 * iVar54 * iVar48;
              if (uVar20 != uVar34) goto LAB_0026dd14;
            }
            if (5 < (int)uVar39) goto joined_r0x0026dd40;
LAB_0026e0f8:
            if (0 < (int)uVar39) {
              pppppppuVar21 = local_108;
              goto joined_r0x0026dd40;
            }
            iVar45 = 1;
            if ((int)uVar37 < 6) goto LAB_0026e250;
joined_r0x0026e184:
            if (uVar37 < 8) {
              uVar30 = 0;
              iVar46 = 1;
LAB_0026e2b0:
              lVar24 = uVar26 - uVar30;
              piVar16 = (int *)((long)pppppppuVar27 + uVar30 * 4);
              do {
                lVar24 = lVar24 + -1;
                iVar46 = *piVar16 * iVar46;
                piVar16 = piVar16 + 1;
              } while (lVar24 != 0);
            }
            else {
              uVar30 = uVar26 & 0xfffffff8;
              pppppppuVar14 = pppppppuVar27 + 2;
              iVar46 = 1;
              iVar48 = 1;
              iVar51 = 1;
              iVar52 = 1;
              iVar53 = 1;
              iVar54 = 1;
              iVar55 = 1;
              iVar56 = 1;
              uVar34 = uVar30;
              do {
                pppppppuVar21 = pppppppuVar14 + -2;
                pppppppuVar23 = pppppppuVar14 + -1;
                pppppppuVar1 = pppppppuVar14 + 1;
                ppppppuVar10 = *pppppppuVar14;
                uVar34 = uVar34 - 8;
                pppppppuVar14 = pppppppuVar14 + 4;
                iVar46 = (int)*pppppppuVar21 * iVar46;
                iVar48 = (int)((ulong)*pppppppuVar21 >> 0x20) * iVar48;
                iVar51 = (int)*pppppppuVar23 * iVar51;
                iVar52 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar52;
                iVar53 = (int)ppppppuVar10 * iVar53;
                iVar54 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar54;
                iVar55 = (int)*pppppppuVar1 * iVar55;
                iVar56 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar56;
              } while (uVar34 != 0);
              iVar46 = iVar53 * iVar46 * iVar55 * iVar51 * iVar54 * iVar48 * iVar56 * iVar52;
              if (uVar30 != uVar26) goto LAB_0026e2b0;
            }
            if (iVar43 != iVar45) {
LAB_0026e374:
                    /* WARNING: Subroutine does not return */
              abort();
            }
          }
          if (iVar43 != iVar46) {
                    /* WARNING: Subroutine does not return */
            abort();
          }
          FUN_0026bf44(iVar43,&local_d0,uVar32,in_x5,*(undefined8 *)(in_x6 + 2));
          goto joined_r0x0026e23c;
        }
        if (in_x4 == 0) {
          local_f0[0] = 0;
          uVar32 = 0;
          uVar33 = 0;
          if (in_x5 == 0) goto LAB_0026d5c4;
LAB_0026dac4:
          puVar36 = *(uint **)(in_x5 + 0x10);
          uVar37 = *puVar36;
          local_110[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_108;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
            local_108[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          in_x5 = *(long *)(in_x5 + 8);
          uVar32 = uVar33;
        }
        else {
          puVar36 = *(uint **)(in_x4 + 0x10);
          uVar37 = *puVar36;
          local_f0[0] = uVar37;
          if ((int)uVar37 < 6) {
            pppppppuVar14 = local_e8;
          }
          else {
            pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
            local_e8[0] = pppppppuVar14;
          }
          memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
          uVar32 = *(undefined8 *)(in_x4 + 8);
          uVar33 = uVar32;
          if (in_x5 != 0) goto LAB_0026dac4;
LAB_0026d5c4:
          local_110[0] = 0;
        }
        puVar36 = *(uint **)(in_x6 + 4);
        uVar37 = *puVar36;
        local_130[0] = uVar37;
        if ((int)uVar37 < 6) {
          pppppppuVar14 = local_128;
        }
        else {
          pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
          local_128[0] = pppppppuVar14;
        }
        memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar37 << 2);
        if ((char)local_d0 == '\x04') {
          FUN_00268e54(&local_d0,local_f0,uVar32,local_110,in_x5,local_130);
        }
        else {
          FUN_0026b2c4(&local_d0,local_f0,uVar32,local_110,in_x5,local_130,
                       *(undefined8 *)(in_x6 + 2),FUN_0026bf44,&LAB_0026c23c);
        }
      }
joined_r0x0026d7dc:
      if ((5 < (int)local_130[0]) && (local_128[0] != (undefined8 *******)0x0)) {
        free(local_128[0]);
      }
      uVar35 = local_f0[0];
      if ((5 < (int)local_110[0]) && (local_108[0] != (undefined8 *******)0x0)) {
        free(local_108[0]);
        uVar35 = local_f0[0];
      }
    }
    if ((int)uVar35 < 6) goto LAB_0026e324;
    pppppppuVar14 = local_e8[0];
  }
  else {
    if (iVar43 != 7) goto LAB_0026e324;
    iVar45 = *in_x3;
    iVar43 = in_x3[1];
    iVar46 = in_x3[2];
    sVar3 = (short)in_x3[3];
    if (in_x4 == 0) {
      uVar37 = 0;
      pauVar41 = (undefined1 (*) [16])0x0;
      local_d0 = 0;
      if (in_x5 == 0) goto LAB_0026dd64;
LAB_0026dd94:
      puVar36 = *(uint **)(in_x5 + 0x10);
      uVar35 = *puVar36;
      local_f0[0] = uVar35;
      if ((int)uVar35 < 6) {
        pppppppuVar14 = local_e8;
      }
      else {
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar35 << 2);
        local_e8[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar35 << 2);
      pauVar40 = *(undefined1 (**) [16])(in_x5 + 8);
    }
    else {
      puVar36 = *(uint **)(in_x4 + 0x10);
      uVar37 = *puVar36;
      local_d0 = uVar37;
      if ((int)uVar37 < 6) {
        puVar13 = &uStack_c8;
      }
      else {
        puVar13 = (undefined4 *)thunk_FUN_004855e0((ulong)uVar37 << 2);
        uStack_c8 = SUB84(puVar13,0);
        iStack_c4 = (int)((ulong)puVar13 >> 0x20);
      }
      memcpy(puVar13,puVar36 + 1,(long)(int)uVar37 << 2);
      pauVar41 = *(undefined1 (**) [16])(in_x4 + 8);
      if (in_x5 != 0) goto LAB_0026dd94;
LAB_0026dd64:
      uVar35 = 0;
      pauVar40 = (undefined1 (*) [16])0x0;
      local_f0[0] = 0;
    }
    puVar36 = *(uint **)(in_x6 + 4);
    uVar39 = *puVar36;
    uVar34 = (ulong)uVar39;
    local_110[0] = uVar39;
    if ((int)uVar39 < 6) {
      pppppppuVar14 = local_108;
    }
    else {
      pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0(uVar34 << 2);
      local_108[0] = pppppppuVar14;
    }
    memcpy(pppppppuVar14,puVar36 + 1,(long)(int)uVar39 << 2);
    puVar17 = *(undefined8 **)(in_x6 + 2);
    pppppppuVar14 = local_108[0];
    pppppppuVar27 = local_e8[0];
    if ((int)uVar37 < 6) {
      if (0 < (int)uVar37) {
        puVar13 = &uStack_c8;
        goto joined_r0x0026de54;
      }
      uVar44 = 1;
      if ((int)uVar35 < 6) goto LAB_0026e384;
joined_r0x0026decc:
      if (uVar35 < 8) {
        uVar26 = 0;
        uVar47 = 1;
LAB_0026e3e8:
        lVar24 = uVar35 - uVar26;
        piVar16 = (int *)((long)pppppppuVar27 + uVar26 * 4);
        do {
          lVar24 = lVar24 + -1;
          uVar47 = *piVar16 * uVar47;
          piVar16 = piVar16 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar26 = (ulong)uVar35 & 0xfffffff8;
        pppppppuVar21 = pppppppuVar27 + 2;
        iVar48 = 1;
        iVar51 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar56 = 1;
        iVar57 = 1;
        uVar30 = uVar26;
        do {
          pppppppuVar23 = pppppppuVar21 + -2;
          pppppppuVar1 = pppppppuVar21 + -1;
          pppppppuVar6 = pppppppuVar21 + 1;
          ppppppuVar10 = *pppppppuVar21;
          uVar30 = uVar30 - 8;
          pppppppuVar21 = pppppppuVar21 + 4;
          iVar48 = (int)*pppppppuVar23 * iVar48;
          iVar51 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar51;
          iVar52 = (int)*pppppppuVar1 * iVar52;
          iVar53 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar53;
          iVar54 = (int)ppppppuVar10 * iVar54;
          iVar55 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar55;
          iVar56 = (int)*pppppppuVar6 * iVar56;
          iVar57 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar57;
        } while (uVar30 != 0);
        uVar47 = iVar54 * iVar48 * iVar56 * iVar52 * iVar55 * iVar51 * iVar57 * iVar53;
        if (uVar26 != uVar35) goto LAB_0026e3e8;
      }
      if (5 < (int)uVar39) goto joined_r0x0026e410;
LAB_0026e42c:
      if (0 < (int)uVar39) {
        pppppppuVar14 = local_108;
        goto joined_r0x0026e410;
      }
      uVar49 = 1;
      if (uVar44 != uVar47) goto LAB_0026e674;
    }
    else {
      puVar13 = (undefined4 *)CONCAT44(iStack_c4,uStack_c8);
joined_r0x0026de54:
      if (uVar37 < 8) {
        uVar26 = 0;
        uVar44 = 1;
LAB_0026dea0:
        lVar24 = uVar37 - uVar26;
        piVar16 = puVar13 + uVar26;
        do {
          lVar24 = lVar24 + -1;
          uVar44 = *piVar16 * uVar44;
          piVar16 = piVar16 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar26 = (ulong)uVar37 & 0xfffffff8;
        puVar19 = (undefined8 *)(puVar13 + 4);
        iVar48 = 1;
        iVar51 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar56 = 1;
        iVar57 = 1;
        uVar30 = uVar26;
        do {
          puVar2 = puVar19 + -2;
          puVar7 = puVar19 + -1;
          puVar9 = puVar19 + 1;
          uVar32 = *puVar19;
          uVar30 = uVar30 - 8;
          puVar19 = puVar19 + 4;
          iVar48 = (int)*puVar2 * iVar48;
          iVar51 = (int)((ulong)*puVar2 >> 0x20) * iVar51;
          iVar52 = (int)*puVar7 * iVar52;
          iVar53 = (int)((ulong)*puVar7 >> 0x20) * iVar53;
          iVar54 = (int)uVar32 * iVar54;
          iVar55 = (int)((ulong)uVar32 >> 0x20) * iVar55;
          iVar56 = (int)*puVar9 * iVar56;
          iVar57 = (int)((ulong)*puVar9 >> 0x20) * iVar57;
        } while (uVar30 != 0);
        uVar44 = iVar54 * iVar48 * iVar56 * iVar52 * iVar55 * iVar51 * iVar57 * iVar53;
        if (uVar26 != uVar37) goto LAB_0026dea0;
      }
      if (5 < (int)uVar35) goto joined_r0x0026decc;
LAB_0026e384:
      if (0 < (int)uVar35) {
        pppppppuVar27 = local_e8;
        goto joined_r0x0026decc;
      }
      uVar47 = 1;
      if ((int)uVar39 < 6) goto LAB_0026e42c;
joined_r0x0026e410:
      if (uVar39 < 8) {
        uVar26 = 0;
        uVar49 = 1;
LAB_0026e48c:
        lVar24 = uVar34 - uVar26;
        piVar16 = (int *)((long)pppppppuVar14 + uVar26 * 4);
        do {
          lVar24 = lVar24 + -1;
          uVar49 = *piVar16 * uVar49;
          piVar16 = piVar16 + 1;
        } while (lVar24 != 0);
      }
      else {
        uVar26 = uVar34 & 0xfffffff8;
        pppppppuVar27 = pppppppuVar14 + 2;
        iVar48 = 1;
        iVar51 = 1;
        iVar52 = 1;
        iVar53 = 1;
        iVar54 = 1;
        iVar55 = 1;
        iVar56 = 1;
        iVar57 = 1;
        uVar30 = uVar26;
        do {
          pppppppuVar21 = pppppppuVar27 + -2;
          pppppppuVar23 = pppppppuVar27 + -1;
          pppppppuVar1 = pppppppuVar27 + 1;
          ppppppuVar10 = *pppppppuVar27;
          uVar30 = uVar30 - 8;
          pppppppuVar27 = pppppppuVar27 + 4;
          iVar48 = (int)*pppppppuVar21 * iVar48;
          iVar51 = (int)((ulong)*pppppppuVar21 >> 0x20) * iVar51;
          iVar52 = (int)*pppppppuVar23 * iVar52;
          iVar53 = (int)((ulong)*pppppppuVar23 >> 0x20) * iVar53;
          iVar54 = (int)ppppppuVar10 * iVar54;
          iVar55 = (int)((ulong)ppppppuVar10 >> 0x20) * iVar55;
          iVar56 = (int)*pppppppuVar1 * iVar56;
          iVar57 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar57;
        } while (uVar30 != 0);
        uVar49 = iVar54 * iVar48 * iVar56 * iVar52 * iVar55 * iVar51 * iVar57 * iVar53;
        if (uVar26 != uVar34) goto LAB_0026e48c;
      }
      if (uVar44 != uVar47) {
LAB_0026e674:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (uVar44 != uVar49) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    pauVar12 = pauVar41;
    if (iVar45 != 0) {
      iVar43 = iVar45;
      pauVar12 = pauVar40;
      pauVar40 = pauVar41;
    }
    if (0 < (int)uVar44) {
      uVar47 = ~(uint)(-1L << ((ulong)(uint)-iVar43 & 0x3f));
      uVar34 = (ulong)uVar44;
      uVar30 = 0;
      sVar38 = (short)iVar46;
      if (7 < uVar44) {
        lVar24 = uVar34 * 2;
        if ((*pauVar40 + lVar24 <= puVar17 ||
             (undefined1 (*) [16])((long)puVar17 + lVar24) <= pauVar40) &&
           (*pauVar12 + lVar24 <= puVar17 ||
            (undefined1 (*) [16])((long)puVar17 + lVar24) <= pauVar12)) {
          uVar30 = uVar34 & 0xfffffff8;
          sVar25 = (short)(ushort)uVar47 >> 1;
          pauVar41 = pauVar40;
          pauVar15 = pauVar12;
          uVar26 = uVar30;
          puVar19 = puVar17;
          do {
            auVar58 = *pauVar41;
            uVar26 = uVar26 - 8;
            auVar68._0_4_ = (int)auVar58._0_2_;
            auVar68._4_4_ = (int)auVar58._2_2_;
            auVar68._8_4_ = (int)auVar58._4_2_;
            auVar68._12_4_ = (int)auVar58._6_2_;
            bVar42 = (byte)uVar47;
            bVar50 = (byte)(uVar47 >> 8);
            sVar64 = CONCAT11(auVar58[9] & bVar50,auVar58[8] & bVar42);
            uVar66 = CONCAT13(auVar58[0xb] & bVar50,CONCAT12(auVar58[10] & bVar42,sVar64));
            uVar67 = CONCAT15(auVar58[0xd] & bVar50,CONCAT14(auVar58[0xc] & bVar42,uVar66));
            auVar59._0_4_ = (int)auVar58._8_2_;
            auVar59._4_4_ = (int)auVar58._10_2_;
            auVar59._8_4_ = (int)auVar58._12_2_;
            auVar59._12_4_ = (int)auVar58._14_2_;
            auVar69._4_4_ = iVar43;
            auVar69._0_4_ = iVar43;
            auVar69._8_4_ = iVar43;
            auVar69._12_4_ = iVar43;
            auVar69 = NEON_sshl(auVar68,auVar69,4);
            auVar11._4_4_ = iVar43;
            auVar11._0_4_ = iVar43;
            auVar11._8_4_ = iVar43;
            auVar11._12_4_ = iVar43;
            auVar60 = NEON_sshl(auVar59,auVar11,4);
            sVar62 = -(ushort)((short)(sVar25 - (auVar58._0_2_ >> 0xf)) <
                              CONCAT11(auVar58[1] & bVar50,auVar58[0] & bVar42));
            sVar64 = -(ushort)((short)(sVar25 - (auVar58._8_2_ >> 0xf)) < sVar64);
            uVar22 = CONCAT71((int7)(CONCAT26(-(ushort)((short)(sVar25 - (auVar58._6_2_ >> 0xf)) <
                                                       CONCAT11(auVar58[7] & bVar50,
                                                                auVar58[6] & bVar42)),
                                              CONCAT24(-(ushort)((short)(sVar25 - (auVar58._4_2_ >>
                                                                                  0xf)) <
                                                                CONCAT11(auVar58[5] & bVar50,
                                                                         auVar58[4] & bVar42)),
                                                       CONCAT22(-(ushort)((short)(sVar25 - (auVar58.
                                                  _2_2_ >> 0xf)) <
                                                  CONCAT11(auVar58[3] & bVar50,auVar58[2] & bVar42))
                                                  ,sVar62))) >> 8),(char)sVar62) &
                     0xffffffffffffff01;
            uVar22 = CONCAT53((int5)(uVar22 >> 0x18),
                              CONCAT12((char)(uVar22 >> 0x10),(ushort)(byte)uVar22)) &
                     0xffffffffff01ffff;
            uVar22 = CONCAT35((int3)(uVar22 >> 0x28),
                              CONCAT14((char)(uVar22 >> 0x20),(uint)(uint3)uVar22)) &
                     0xffffff01ffffffff;
            uVar63 = CONCAT16((char)(uVar22 >> 0x30),(uint6)(uint5)uVar22) & 0x1ffffffffffff;
            uVar22 = CONCAT71((int7)(CONCAT26(-(ushort)((short)(sVar25 - (auVar58._14_2_ >> 0xf)) <
                                                       (short)(CONCAT17(auVar58[0xf] & bVar50,
                                                                        CONCAT16(auVar58[0xe] &
                                                                                 bVar42,uVar67)) >>
                                                              0x30)),
                                              CONCAT24(-(ushort)((short)(sVar25 - (auVar58._12_2_ >>
                                                                                  0xf)) <
                                                                (short)((uint6)uVar67 >> 0x20)),
                                                       CONCAT22(-(ushort)((short)(sVar25 - (auVar58.
                                                  _10_2_ >> 0xf)) < (short)((uint)uVar66 >> 0x10)),
                                                  sVar64))) >> 8),(char)sVar64) & 0xffffffffffffff01
            ;
            uVar22 = CONCAT53((int5)(uVar22 >> 0x18),
                              CONCAT12((char)(uVar22 >> 0x10),(ushort)(byte)uVar22)) &
                     0xffffffffff01ffff;
            uVar22 = CONCAT35((int3)(uVar22 >> 0x28),
                              CONCAT14((char)(uVar22 >> 0x20),(uint)(uint3)uVar22)) &
                     0xffffff01ffffffff;
            uVar65 = CONCAT16((char)(uVar22 >> 0x30),(uint6)(uint5)uVar22) & 0x1ffffffffffff;
            auVar61._0_2_ = (short)uVar63 + auVar69._0_2_;
            auVar61._2_2_ = (short)(uVar63 >> 0x10) + auVar69._4_2_;
            auVar61._4_2_ = (short)(uVar63 >> 0x20) + auVar69._8_2_;
            auVar61._6_2_ = (ushort)(byte)(uVar63 >> 0x30) + auVar69._12_2_;
            auVar61._8_2_ = (short)uVar65 + auVar60._0_2_;
            auVar61._10_2_ = (short)(uVar65 >> 0x10) + auVar60._4_2_;
            auVar61._12_2_ = (short)(uVar65 >> 0x20) + auVar60._8_2_;
            auVar61._14_2_ = (ushort)(byte)(uVar65 >> 0x30) + auVar60._12_2_;
            auVar60 = NEON_sqadd(auVar61,*pauVar15,2);
            auVar58._2_2_ = sVar38;
            auVar58._0_2_ = sVar38;
            auVar58._4_2_ = sVar38;
            auVar58._6_2_ = sVar38;
            auVar58._8_2_ = sVar38;
            auVar58._10_2_ = sVar38;
            auVar58._12_2_ = sVar38;
            auVar58._14_2_ = sVar38;
            auVar58 = NEON_smax(auVar60,auVar58,2);
            auVar60._2_2_ = sVar3;
            auVar60._0_2_ = sVar3;
            auVar60._4_2_ = sVar3;
            auVar60._6_2_ = sVar3;
            auVar60._8_2_ = sVar3;
            auVar60._10_2_ = sVar3;
            auVar60._12_2_ = sVar3;
            auVar60._14_2_ = sVar3;
            auVar58 = NEON_smin(auVar58,auVar60,2);
            puVar19[1] = auVar58._8_8_;
            *puVar19 = auVar58._0_8_;
            pauVar41 = pauVar41 + 1;
            pauVar15 = pauVar15 + 1;
            puVar19 = puVar19 + 2;
          } while (uVar26 != 0);
          if (uVar30 == uVar34) goto LAB_0026e62c;
        }
      }
      lVar31 = uVar30 * 2;
      lVar24 = uVar34 - uVar30;
      psVar18 = (short *)((long)puVar17 + lVar31);
      puVar28 = (ushort *)(*pauVar40 + lVar31);
      psVar29 = (short *)(*pauVar12 + lVar31);
      do {
        uVar4 = *puVar28;
        sVar25 = (short)((int)(short)uVar4 >> (-iVar43 & 0x1fU));
        if ((int)(((int)(uVar47 << 0x10) >> 0x11) + (((int)(short)uVar4 & 0x8000U) >> 0xf)) <
            (int)(short)(uVar4 & (ushort)uVar47)) {
          sVar25 = sVar25 + 1;
        }
        iVar45 = (int)*psVar29 + (int)sVar25;
        if (0x7ffe < iVar45) {
          iVar45 = 0x7fff;
        }
        if (iVar45 < -0x7fff) {
          iVar45 = -0x8000;
        }
        if (iVar45 <= sVar38) {
          iVar45 = iVar46;
        }
        sVar25 = (short)iVar45;
        if (sVar3 <= (short)iVar45) {
          sVar25 = sVar3;
        }
        lVar24 = lVar24 + -1;
        *psVar18 = sVar25;
        psVar18 = psVar18 + 1;
        puVar28 = puVar28 + 1;
        psVar29 = psVar29 + 1;
      } while (lVar24 != 0);
    }
LAB_0026e62c:
    if ((5 < (int)uVar39) && (local_108[0] != (undefined8 *******)0x0)) {
      free(local_108[0]);
    }
    if ((5 < (int)uVar35) && (local_e8[0] != (undefined8 *******)0x0)) {
      free(local_e8[0]);
    }
    if ((int)uVar37 < 6) goto LAB_0026e324;
    pppppppuVar14 = (undefined8 *******)CONCAT44(iStack_c4,uStack_c8);
  }
  if (pppppppuVar14 != (undefined8 *******)0x0) {
    free(pppppppuVar14);
  }
LAB_0026e324:
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

