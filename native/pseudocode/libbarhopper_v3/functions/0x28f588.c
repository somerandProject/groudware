// rea decompile_all
// name: FUN_0028f588
// address: 0x28f588
// body: available
// range: 0x28f588-0x28feaf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0028f588(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,long param_11,char *param_12,
            long param_13,long param_14,long param_15,long param_16,long param_17,long param_18,
            long param_19,long param_20,long param_21,long param_22,long param_23,long param_24,
            long param_25,undefined8 param_26,undefined8 param_27)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  undefined8 uVar17;
  long lVar18;
  uint uVar19;
  long lVar20;
  undefined8 uVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  ulong uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  ulong uVar28;
  int iVar29;
  ulong uVar30;
  ulong uVar31;
  long lVar32;
  undefined8 uVar33;
  long lVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined4 uVar40;
  ulong local_168;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_120;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  int local_94;
  
  cVar4 = *param_12;
  lVar34 = 4;
  if (cVar4 != '\0') {
    lVar34 = 8;
  }
  lVar20 = 8;
  if (cVar4 != '\0') {
    lVar20 = 4;
  }
  if (param_9 == 0) {
    local_94 = 0;
    if (param_5 == 0) goto LAB_0028f678;
LAB_0028f5ec:
    local_f8 = *(undefined8 *)(param_5 + 8);
    if (param_4 != 0) goto LAB_0028f5f8;
LAB_0028f680:
    local_100 = 0;
    if (param_8 == 0) goto LAB_0028f688;
LAB_0028f604:
    local_130 = *(undefined8 *)(param_8 + 8);
    if (param_7 != 0) goto LAB_0028f614;
LAB_0028f694:
    local_138 = 0;
    if (local_94 < 1) goto LAB_0028f6a8;
LAB_0028f62c:
    if (param_10 == 0) {
      local_108 = 0;
      if (param_11 == 0) goto LAB_0028f6f8;
LAB_0028f648:
      local_140 = *(undefined8 *)(param_11 + 8);
      uVar36 = *(undefined4 *)(param_10 + 0x18);
      uVar35 = *(undefined4 *)(param_11 + 0x18);
    }
    else {
      local_108 = *(undefined8 *)(param_10 + 8);
      if (param_11 != 0) goto LAB_0028f648;
LAB_0028f6f8:
      local_140 = 0;
      uVar36 = *(undefined4 *)(param_10 + 0x18);
      uVar35 = *(undefined4 *)(param_11 + 0x18);
    }
    if (param_15 == 0) goto joined_r0x0028f710;
    local_a0 = *(undefined8 *)(param_15 + 8);
    if (param_14 != 0) goto LAB_0028f6c4;
LAB_0028f714:
    local_a8 = 0;
    if (param_16 == 0) goto LAB_0028f720;
LAB_0028f6d4:
    local_110 = *(undefined8 *)(param_16 + 8);
    if (param_19 != 0) goto LAB_0028f6e4;
LAB_0028f72c:
    local_148 = 0;
  }
  else {
    local_94 = *(int *)(*(long *)(param_9 + 0x10) + 0xc);
    if (param_5 != 0) goto LAB_0028f5ec;
LAB_0028f678:
    local_f8 = 0;
    if (param_4 == 0) goto LAB_0028f680;
LAB_0028f5f8:
    local_100 = *(undefined8 *)(param_4 + 8);
    if (param_8 != 0) goto LAB_0028f604;
LAB_0028f688:
    local_130 = 0;
    if (param_7 == 0) goto LAB_0028f694;
LAB_0028f614:
    local_138 = *(undefined8 *)(param_7 + 8);
    if (0 < local_94) goto LAB_0028f62c;
LAB_0028f6a8:
    local_140 = 0;
    local_108 = 0;
    uVar35 = 0;
    uVar36 = 0;
joined_r0x0028f710:
    local_a0 = 0;
    if (param_14 == 0) goto LAB_0028f714;
LAB_0028f6c4:
    local_a8 = *(undefined8 *)(param_14 + 8);
    if (param_16 != 0) goto LAB_0028f6d4;
LAB_0028f720:
    local_110 = 0;
    if (param_19 == 0) goto LAB_0028f72c;
LAB_0028f6e4:
    local_148 = *(undefined8 *)(param_19 + 8);
  }
  lVar24 = *(long *)(param_1 + 0x10);
  if (param_13 == 0) {
    local_b0 = 0;
  }
  else {
    local_b0 = *(undefined8 *)(param_13 + 8);
  }
  uVar8 = *(uint *)(lVar24 + lVar20);
  uVar5 = *(uint *)(*(long *)(param_3 + 0x10) + 4);
  lVar20 = (long)(int)uVar5;
  uVar6 = *(uint *)(*(long *)(param_6 + 0x10) + 4);
  if (param_23 == 0) {
    uVar26 = 0;
  }
  else {
    uVar26 = *(undefined8 *)(param_23 + 8);
  }
  uVar3 = *(uint *)(lVar24 + lVar34);
  uVar21 = *(undefined8 *)(param_6 + 8);
  uVar17 = *(undefined8 *)(param_3 + 8);
  iVar7 = *(int *)(lVar24 + 0xc);
  lVar34 = (long)iVar7;
  uVar22 = (ulong)uVar8;
  if (param_12[9] == '\0') {
    local_150 = 0;
    local_120 = 0;
    uVar33 = 0;
    goto LAB_0028f814;
  }
  if (param_22 == 0) {
    uVar33 = 0;
    if (param_24 == 0) goto LAB_0028f808;
LAB_0028f7d8:
    local_120 = *(undefined8 *)(param_24 + 8);
  }
  else {
    uVar33 = *(undefined8 *)(param_22 + 8);
    if (param_24 != 0) goto LAB_0028f7d8;
LAB_0028f808:
    local_120 = 0;
  }
  if (param_25 == 0) {
    local_150 = 0;
  }
  else {
    local_150 = *(undefined8 *)(param_25 + 8);
  }
LAB_0028f814:
  uVar37 = *(undefined4 *)(param_3 + 0x18);
  uVar38 = *(undefined4 *)(param_4 + 0x18);
  uVar39 = *(undefined4 *)(param_6 + 0x18);
  uVar40 = *(undefined4 *)(param_7 + 0x18);
  uVar1 = uVar5;
  if (param_12[8] != '\0') {
    uVar1 = uVar6 + uVar5;
  }
  uVar2 = uVar6;
  if (param_12[8] != '\0') {
    uVar2 = uVar6 + uVar5;
  }
  if (cVar4 == '\0') {
    if (0 < (int)uVar3) {
      uVar30 = 0;
      local_168 = 0;
      lVar24 = (long)(int)uVar8 + -1;
      iVar16 = 0;
      do {
        if (param_17 == 0) {
          lVar18 = 0;
          if (param_18 == 0) goto LAB_0028fc58;
LAB_0028fc48:
          lVar23 = *(long *)(param_18 + 8);
        }
        else {
          lVar18 = *(long *)(param_17 + 8);
          if (param_18 != 0) goto LAB_0028fc48;
LAB_0028fc58:
          lVar23 = 0;
        }
        uVar25 = -(uVar30 >> 0x1f) & 0xfffffffc00000000 | uVar30 << 2;
        if (0 < (int)uVar8) {
          lVar23 = lVar23 + (long)iVar16 * 4;
          uVar28 = uVar25;
          uVar31 = uVar22;
          do {
            if (param_9 == 0) {
              lVar12 = 0;
            }
            else {
              lVar12 = *(long *)(param_9 + 8) + uVar28;
            }
            FUN_003b3b68(uVar37,uVar36,uVar38,*(long *)(param_1 + 8) + uVar28,uVar17,lVar12,
                         local_108,local_100,local_f8,iVar7,local_94,uVar5,1,uVar1,
                         *(undefined4 *)(param_12 + 4),local_a8,local_a0,local_110,local_b0,
                         lVar18 + local_168 * lVar20 * 4,lVar23,param_12[9],uVar33,uVar26,local_120,
                         param_26);
            uVar31 = uVar31 - 1;
            uVar28 = uVar28 + lVar34 * 4;
            lVar23 = lVar23 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
          } while (uVar31 != 0);
        }
        lVar18 = 0;
        if (param_20 != 0) {
          lVar18 = *(long *)(param_20 + 8);
        }
        iVar9 = uVar8 * (int)local_168;
        if (param_12[8] == '\0') {
          lVar23 = 0;
          if (param_21 != 0) {
            lVar23 = *(long *)(param_21 + 8);
          }
          lVar23 = lVar23 + (long)(int)(iVar9 * uVar2) * 4;
        }
        else {
          if (param_18 == 0) {
            lVar23 = 0;
          }
          else {
            lVar23 = *(long *)(param_18 + 8);
          }
          lVar23 = lVar23 + lVar20 * 4 + (long)(int)(iVar9 * uVar2) * 4;
        }
        if (0 < (int)uVar8) {
          lVar12 = lVar24 * lVar34 * 4 + uVar25;
          lVar23 = lVar23 + lVar24 * (int)uVar2 * 4;
          lVar32 = (long)(int)uVar8 + 1;
          do {
            if (param_9 == 0) {
              lVar13 = 0;
            }
            else {
              lVar13 = *(long *)(param_9 + 8) + lVar12;
            }
            FUN_003b3b68(uVar39,uVar35,uVar40,*(long *)(param_1 + 8) + lVar12,uVar21,lVar13,
                         local_140,local_138,local_130,iVar7,local_94,uVar6,1,uVar2,
                         *(undefined4 *)(param_12 + 4),local_a8,local_a0,local_148,local_b0,
                         lVar18 + local_168 * (long)(int)uVar6 * 4,lVar23,param_12[9],uVar33,uVar26,
                         local_150,param_27);
            lVar32 = lVar32 + -1;
            lVar12 = lVar12 + lVar34 * -4;
            lVar23 = lVar23 + (long)(int)uVar2 * -4;
          } while (1 < lVar32);
        }
        iVar16 = iVar16 + uVar1 * uVar8;
        local_168 = local_168 + 1;
        uVar30 = (ulong)((int)uVar30 + uVar8 * iVar7);
      } while (local_168 != uVar3);
    }
  }
  else if (0 < (int)uVar8) {
    uVar19 = 0;
    iVar16 = uVar3 * iVar7;
    iVar9 = uVar2 * uVar3;
    iVar10 = iVar9 * (uVar8 - 1);
    uVar11 = iVar16 * (uVar8 - 1);
    do {
      if (param_17 == 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = *(undefined8 *)(param_17 + 8);
      }
      iVar14 = 0;
      iVar29 = 0;
      uVar30 = uVar22;
      do {
        if (param_9 == 0) {
          lVar34 = 0;
          if (param_18 != 0) goto LAB_0028f8e8;
LAB_0028f99c:
          lVar24 = 0;
        }
        else {
          lVar34 = *(long *)(param_9 + 8) + (long)iVar14 * 4;
          if (param_18 == 0) goto LAB_0028f99c;
LAB_0028f8e8:
          lVar24 = *(long *)(param_18 + 8);
        }
        FUN_003b3b68(uVar37,uVar36,uVar38,*(long *)(param_1 + 8) + (long)iVar14 * 4,uVar17,lVar34,
                     local_108,local_100,local_f8,iVar7,local_94,uVar5,uVar3,uVar1,
                     *(undefined4 *)(param_12 + 4),local_a8,local_a0,local_110,local_b0,uVar27,
                     lVar24 + (long)iVar29 * 4,param_12[9],uVar33,uVar26,local_120,param_26);
        uVar30 = uVar30 - 1;
        iVar29 = iVar29 + uVar1 * uVar3;
        iVar14 = iVar14 + iVar16;
      } while (uVar30 != 0);
      if (param_20 == 0) {
        uVar27 = 0;
      }
      else {
        uVar27 = *(undefined8 *)(param_20 + 8);
      }
      uVar30 = uVar22;
      uVar15 = uVar11;
      iVar29 = iVar10;
      if (param_2 == 0) {
        do {
          if (param_9 == 0) {
            lVar34 = 0;
            if (param_12[8] == '\0') goto LAB_0028fb8c;
LAB_0028fb74:
            if (param_18 == 0) {
              lVar24 = 0;
            }
            else {
              lVar24 = *(long *)(param_18 + 8);
            }
            lVar24 = lVar24 + lVar20 * 4;
          }
          else {
            lVar34 = *(long *)(param_9 + 8) + (long)(int)uVar15 * 4;
            if (param_12[8] != '\0') goto LAB_0028fb74;
LAB_0028fb8c:
            lVar24 = 0;
            if (param_21 != 0) {
              lVar24 = *(long *)(param_21 + 8);
            }
          }
          FUN_003b3b68(uVar39,uVar35,uVar40,
                       -(ulong)(uVar15 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar15 << 2,uVar21,
                       lVar34,local_140,local_138,local_130,iVar7,local_94,uVar6,uVar3,uVar2,
                       *(undefined4 *)(param_12 + 4),local_a8,local_a0,local_148,local_b0,uVar27,
                       lVar24 + (long)iVar29 * 4,param_12[9],uVar33,uVar26,local_150,param_27);
          uVar30 = uVar30 - 1;
          iVar29 = iVar29 - iVar9;
          uVar15 = uVar15 - iVar16;
        } while (0 < (long)uVar30);
      }
      else {
        do {
          if (param_9 == 0) {
            lVar34 = 0;
            if (param_12[8] == '\0') goto LAB_0028fab0;
LAB_0028fa98:
            if (param_18 == 0) {
              lVar24 = 0;
            }
            else {
              lVar24 = *(long *)(param_18 + 8);
            }
            lVar24 = lVar24 + lVar20 * 4;
          }
          else {
            lVar34 = *(long *)(param_9 + 8) + (long)(int)uVar15 * 4;
            if (param_12[8] != '\0') goto LAB_0028fa98;
LAB_0028fab0:
            lVar24 = 0;
            if (param_21 != 0) {
              lVar24 = *(long *)(param_21 + 8);
            }
          }
          FUN_003b3b68(uVar39,uVar35,uVar40,*(long *)(param_2 + 8) + (long)(int)uVar15 * 4,uVar21,
                       lVar34,local_140,local_138,local_130,iVar7,local_94,uVar6,uVar3,uVar2,
                       *(undefined4 *)(param_12 + 4),local_a8,local_a0,local_148,local_b0,uVar27,
                       lVar24 + (long)iVar29 * 4,param_12[9],uVar33,uVar26,local_150,param_27);
          uVar30 = uVar30 - 1;
          iVar29 = iVar29 - iVar9;
          uVar15 = uVar15 - iVar16;
        } while (0 < (long)uVar30);
      }
      uVar19 = uVar19 + 1;
    } while (uVar19 != uVar8);
  }
  return 0;
}

