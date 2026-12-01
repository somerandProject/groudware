// rea decompile_all
// name: FUN_003aacdc
// address: 0x3aacdc
// body: available
// range: 0x3aacdc-0x3abedb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3abed8 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003aacdc(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
            long param_13,long param_14,long param_15,long param_16,long param_17,long param_18,
            long param_19,long param_20,long param_21,long param_22,long param_23,long param_24,
            long param_25,long param_26,long param_27,long param_28,long param_29,long param_30,
            long param_31,long param_32,long param_33,long param_34,long param_35,long param_36,
            long param_37,byte param_38,byte param_39,int param_40,long param_41,long param_42,
            long param_43,long param_44,long param_45,long param_46,long param_47,long param_48,
            long param_49,long param_50,long param_51,long param_52,long param_53,long param_54,
            long param_55,long param_56,undefined8 param_57,long param_58)

{
  long lVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  long lVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  uint *puVar25;
  uint *puVar26;
  undefined8 uVar27;
  int iVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  long lVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  undefined4 uVar43;
  undefined4 uVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  undefined4 uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  undefined4 uVar52;
  undefined4 uVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  long local_3a0;
  long local_398;
  int local_38c;
  ulong local_380;
  undefined8 local_308;
  undefined8 local_300;
  int local_2a4;
  undefined8 local_160;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  long local_90;
  long local_88;
  
  puVar25 = *(uint **)(param_1 + 0x10);
  uVar5 = *puVar25;
  if ((uVar5 & 0xfffffffe) != 2) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n",
            "input->dims->size >= 2 && input->dims->size <= 3");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar2 = puVar25 + 1;
  puVar26 = puVar2;
  if (uVar5 == 2) {
    local_38c = 1;
    if (param_25 != 0) goto LAB_003aad3c;
LAB_003aad74:
    local_2a4 = 0;
  }
  else {
    bVar11 = (param_39 & 1) == 0;
    lVar21 = 4;
    if (bVar11) {
      lVar21 = 8;
    }
    local_38c = *(int *)((long)puVar25 + lVar21);
    puVar26 = puVar25 + 2;
    if (bVar11) {
      puVar26 = puVar2;
    }
    if (param_25 == 0) goto LAB_003aad74;
LAB_003aad3c:
    local_2a4 = (*(int **)(param_25 + 0x10))[**(int **)(param_25 + 0x10)];
  }
  uVar6 = *puVar26;
  iVar7 = *(int *)(*(long *)(param_8 + 0x10) + 4);
  lVar21 = 0;
  if (param_41 != 0) {
    lVar21 = *(long *)(param_41 + 8);
  }
  if (param_2 == 0) {
    local_3a0 = 0;
    iVar24 = iVar7 * 2;
    iVar28 = iVar7;
    local_398 = lVar21;
  }
  else {
    iVar24 = iVar7 * 3;
    iVar28 = iVar7 * 2;
    local_3a0 = lVar21;
    local_398 = lVar21 + (long)(int)(iVar7 * uVar6) * 4;
  }
  uVar5 = puVar2[uVar5 - 1];
  iVar9 = (*(int **)(param_54 + 0x10))[**(int **)(param_54 + 0x10)];
  if (*(char *)(param_37 + 0x10) == '\0') {
    local_308 = 0;
    local_300 = 0;
    goto LAB_003aaf78;
  }
  if (param_55 == 0) {
    local_300 = 0;
    if (param_56 == 0) goto LAB_003aaf60;
LAB_003aaf18:
    local_308 = *(undefined8 *)(param_56 + 8);
  }
  else {
    local_300 = *(undefined8 *)(param_55 + 8);
    if (param_56 != 0) goto LAB_003aaf18;
LAB_003aaf60:
    local_308 = 0;
  }
LAB_003aaf78:
  uVar8 = *(undefined4 *)(*(long *)(param_16 + 0x10) + 8);
  lVar1 = lVar21 + (long)(int)(iVar28 * uVar6) * 4;
  lVar21 = lVar21 + (long)(int)(iVar24 * uVar6) * 4;
  if ((param_39 & 1) == 0) {
    if (0 < (int)uVar6) {
      local_380 = 0;
      do {
        if (0 < local_38c) {
          iVar24 = 0;
          lVar20 = local_380 * (long)iVar7 * 4;
          lVar4 = 0;
          if (local_3a0 != 0) {
            lVar4 = local_3a0 + lVar20;
          }
          iVar28 = local_38c + -1;
          do {
            iVar3 = iVar24;
            if ((param_38 & 1) == 0) {
              iVar3 = iVar28;
            }
            iVar3 = iVar3 + local_38c * (int)local_380;
            iVar10 = iVar3 * uVar5;
            if (param_25 == 0) {
              local_88 = 0;
            }
            else {
              local_88 = *(long *)(param_25 + 8) + (long)iVar10 * 4;
            }
            if (param_51 == 0) {
              lVar36 = 0;
              if (param_52 == 0) goto LAB_003aba28;
LAB_003ab9b4:
              local_b8 = *(long *)(param_52 + 8);
              if (param_2 != 0) goto LAB_003ab9c4;
LAB_003aba34:
              local_90 = 0;
              if (param_3 == 0) goto LAB_003aba3c;
LAB_003ab9d0:
              local_98 = *(undefined8 *)(param_3 + 8);
              if (param_2 != 0) goto LAB_003ab9e8;
LAB_003aba50:
              uVar43 = 0x3f800000;
              if (param_4 == 0) goto LAB_003aba58;
LAB_003ab9f0:
              local_a0 = *(undefined8 *)(param_4 + 8);
              if (param_5 != 0) goto LAB_003ab9fc;
LAB_003aba60:
              local_a8 = 0;
              if (param_4 == 0) goto LAB_003aba68;
LAB_003aba08:
              uVar44 = *(undefined4 *)(param_4 + 0x18);
              if (param_6 != 0) goto LAB_003aba10;
LAB_003aba70:
              local_b0 = 0;
            }
            else {
              lVar36 = *(long *)(param_51 + 8);
              if (param_52 != 0) goto LAB_003ab9b4;
LAB_003aba28:
              local_b8 = 0;
              if (param_2 == 0) goto LAB_003aba34;
LAB_003ab9c4:
              local_90 = *(undefined8 *)(param_2 + 8);
              if (param_3 != 0) goto LAB_003ab9d0;
LAB_003aba3c:
              local_98 = 0;
              if (param_2 == 0) goto LAB_003aba50;
LAB_003ab9e8:
              uVar43 = *(undefined4 *)(param_2 + 0x18);
              if (param_4 != 0) goto LAB_003ab9f0;
LAB_003aba58:
              local_a0 = 0;
              if (param_5 == 0) goto LAB_003aba60;
LAB_003ab9fc:
              local_a8 = *(undefined8 *)(param_5 + 8);
              if (param_4 != 0) goto LAB_003aba08;
LAB_003aba68:
              uVar44 = 0x3f800000;
              if (param_6 == 0) goto LAB_003aba70;
LAB_003aba10:
              local_b0 = *(undefined8 *)(param_6 + 8);
            }
            if (param_7 == 0) {
              local_c0 = 0;
              if (param_6 == 0) goto LAB_003abaec;
LAB_003abaa0:
              uVar45 = *(undefined4 *)(param_6 + 0x18);
              local_148 = *(undefined8 *)(param_8 + 8);
              if (param_9 != 0) goto LAB_003abab4;
LAB_003abb00:
              local_c8 = 0;
              uVar46 = *(undefined4 *)(param_8 + 0x18);
              if (param_26 == 0) goto LAB_003abb14;
LAB_003abacc:
              local_d0 = *(undefined8 *)(param_26 + 8);
              uVar47 = *(undefined4 *)(param_26 + 0x18);
            }
            else {
              local_c0 = *(undefined8 *)(param_7 + 8);
              if (param_6 != 0) goto LAB_003abaa0;
LAB_003abaec:
              uVar45 = 0x3f800000;
              local_148 = *(undefined8 *)(param_8 + 8);
              if (param_9 == 0) goto LAB_003abb00;
LAB_003abab4:
              local_c8 = *(undefined8 *)(param_9 + 8);
              uVar46 = *(undefined4 *)(param_8 + 0x18);
              if (param_26 != 0) goto LAB_003abacc;
LAB_003abb14:
              local_d0 = 0;
              uVar47 = 0x3f800000;
            }
            if (param_27 == 0) {
              local_d8 = 0;
              if (param_28 == 0) goto LAB_003abd30;
LAB_003abb5c:
              local_e0 = *(undefined8 *)(param_28 + 8);
              if (param_29 != 0) goto LAB_003abb74;
LAB_003abd44:
              local_e8 = 0;
              if (param_10 == 0) goto LAB_003abd50;
LAB_003abb88:
              local_f0 = *(undefined8 *)(param_10 + 8);
              if (param_11 != 0) goto LAB_003abb98;
LAB_003abd5c:
              local_f8 = 0;
              if (param_10 == 0) goto LAB_003abd68;
LAB_003abba8:
              uVar48 = *(undefined4 *)(param_10 + 0x18);
              if (param_12 != 0) goto LAB_003abbb4;
LAB_003abd74:
              local_100 = 0;
              if (param_13 == 0) goto LAB_003abd80;
LAB_003abbc4:
              local_108 = *(undefined8 *)(param_13 + 8);
              if (param_12 != 0) goto LAB_003abbd4;
LAB_003abd8c:
              uVar49 = 0x3f800000;
              if (param_14 == 0) goto LAB_003abd98;
LAB_003abbe0:
              local_110 = *(undefined8 *)(param_14 + 8);
              if (param_15 != 0) goto LAB_003abbec;
LAB_003abda0:
              local_118 = 0;
              if (param_14 == 0) goto LAB_003abda8;
LAB_003abbf8:
              uVar50 = *(undefined4 *)(param_14 + 0x18);
              local_160 = *(undefined8 *)(param_16 + 8);
              if (param_17 != 0) goto LAB_003abc08;
LAB_003abdb8:
              local_120 = 0;
              uVar51 = *(undefined4 *)(param_16 + 0x18);
              if (param_18 == 0) goto LAB_003abdc8;
LAB_003abc1c:
              local_128 = *(undefined8 *)(param_18 + 8);
              uVar53 = *(undefined4 *)(param_18 + 0x18);
              if (param_19 != 0) goto LAB_003abc38;
LAB_003abde0:
              uVar52 = 0x3f800000;
              local_130 = 0;
              if (param_20 == 0) goto LAB_003abde8;
LAB_003abc48:
              local_138 = *(undefined8 *)(param_20 + 8);
              uVar54 = *(undefined4 *)(param_20 + 0x18);
            }
            else {
              local_d8 = *(undefined8 *)(param_27 + 8);
              if (param_28 != 0) goto LAB_003abb5c;
LAB_003abd30:
              local_e0 = 0;
              if (param_29 == 0) goto LAB_003abd44;
LAB_003abb74:
              local_e8 = *(undefined8 *)(param_29 + 8);
              if (param_10 != 0) goto LAB_003abb88;
LAB_003abd50:
              local_f0 = 0;
              if (param_11 == 0) goto LAB_003abd5c;
LAB_003abb98:
              local_f8 = *(undefined8 *)(param_11 + 8);
              if (param_10 != 0) goto LAB_003abba8;
LAB_003abd68:
              uVar48 = 0x3f800000;
              if (param_12 == 0) goto LAB_003abd74;
LAB_003abbb4:
              local_100 = *(undefined8 *)(param_12 + 8);
              if (param_13 != 0) goto LAB_003abbc4;
LAB_003abd80:
              local_108 = 0;
              if (param_12 == 0) goto LAB_003abd8c;
LAB_003abbd4:
              uVar49 = *(undefined4 *)(param_12 + 0x18);
              if (param_14 != 0) goto LAB_003abbe0;
LAB_003abd98:
              local_110 = 0;
              if (param_15 == 0) goto LAB_003abda0;
LAB_003abbec:
              local_118 = *(undefined8 *)(param_15 + 8);
              if (param_14 != 0) goto LAB_003abbf8;
LAB_003abda8:
              uVar50 = 0x3f800000;
              local_160 = *(undefined8 *)(param_16 + 8);
              if (param_17 == 0) goto LAB_003abdb8;
LAB_003abc08:
              local_120 = *(undefined8 *)(param_17 + 8);
              uVar51 = *(undefined4 *)(param_16 + 0x18);
              if (param_18 != 0) goto LAB_003abc1c;
LAB_003abdc8:
              local_128 = 0;
              uVar53 = 0x3f800000;
              if (param_19 == 0) goto LAB_003abde0;
LAB_003abc38:
              local_130 = *(undefined8 *)(param_19 + 8);
              uVar52 = *(undefined4 *)(param_19 + 0x18);
              if (param_20 != 0) goto LAB_003abc48;
LAB_003abde8:
              local_138 = 0;
              uVar54 = 0x3f800000;
            }
            uVar19 = 0;
            if (param_21 != 0) {
              uVar19 = *(undefined8 *)(param_21 + 8);
            }
            uVar23 = 0;
            if (param_22 != 0) {
              uVar23 = *(undefined8 *)(param_22 + 8);
            }
            uVar12 = 0;
            if (param_23 != 0) {
              uVar12 = *(undefined8 *)(param_23 + 8);
            }
            if (param_24 == 0) {
              uVar13 = 0;
            }
            else {
              uVar13 = *(undefined8 *)(param_24 + 8);
            }
            uVar14 = 0;
            if (param_30 != 0) {
              uVar14 = *(undefined8 *)(param_30 + 8);
            }
            uVar15 = 0;
            if (param_31 != 0) {
              uVar15 = *(undefined8 *)(param_31 + 8);
            }
            if (param_32 == 0) {
              uVar16 = 0;
              if (param_33 == 0) goto LAB_003abe14;
LAB_003abc98:
              uVar17 = *(undefined8 *)(param_33 + 8);
              if (param_34 != 0) goto LAB_003abca0;
LAB_003abe1c:
              uVar18 = 0;
            }
            else {
              uVar16 = *(undefined8 *)(param_32 + 8);
              if (param_33 != 0) goto LAB_003abc98;
LAB_003abe14:
              uVar17 = 0;
              if (param_34 == 0) goto LAB_003abe1c;
LAB_003abca0:
              uVar18 = *(undefined8 *)(param_34 + 8);
            }
            uVar27 = 0;
            if (param_35 != 0) {
              uVar27 = *(undefined8 *)(param_35 + 8);
            }
            if (param_34 == 0) {
              uVar55 = 0x3f800000;
            }
            else {
              uVar55 = *(undefined4 *)(param_34 + 0x18);
            }
            uVar30 = 0;
            if (param_36 != 0) {
              uVar30 = *(undefined8 *)(param_36 + 8);
            }
            if (param_42 == 0) {
              uVar29 = 0;
              if (param_43 == 0) goto LAB_003abe44;
LAB_003abcd0:
              uVar31 = *(undefined8 *)(param_43 + 8);
            }
            else {
              uVar29 = *(undefined8 *)(param_42 + 8);
              if (param_43 != 0) goto LAB_003abcd0;
LAB_003abe44:
              uVar31 = 0;
            }
            uVar32 = 0;
            if (param_44 != 0) {
              uVar32 = *(undefined8 *)(param_44 + 8);
            }
            uVar33 = 0;
            if (param_45 != 0) {
              uVar33 = *(undefined8 *)(param_45 + 8);
            }
            uVar41 = 0;
            if (param_46 != 0) {
              uVar41 = *(undefined8 *)(param_46 + 8);
            }
            uVar42 = 0;
            if (param_47 != 0) {
              uVar42 = *(undefined8 *)(param_47 + 8);
            }
            uVar34 = 0;
            if (param_48 != 0) {
              uVar34 = *(undefined8 *)(param_48 + 8);
            }
            uVar22 = 0;
            if (param_49 != 0) {
              uVar22 = *(undefined8 *)(param_49 + 8);
            }
            if (param_50 == 0) {
              uVar35 = 0;
            }
            else {
              uVar35 = *(undefined8 *)(param_50 + 8);
            }
            if (param_53 == 0) {
              uVar38 = 0;
            }
            else {
              uVar38 = *(undefined8 *)(param_53 + 8);
            }
            FUN_003abedc(uVar43,uVar44,uVar45,uVar46,uVar47,
                         *(long *)(param_1 + 8) + (long)iVar10 * 4,local_90,local_98,local_a0,
                         local_a8,local_b0,local_c0,local_148,local_c8,local_88,local_d0,local_d8,
                         local_e0,local_e8,local_f0,local_f8,uVar48,local_100,local_108,uVar49,
                         local_110,local_118,uVar50,local_160,local_120,uVar51,local_128,uVar53,
                         local_130,uVar52,local_138,uVar54,uVar19,uVar23,uVar12,uVar13,uVar14,uVar15
                         ,uVar16,uVar17,uVar18,uVar27,uVar55,uVar30,param_37,1,iVar7,uVar5,local_2a4
                         ,uVar8,iVar9,lVar4,lVar1 + lVar20,local_398 + lVar20,lVar21 + lVar20,uVar29
                         ,uVar31,uVar32,uVar33,uVar41,uVar42,uVar34,uVar22,uVar35,
                         lVar36 + local_380 * (long)iVar9 * 4,local_b8 + local_380 * (long)iVar7 * 4
                         ,uVar38,*(long *)(param_54 + 8) + (long)param_40 * 4 +
                                 (long)(iVar3 * iVar9) * 4,local_300,local_308);
            iVar28 = iVar28 + -1;
            iVar24 = iVar24 + 1;
          } while (iVar28 != -1);
        }
        local_380 = local_380 + 1;
      } while (local_380 != uVar6);
    }
  }
  else {
    iVar24 = local_38c + -1;
    if (0 < local_38c) {
      iVar28 = 0;
      do {
        iVar3 = iVar28;
        if ((param_38 & 1) == 0) {
          iVar3 = iVar24;
        }
        iVar10 = iVar3 * uVar6 * uVar5;
        if (param_25 == 0) {
          local_90 = 0;
          if (param_2 == 0) goto LAB_003ab2b8;
LAB_003ab234:
          local_98 = *(undefined8 *)(param_2 + 8);
          if (param_3 != 0) goto LAB_003ab240;
LAB_003ab2c0:
          local_a0 = 0;
          if (param_2 == 0) goto LAB_003ab2d4;
LAB_003ab258:
          uVar43 = *(undefined4 *)(param_2 + 0x18);
          if (param_4 != 0) goto LAB_003ab260;
LAB_003ab2dc:
          local_a8 = 0;
          if (param_5 == 0) goto LAB_003ab2e4;
LAB_003ab26c:
          local_b0 = *(undefined8 *)(param_5 + 8);
          if (param_4 != 0) goto LAB_003ab278;
LAB_003ab2ec:
          uVar44 = 0x3f800000;
          if (param_6 == 0) goto LAB_003ab2f4;
LAB_003ab280:
          local_b8 = *(undefined8 *)(param_6 + 8);
          if (param_7 != 0) goto LAB_003ab28c;
LAB_003ab2fc:
          local_c0 = 0;
          if (param_6 == 0) goto LAB_003ab308;
LAB_003ab29c:
          uVar45 = *(undefined4 *)(param_6 + 0x18);
        }
        else {
          local_90 = *(long *)(param_25 + 8) + (long)iVar10 * 4;
          if (param_2 != 0) goto LAB_003ab234;
LAB_003ab2b8:
          local_98 = 0;
          if (param_3 == 0) goto LAB_003ab2c0;
LAB_003ab240:
          local_a0 = *(undefined8 *)(param_3 + 8);
          if (param_2 != 0) goto LAB_003ab258;
LAB_003ab2d4:
          uVar43 = 0x3f800000;
          if (param_4 == 0) goto LAB_003ab2dc;
LAB_003ab260:
          local_a8 = *(undefined8 *)(param_4 + 8);
          if (param_5 != 0) goto LAB_003ab26c;
LAB_003ab2e4:
          local_b0 = 0;
          if (param_4 == 0) goto LAB_003ab2ec;
LAB_003ab278:
          uVar44 = *(undefined4 *)(param_4 + 0x18);
          if (param_6 != 0) goto LAB_003ab280;
LAB_003ab2f4:
          local_b8 = 0;
          if (param_7 == 0) goto LAB_003ab2fc;
LAB_003ab28c:
          local_c0 = *(undefined8 *)(param_7 + 8);
          if (param_6 != 0) goto LAB_003ab29c;
LAB_003ab308:
          uVar45 = 0x3f800000;
        }
        if (param_9 == 0) {
          local_d0 = 0;
          uVar46 = *(undefined4 *)(param_8 + 0x18);
          if (param_26 == 0) goto LAB_003ab36c;
LAB_003ab348:
          local_d8 = *(undefined8 *)(param_26 + 8);
          uVar47 = *(undefined4 *)(param_26 + 0x18);
        }
        else {
          local_d0 = *(undefined8 *)(param_9 + 8);
          uVar46 = *(undefined4 *)(param_8 + 0x18);
          if (param_26 != 0) goto LAB_003ab348;
LAB_003ab36c:
          local_d8 = 0;
          uVar47 = 0x3f800000;
        }
        if (param_27 == 0) {
          local_e0 = 0;
          if (param_28 == 0) goto LAB_003ab47c;
LAB_003ab3ac:
          local_e8 = *(undefined8 *)(param_28 + 8);
          if (param_29 != 0) goto LAB_003ab3c0;
LAB_003ab48c:
          local_f0 = 0;
          if (param_10 == 0) goto LAB_003ab498;
LAB_003ab3d4:
          local_100 = *(undefined8 *)(param_10 + 8);
          if (param_11 != 0) goto LAB_003ab3e0;
LAB_003ab4a0:
          local_108 = 0;
          if (param_10 == 0) goto LAB_003ab4a8;
LAB_003ab3ec:
          uVar48 = *(undefined4 *)(param_10 + 0x18);
          if (param_12 != 0) goto LAB_003ab3f4;
LAB_003ab4b0:
          local_110 = 0;
          if (param_13 == 0) goto LAB_003ab4b8;
LAB_003ab400:
          local_118 = *(undefined8 *)(param_13 + 8);
          if (param_12 != 0) goto LAB_003ab40c;
LAB_003ab4c0:
          uVar49 = 0x3f800000;
          if (param_14 == 0) goto LAB_003ab4cc;
LAB_003ab418:
          local_120 = *(undefined8 *)(param_14 + 8);
          if (param_15 != 0) goto LAB_003ab428;
LAB_003ab4d8:
          local_128 = 0;
          if (param_14 == 0) goto LAB_003ab4e0;
LAB_003ab434:
          uVar50 = *(undefined4 *)(param_14 + 0x18);
          local_130 = *(undefined8 *)(param_16 + 8);
          if (param_17 != 0) goto LAB_003ab448;
LAB_003ab4f4:
          local_138 = 0;
          uVar51 = *(undefined4 *)(param_16 + 0x18);
          if (param_18 == 0) goto LAB_003ab504;
LAB_003ab45c:
          local_140 = *(undefined8 *)(param_18 + 8);
          uVar53 = *(undefined4 *)(param_18 + 0x18);
        }
        else {
          local_e0 = *(undefined8 *)(param_27 + 8);
          if (param_28 != 0) goto LAB_003ab3ac;
LAB_003ab47c:
          local_e8 = 0;
          if (param_29 == 0) goto LAB_003ab48c;
LAB_003ab3c0:
          local_f0 = *(undefined8 *)(param_29 + 8);
          if (param_10 != 0) goto LAB_003ab3d4;
LAB_003ab498:
          local_100 = 0;
          if (param_11 == 0) goto LAB_003ab4a0;
LAB_003ab3e0:
          local_108 = *(undefined8 *)(param_11 + 8);
          if (param_10 != 0) goto LAB_003ab3ec;
LAB_003ab4a8:
          uVar48 = 0x3f800000;
          if (param_12 == 0) goto LAB_003ab4b0;
LAB_003ab3f4:
          local_110 = *(undefined8 *)(param_12 + 8);
          if (param_13 != 0) goto LAB_003ab400;
LAB_003ab4b8:
          local_118 = 0;
          if (param_12 == 0) goto LAB_003ab4c0;
LAB_003ab40c:
          uVar49 = *(undefined4 *)(param_12 + 0x18);
          if (param_14 != 0) goto LAB_003ab418;
LAB_003ab4cc:
          local_120 = 0;
          if (param_15 == 0) goto LAB_003ab4d8;
LAB_003ab428:
          local_128 = *(undefined8 *)(param_15 + 8);
          if (param_14 != 0) goto LAB_003ab434;
LAB_003ab4e0:
          uVar50 = 0x3f800000;
          local_130 = *(undefined8 *)(param_16 + 8);
          if (param_17 == 0) goto LAB_003ab4f4;
LAB_003ab448:
          local_138 = *(undefined8 *)(param_17 + 8);
          uVar51 = *(undefined4 *)(param_16 + 0x18);
          if (param_18 != 0) goto LAB_003ab45c;
LAB_003ab504:
          local_140 = 0;
          uVar53 = 0x3f800000;
        }
        uVar52 = 0x3f800000;
        if (param_19 == 0) {
          local_148 = 0;
          if (param_20 == 0) goto LAB_003ab614;
LAB_003ab534:
          uVar19 = *(undefined8 *)(param_20 + 8);
          uVar54 = *(undefined4 *)(param_20 + 0x18);
          if (param_21 != 0) goto LAB_003ab540;
LAB_003ab620:
          uVar23 = 0;
        }
        else {
          local_148 = *(undefined8 *)(param_19 + 8);
          uVar52 = *(undefined4 *)(param_19 + 0x18);
          if (param_20 != 0) goto LAB_003ab534;
LAB_003ab614:
          uVar19 = 0;
          uVar54 = 0x3f800000;
          if (param_21 == 0) goto LAB_003ab620;
LAB_003ab540:
          uVar23 = *(undefined8 *)(param_21 + 8);
        }
        uVar12 = 0;
        if (param_22 != 0) {
          uVar12 = *(undefined8 *)(param_22 + 8);
        }
        uVar13 = 0;
        if (param_23 != 0) {
          uVar13 = *(undefined8 *)(param_23 + 8);
        }
        uVar14 = 0;
        if (param_24 != 0) {
          uVar14 = *(undefined8 *)(param_24 + 8);
        }
        uVar15 = 0;
        if (param_30 != 0) {
          uVar15 = *(undefined8 *)(param_30 + 8);
        }
        uVar16 = 0;
        if (param_31 != 0) {
          uVar16 = *(undefined8 *)(param_31 + 8);
        }
        uVar17 = 0;
        if (param_32 != 0) {
          uVar17 = *(undefined8 *)(param_32 + 8);
        }
        if (param_33 == 0) {
          uVar18 = 0;
          if (param_34 == 0) goto LAB_003ab634;
LAB_003ab580:
          uVar27 = *(undefined8 *)(param_34 + 8);
        }
        else {
          uVar18 = *(undefined8 *)(param_33 + 8);
          if (param_34 != 0) goto LAB_003ab580;
LAB_003ab634:
          uVar27 = 0;
        }
        uVar30 = 0;
        if (param_35 != 0) {
          uVar30 = *(undefined8 *)(param_35 + 8);
        }
        if (param_34 == 0) {
          uVar55 = 0x3f800000;
        }
        else {
          uVar55 = *(undefined4 *)(param_34 + 0x18);
        }
        uVar29 = 0;
        if (param_36 != 0) {
          uVar29 = *(undefined8 *)(param_36 + 8);
        }
        uVar31 = 0;
        if (param_42 != 0) {
          uVar31 = *(undefined8 *)(param_42 + 8);
        }
        if (param_43 == 0) {
          uVar32 = 0;
          if (param_44 == 0) goto LAB_003ab654;
LAB_003ab5b0:
          uVar33 = *(undefined8 *)(param_44 + 8);
          if (param_45 != 0) goto LAB_003ab5b8;
LAB_003ab65c:
          uVar41 = 0;
          if (param_46 == 0) goto LAB_003ab664;
LAB_003ab5c0:
          uVar42 = *(undefined8 *)(param_46 + 8);
          if (param_47 != 0) goto LAB_003ab5cc;
LAB_003ab670:
          uVar34 = 0;
        }
        else {
          uVar32 = *(undefined8 *)(param_43 + 8);
          if (param_44 != 0) goto LAB_003ab5b0;
LAB_003ab654:
          uVar33 = 0;
          if (param_45 == 0) goto LAB_003ab65c;
LAB_003ab5b8:
          uVar41 = *(undefined8 *)(param_45 + 8);
          if (param_46 != 0) goto LAB_003ab5c0;
LAB_003ab664:
          uVar42 = 0;
          if (param_47 == 0) goto LAB_003ab670;
LAB_003ab5cc:
          uVar34 = *(undefined8 *)(param_47 + 8);
        }
        uVar22 = 0;
        if (param_48 != 0) {
          uVar22 = *(undefined8 *)(param_48 + 8);
        }
        if (param_49 == 0) {
          uVar35 = 0;
          if (param_50 == 0) goto LAB_003ab688;
LAB_003ab5e8:
          uVar38 = *(undefined8 *)(param_50 + 8);
          if (param_51 != 0) goto LAB_003ab5f0;
LAB_003ab690:
          uVar40 = 0;
          if (param_52 == 0) goto LAB_003ab6a0;
LAB_003ab600:
          uVar39 = *(undefined8 *)(param_52 + 8);
        }
        else {
          uVar35 = *(undefined8 *)(param_49 + 8);
          if (param_50 != 0) goto LAB_003ab5e8;
LAB_003ab688:
          uVar38 = 0;
          if (param_51 == 0) goto LAB_003ab690;
LAB_003ab5f0:
          uVar40 = *(undefined8 *)(param_51 + 8);
          if (param_52 != 0) goto LAB_003ab600;
LAB_003ab6a0:
          uVar39 = 0;
        }
        if (param_53 == 0) {
          uVar37 = 0;
        }
        else {
          uVar37 = *(undefined8 *)(param_53 + 8);
        }
        FUN_003abedc(uVar43,uVar44,uVar45,uVar46,uVar47,*(long *)(param_1 + 8) + (long)iVar10 * 4,
                     local_98,local_a0,local_a8,local_b0,local_b8,local_c0,
                     *(undefined8 *)(param_8 + 8),local_d0,local_90,local_d8,local_e0,local_e8,
                     local_f0,local_100,local_108,uVar48,local_110,local_118,uVar49,local_120,
                     local_128,uVar50,local_130,local_138,uVar51,local_140,uVar53,local_148,uVar52,
                     uVar19,uVar54,uVar23,uVar12,uVar13,uVar14,uVar15,uVar16,uVar17,uVar18,uVar27,
                     uVar30,uVar55,uVar29,param_37,uVar6,iVar7,uVar5,local_2a4,uVar8,iVar9,local_3a0
                     ,lVar1,local_398,lVar21,uVar31,uVar32,uVar33,uVar41,uVar42,uVar34,uVar22,uVar35
                     ,uVar38,uVar40,uVar39,uVar37,
                     *(long *)(param_54 + 8) + (long)param_40 * 4 +
                     (long)(int)(iVar3 * uVar6 * iVar9) * 4,local_300,local_308);
        iVar24 = iVar24 + -1;
        iVar28 = iVar28 + 1;
      } while (iVar24 != -1);
    }
  }
  return 0;
}

