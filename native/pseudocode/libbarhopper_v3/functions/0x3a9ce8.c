// rea decompile_all
// name: FUN_003a9ce8
// address: 0x3a9ce8
// body: available
// range: 0x3a9ce8-0x3aa5df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3aa5dc to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_003a9ce8(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
            long param_13,long param_14,long param_15,long param_16,long param_17,long param_18,
            long param_19,long param_20,long param_21,long param_22,long param_23,long param_24,
            long param_25,long param_26,long param_27,undefined8 param_28,byte param_29,
            byte param_30,int param_31,long param_32,long param_33,long param_34,long param_35)

{
  long lVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  uint *puVar20;
  long lVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int iVar24;
  undefined8 uVar25;
  int iVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  long local_228;
  long local_220;
  int local_214;
  ulong local_208;
  int local_154;
  undefined8 local_a0;
  long local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  long local_78;
  
  puVar20 = *(uint **)(param_1 + 0x10);
  uVar4 = *puVar20;
  if ((uVar4 & 0xfffffffe) != 2) {
    fprintf((FILE *)absl::leak_check_internal::DoIgnoreLeak,"%s\n",
            "input->dims->size >= 2 && input->dims->size <= 3");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (uVar4 == 3) {
    bVar11 = (param_30 & 1) == 0;
    lVar21 = 4;
    if (bVar11) {
      lVar21 = 8;
    }
    local_214 = *(int *)((long)puVar20 + lVar21);
    puVar10 = puVar20 + 2;
    if (bVar11) {
      puVar10 = puVar20 + 1;
    }
  }
  else {
    local_214 = 1;
    puVar10 = puVar20 + 1;
  }
  if (param_17 == 0) {
    local_154 = 0;
  }
  else {
    local_154 = (*(int **)(param_17 + 0x10))[**(int **)(param_17 + 0x10)];
  }
  uVar5 = *puVar10;
  iVar6 = *(int *)(*(long *)(param_5 + 0x10) + 4);
  if (param_32 == 0) {
    lVar21 = 0;
  }
  else {
    lVar21 = *(long *)(param_32 + 8);
  }
  uVar4 = puVar20[(long)(int)(uVar4 - 1) + 1];
  if (param_2 == 0) {
    local_228 = 0;
    iVar24 = iVar6 * 2;
    iVar26 = iVar6;
    local_220 = lVar21;
  }
  else {
    iVar24 = iVar6 * 3;
    iVar26 = iVar6 * 2;
    local_228 = lVar21;
    local_220 = lVar21 + (long)(int)(iVar6 * uVar5) * 4;
  }
  uVar7 = *(undefined4 *)(*(long *)(param_9 + 0x10) + 8);
  iVar8 = (*(int **)(param_35 + 0x10))[**(int **)(param_35 + 0x10)];
  lVar1 = lVar21 + (long)(int)(iVar26 * uVar5) * 4;
  lVar21 = lVar21 + (long)(int)(iVar24 * uVar5) * 4;
  if ((param_30 & 1) == 0) {
    if (0 < (int)uVar5) {
      local_208 = 0;
      do {
        if (0 < local_214) {
          iVar24 = 0;
          lVar19 = local_208 * (long)iVar6 * 4;
          lVar3 = 0;
          if (local_228 != 0) {
            lVar3 = local_228 + lVar19;
          }
          iVar26 = local_214 + -1;
          do {
            iVar2 = iVar24;
            if ((param_29 & 1) == 0) {
              iVar2 = iVar26;
            }
            iVar2 = iVar2 + local_214 * (int)local_208;
            iVar9 = iVar2 * uVar4;
            if (param_17 == 0) {
              local_78 = 0;
            }
            else {
              local_78 = *(long *)(param_17 + 8) + (long)iVar9 * 4;
            }
            if (param_33 == 0) {
              local_98 = 0;
              if (param_34 != 0) goto LAB_003aa3b4;
LAB_003aa41c:
              lVar17 = 0;
              if (param_2 != 0) goto LAB_003aa3bc;
LAB_003aa424:
              local_80 = 0;
              if (param_3 != 0) goto LAB_003aa3c8;
LAB_003aa42c:
              local_88 = 0;
              if (param_4 != 0) goto LAB_003aa3d8;
LAB_003aa438:
              local_90 = 0;
              if (param_18 != 0) goto LAB_003aa3e8;
LAB_003aa444:
              local_a0 = 0;
            }
            else {
              local_98 = *(long *)(param_33 + 8);
              if (param_34 == 0) goto LAB_003aa41c;
LAB_003aa3b4:
              lVar17 = *(long *)(param_34 + 8);
              if (param_2 == 0) goto LAB_003aa424;
LAB_003aa3bc:
              local_80 = *(undefined8 *)(param_2 + 8);
              if (param_3 == 0) goto LAB_003aa42c;
LAB_003aa3c8:
              local_88 = *(undefined8 *)(param_3 + 8);
              if (param_4 == 0) goto LAB_003aa438;
LAB_003aa3d8:
              local_90 = *(undefined8 *)(param_4 + 8);
              if (param_18 == 0) goto LAB_003aa444;
LAB_003aa3e8:
              local_a0 = *(undefined8 *)(param_18 + 8);
            }
            uVar16 = 0;
            if (param_19 != 0) {
              uVar16 = *(undefined8 *)(param_19 + 8);
            }
            if (param_20 == 0) {
              uVar18 = 0;
              if (param_21 != 0) goto LAB_003aa408;
LAB_003aa45c:
              uVar14 = 0;
            }
            else {
              uVar18 = *(undefined8 *)(param_20 + 8);
              if (param_21 == 0) goto LAB_003aa45c;
LAB_003aa408:
              uVar14 = *(undefined8 *)(param_21 + 8);
            }
            if (param_6 == 0) {
              uVar25 = 0;
              if (param_7 != 0) goto LAB_003aa48c;
LAB_003aa520:
              uVar27 = 0;
            }
            else {
              uVar25 = *(undefined8 *)(param_6 + 8);
              if (param_7 == 0) goto LAB_003aa520;
LAB_003aa48c:
              uVar27 = *(undefined8 *)(param_7 + 8);
            }
            uVar28 = 0;
            if (param_8 != 0) {
              uVar28 = *(undefined8 *)(param_8 + 8);
            }
            uVar29 = 0;
            if (param_10 != 0) {
              uVar29 = *(undefined8 *)(param_10 + 8);
            }
            uVar30 = 0;
            if (param_11 != 0) {
              uVar30 = *(undefined8 *)(param_11 + 8);
            }
            if (param_12 == 0) {
              uVar31 = 0;
              if (param_13 != 0) goto LAB_003aa4c0;
LAB_003aa534:
              uVar32 = 0;
            }
            else {
              uVar31 = *(undefined8 *)(param_12 + 8);
              if (param_13 == 0) goto LAB_003aa534;
LAB_003aa4c0:
              uVar32 = *(undefined8 *)(param_13 + 8);
            }
            uVar35 = 0;
            if (param_14 != 0) {
              uVar35 = *(undefined8 *)(param_14 + 8);
            }
            uVar36 = 0;
            if (param_15 != 0) {
              uVar36 = *(undefined8 *)(param_15 + 8);
            }
            uVar37 = 0;
            if (param_16 != 0) {
              uVar37 = *(undefined8 *)(param_16 + 8);
            }
            if (param_22 == 0) {
              uVar38 = 0;
            }
            else {
              uVar38 = *(undefined8 *)(param_22 + 8);
            }
            uVar39 = 0;
            if (param_23 != 0) {
              uVar39 = *(undefined8 *)(param_23 + 8);
            }
            if (param_24 == 0) {
              uVar40 = 0;
              if (param_25 != 0) goto LAB_003aa4f8;
LAB_003aa554:
              uVar34 = 0;
              if (param_26 != 0) goto LAB_003aa508;
LAB_003aa564:
              uVar33 = 0;
            }
            else {
              uVar40 = *(undefined8 *)(param_24 + 8);
              if (param_25 == 0) goto LAB_003aa554;
LAB_003aa4f8:
              uVar34 = *(undefined8 *)(param_25 + 8);
              if (param_26 == 0) goto LAB_003aa564;
LAB_003aa508:
              uVar33 = *(undefined8 *)(param_26 + 8);
            }
            if (param_27 == 0) {
              uVar23 = 0;
            }
            else {
              uVar23 = *(undefined8 *)(param_27 + 8);
            }
            FUN_003aa5e0(*(long *)(param_1 + 8) + (long)iVar9 * 4,local_80,local_88,local_90,
                         *(undefined8 *)(param_5 + 8),local_78,local_a0,uVar16,uVar18,uVar14,uVar25,
                         uVar27,uVar28,*(undefined8 *)(param_9 + 8),uVar29,uVar30,uVar31,uVar32,
                         uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,uVar34,uVar33,uVar23,param_28,1,
                         iVar6,uVar4,local_154,uVar7,iVar8,local_98 + local_208 * (long)iVar8 * 4,
                         lVar17 + local_208 * (long)iVar6 * 4,lVar3,lVar1 + lVar19,
                         local_220 + lVar19,lVar21 + lVar19,
                         *(long *)(param_35 + 8) + (long)param_31 * 4 + (long)(iVar2 * iVar8) * 4);
            iVar26 = iVar26 + -1;
            iVar24 = iVar24 + 1;
          } while (iVar26 != -1);
        }
        local_208 = local_208 + 1;
      } while (local_208 != uVar5);
    }
  }
  else {
    iVar24 = local_214 + -1;
    if (0 < local_214) {
      iVar26 = 0;
      do {
        iVar2 = iVar26;
        if ((param_29 & 1) == 0) {
          iVar2 = iVar24;
        }
        iVar9 = iVar2 * uVar5 * uVar4;
        if (param_17 == 0) {
          local_78 = 0;
          if (param_2 != 0) goto LAB_003a9fd4;
LAB_003aa040:
          local_80 = 0;
          if (param_3 != 0) goto LAB_003a9fe0;
LAB_003aa048:
          local_88 = 0;
          if (param_4 != 0) goto LAB_003a9ff0;
LAB_003aa054:
          local_90 = 0;
          if (param_18 != 0) goto LAB_003a9ffc;
LAB_003aa05c:
          uVar16 = 0;
        }
        else {
          local_78 = *(long *)(param_17 + 8) + (long)iVar9 * 4;
          if (param_2 == 0) goto LAB_003aa040;
LAB_003a9fd4:
          local_80 = *(undefined8 *)(param_2 + 8);
          if (param_3 == 0) goto LAB_003aa048;
LAB_003a9fe0:
          local_88 = *(undefined8 *)(param_3 + 8);
          if (param_4 == 0) goto LAB_003aa054;
LAB_003a9ff0:
          local_90 = *(undefined8 *)(param_4 + 8);
          if (param_18 == 0) goto LAB_003aa05c;
LAB_003a9ffc:
          uVar16 = *(undefined8 *)(param_18 + 8);
        }
        uVar18 = 0;
        if (param_19 != 0) {
          uVar18 = *(undefined8 *)(param_19 + 8);
        }
        if (param_20 == 0) {
          uVar14 = 0;
          if (param_21 != 0) goto LAB_003aa018;
LAB_003aa074:
          uVar25 = 0;
          if (param_6 != 0) goto LAB_003aa020;
LAB_003aa07c:
          uVar27 = 0;
          if (param_7 != 0) goto LAB_003aa030;
LAB_003aa08c:
          uVar28 = 0;
        }
        else {
          uVar14 = *(undefined8 *)(param_20 + 8);
          if (param_21 == 0) goto LAB_003aa074;
LAB_003aa018:
          uVar25 = *(undefined8 *)(param_21 + 8);
          if (param_6 == 0) goto LAB_003aa07c;
LAB_003aa020:
          uVar27 = *(undefined8 *)(param_6 + 8);
          if (param_7 == 0) goto LAB_003aa08c;
LAB_003aa030:
          uVar28 = *(undefined8 *)(param_7 + 8);
        }
        if (param_8 == 0) {
          uVar29 = 0;
          uVar30 = *(undefined8 *)(param_9 + 8);
          if (param_10 != 0) goto LAB_003aa0bc;
LAB_003aa178:
          uVar31 = 0;
        }
        else {
          uVar29 = *(undefined8 *)(param_8 + 8);
          uVar30 = *(undefined8 *)(param_9 + 8);
          if (param_10 == 0) goto LAB_003aa178;
LAB_003aa0bc:
          uVar31 = *(undefined8 *)(param_10 + 8);
        }
        uVar32 = 0;
        if (param_11 != 0) {
          uVar32 = *(undefined8 *)(param_11 + 8);
        }
        uVar35 = 0;
        if (param_12 != 0) {
          uVar35 = *(undefined8 *)(param_12 + 8);
        }
        uVar36 = 0;
        if (param_13 != 0) {
          uVar36 = *(undefined8 *)(param_13 + 8);
        }
        if (param_14 == 0) {
          uVar37 = 0;
          if (param_15 != 0) goto LAB_003aa0f0;
LAB_003aa198:
          uVar38 = 0;
          if (param_16 != 0) goto LAB_003aa0f8;
LAB_003aa1a0:
          uVar39 = 0;
          if (param_22 != 0) goto LAB_003aa100;
LAB_003aa1a8:
          uVar40 = 0;
          if (param_23 != 0) goto LAB_003aa108;
LAB_003aa1b0:
          uVar34 = 0;
          if (param_24 != 0) goto LAB_003aa110;
LAB_003aa1b8:
          uVar33 = 0;
        }
        else {
          uVar37 = *(undefined8 *)(param_14 + 8);
          if (param_15 == 0) goto LAB_003aa198;
LAB_003aa0f0:
          uVar38 = *(undefined8 *)(param_15 + 8);
          if (param_16 == 0) goto LAB_003aa1a0;
LAB_003aa0f8:
          uVar39 = *(undefined8 *)(param_16 + 8);
          if (param_22 == 0) goto LAB_003aa1a8;
LAB_003aa100:
          uVar40 = *(undefined8 *)(param_22 + 8);
          if (param_23 == 0) goto LAB_003aa1b0;
LAB_003aa108:
          uVar34 = *(undefined8 *)(param_23 + 8);
          if (param_24 == 0) goto LAB_003aa1b8;
LAB_003aa110:
          uVar33 = *(undefined8 *)(param_24 + 8);
        }
        uVar23 = 0;
        if (param_25 != 0) {
          uVar23 = *(undefined8 *)(param_25 + 8);
        }
        if (param_26 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = *(undefined8 *)(param_26 + 8);
        }
        uVar12 = 0;
        if (param_27 != 0) {
          uVar12 = *(undefined8 *)(param_27 + 8);
        }
        uVar22 = 0;
        if (param_33 != 0) {
          uVar22 = *(undefined8 *)(param_33 + 8);
        }
        uVar13 = 0;
        if (param_34 != 0) {
          uVar13 = *(undefined8 *)(param_34 + 8);
        }
        FUN_003aa5e0(*(long *)(param_1 + 8) + (long)iVar9 * 4,local_80,local_88,local_90,
                     *(undefined8 *)(param_5 + 8),local_78,uVar16,uVar18,uVar14,uVar25,uVar27,uVar28
                     ,uVar29,uVar30,uVar31,uVar32,uVar35,uVar36,uVar37,uVar38,uVar39,uVar40,uVar34,
                     uVar33,uVar23,uVar15,uVar12,param_28,uVar5,iVar6,uVar4,local_154,uVar7,iVar8,
                     uVar22,uVar13,local_228,lVar1,local_220,lVar21,
                     *(long *)(param_35 + 8) + (long)param_31 * 4 +
                     (long)(int)(iVar2 * uVar5 * iVar8) * 4);
        iVar24 = iVar24 + -1;
        iVar26 = iVar26 + 1;
      } while (iVar24 != -1);
    }
  }
  return 0;
}

