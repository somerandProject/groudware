// rea decompile_all
// name: FUN_0028eea0
// address: 0x28eea0
// body: available
// range: 0x28eea0-0x28f587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

undefined8
FUN_0028eea0(long param_1,long param_2,long param_3,long param_4,long param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,long param_11,char *param_12,
            long param_13,long param_14,long param_15,long param_16)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  int iVar14;
  int iVar15;
  long lVar16;
  long lVar17;
  undefined8 uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  ulong uVar25;
  undefined8 uVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  ulong local_e8;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a0;
  ulong local_78;
  
  lVar16 = *(long *)(param_1 + 0x10);
  cVar4 = *param_12;
  lVar17 = 4;
  if (cVar4 != '\0') {
    lVar17 = 8;
  }
  lVar30 = 8;
  if (cVar4 != '\0') {
    lVar30 = 4;
  }
  uVar3 = *(uint *)(lVar16 + lVar17);
  uVar8 = *(uint *)(lVar16 + lVar30);
  iVar5 = *(int *)(lVar16 + 0xc);
  lVar17 = (long)iVar5;
  if (param_9 == 0) {
    uVar6 = *(uint *)(*(long *)(param_3 + 0x10) + 4);
    local_78 = 0;
  }
  else {
    local_78 = (ulong)*(uint *)(*(long *)(param_9 + 0x10) + 0xc);
    uVar6 = *(uint *)(*(long *)(param_3 + 0x10) + 4);
  }
  lVar16 = (long)(int)uVar6;
  if (param_5 == 0) {
    uVar18 = *(undefined8 *)(param_3 + 8);
    local_a0 = 0;
  }
  else {
    local_a0 = *(undefined8 *)(param_5 + 8);
    uVar18 = *(undefined8 *)(param_3 + 8);
  }
  if (param_4 == 0) {
    local_b0 = 0;
  }
  else {
    local_b0 = *(undefined8 *)(param_4 + 8);
  }
  uVar7 = *(uint *)(*(long *)(param_6 + 0x10) + 4);
  if (param_8 == 0) {
    uVar21 = *(undefined8 *)(param_6 + 8);
    local_c0 = 0;
  }
  else {
    local_c0 = *(undefined8 *)(param_8 + 8);
    uVar21 = *(undefined8 *)(param_6 + 8);
  }
  if (param_7 == 0) {
    local_d0 = 0;
  }
  else {
    local_d0 = *(undefined8 *)(param_7 + 8);
  }
  if (param_10 == 0) {
    local_b8 = 0;
  }
  else {
    local_b8 = *(undefined8 *)(param_10 + 8);
  }
  uVar20 = (ulong)uVar8;
  if (param_11 == 0) {
    local_d8 = 0;
  }
  else {
    local_d8 = *(undefined8 *)(param_11 + 8);
  }
  uVar1 = uVar6;
  if (param_12[8] != '\0') {
    uVar1 = uVar7 + uVar6;
  }
  uVar2 = uVar7;
  if (param_12[8] != '\0') {
    uVar2 = uVar7 + uVar6;
  }
  if (cVar4 == '\0') {
    if (0 < (int)uVar3) {
      local_e8 = 0;
      uVar31 = -(local_78 >> 0x1f) & 0xfffffffc00000000 | local_78 << 2;
      uVar9 = 0;
      lVar30 = (long)(int)uVar8 + -1;
      uVar10 = 0;
      iVar14 = 0;
      do {
        if (param_13 == 0) {
          lVar13 = 0;
          if (param_14 == 0) goto LAB_0028f118;
LAB_0028f108:
          lVar19 = *(long *)(param_14 + 8);
        }
        else {
          lVar13 = *(long *)(param_13 + 8);
          if (param_14 != 0) goto LAB_0028f108;
LAB_0028f118:
          lVar19 = 0;
        }
        uVar23 = -(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2;
        uVar22 = -(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2;
        if (0 < (int)uVar8) {
          lVar19 = lVar19 + (long)iVar14 * 4;
          uVar25 = uVar20;
          uVar27 = uVar23;
          uVar29 = uVar22;
          do {
            if (param_9 == 0) {
              lVar11 = 0;
            }
            else {
              lVar11 = *(long *)(param_9 + 8) + uVar27;
            }
            FUN_003b37a0(*(long *)(param_1 + 8) + uVar29,uVar18,lVar11,local_b8,local_b0,local_a0,
                         lVar17,local_78,uVar6,1,uVar1,*(undefined4 *)(param_12 + 4),
                         lVar13 + local_e8 * lVar16 * 4,lVar19);
            uVar27 = uVar27 + uVar31;
            uVar25 = uVar25 - 1;
            uVar29 = uVar29 + lVar17 * 4;
            lVar19 = lVar19 + (-(ulong)(uVar1 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar1 << 2);
          } while (uVar25 != 0);
        }
        lVar13 = 0;
        if (param_15 != 0) {
          lVar13 = *(long *)(param_15 + 8);
        }
        iVar15 = uVar8 * (int)local_e8;
        if (param_12[8] == '\0') {
          lVar19 = 0;
          if (param_16 != 0) {
            lVar19 = *(long *)(param_16 + 8);
          }
          lVar19 = lVar19 + (long)(int)(iVar15 * uVar2) * 4;
        }
        else {
          if (param_14 == 0) {
            lVar19 = 0;
          }
          else {
            lVar19 = *(long *)(param_14 + 8);
          }
          lVar19 = lVar19 + lVar16 * 4 + (long)(int)(iVar15 * uVar2) * 4;
        }
        if (0 < (int)uVar8) {
          lVar11 = lVar30 * (int)local_78 * 4 + uVar23;
          lVar19 = lVar19 + lVar30 * (int)uVar2 * 4;
          lVar24 = lVar30 * lVar17 * 4 + uVar22;
          lVar28 = (long)(int)uVar8 + 1;
          do {
            if (param_9 == 0) {
              lVar12 = 0;
            }
            else {
              lVar12 = *(long *)(param_9 + 8) + lVar11;
            }
            FUN_003b37a0(*(long *)(param_1 + 8) + lVar24,uVar21,lVar12,local_d8,local_d0,local_c0,
                         lVar17,local_78,uVar7,1,uVar2,*(undefined4 *)(param_12 + 4),
                         lVar13 + local_e8 * (long)(int)uVar7 * 4,lVar19);
            lVar28 = lVar28 + -1;
            lVar19 = lVar19 + (long)(int)uVar2 * -4;
            lVar11 = lVar11 - uVar31;
            lVar24 = lVar24 + lVar17 * -4;
          } while (1 < lVar28);
        }
        iVar14 = iVar14 + uVar1 * uVar8;
        local_e8 = local_e8 + 1;
        uVar10 = (ulong)((int)uVar10 + (int)local_78 * uVar8);
        uVar9 = (ulong)((int)uVar9 + uVar8 * iVar5);
      } while (local_e8 != uVar3);
    }
  }
  else {
    if (param_13 == 0) {
      uVar26 = 0;
    }
    else {
      uVar26 = *(undefined8 *)(param_13 + 8);
    }
    if (0 < (int)uVar8) {
      iVar15 = 0;
      iVar14 = 0;
      uVar9 = uVar20;
      do {
        if (param_9 == 0) {
          lVar30 = 0;
          if (param_14 != 0) goto LAB_0028f310;
LAB_0028f380:
          lVar13 = 0;
        }
        else {
          lVar30 = *(long *)(param_9 + 8) + (long)iVar15 * 4;
          if (param_14 == 0) goto LAB_0028f380;
LAB_0028f310:
          lVar13 = *(long *)(param_14 + 8);
        }
        FUN_003b37a0(*(long *)(param_1 + 8) + (long)iVar15 * 4,uVar18,lVar30,local_b8,local_b0,
                     local_a0,lVar17,local_78,uVar6,uVar3,uVar1,*(undefined4 *)(param_12 + 4),uVar26
                     ,lVar13 + (long)iVar14 * 4);
        iVar14 = iVar14 + uVar1 * uVar3;
        uVar9 = uVar9 - 1;
        iVar15 = iVar15 + uVar3 * iVar5;
      } while (uVar9 != 0);
    }
    if (param_15 == 0) {
      uVar18 = 0;
    }
    else {
      uVar18 = *(undefined8 *)(param_15 + 8);
    }
    if (0 < (int)uVar8) {
      if (param_2 == 0) {
        lVar30 = uVar20 + 1;
        iVar14 = uVar2 * uVar3 * (uVar8 - 1);
        uVar8 = uVar3 * iVar5 * (uVar8 - 1);
        do {
          if (param_9 == 0) {
            lVar13 = 0;
            if (param_12[8] == '\0') goto LAB_0028f554;
LAB_0028f538:
            if (param_14 == 0) {
              lVar19 = 0;
            }
            else {
              lVar19 = *(long *)(param_14 + 8);
            }
            lVar19 = lVar19 + lVar16 * 4;
          }
          else {
            lVar13 = *(long *)(param_9 + 8) + (long)(int)uVar8 * 4;
            if (param_12[8] != '\0') goto LAB_0028f538;
LAB_0028f554:
            lVar19 = 0;
            if (param_16 != 0) {
              lVar19 = *(long *)(param_16 + 8);
            }
          }
          FUN_003b37a0(-(ulong)(uVar8 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar8 << 2,uVar21,
                       lVar13,local_d8,local_d0,local_c0,lVar17,local_78,uVar7,uVar3,uVar2,
                       *(undefined4 *)(param_12 + 4),uVar18,lVar19 + (long)iVar14 * 4);
          lVar30 = lVar30 + -1;
          iVar14 = iVar14 - uVar2 * uVar3;
          uVar8 = uVar8 - uVar3 * iVar5;
        } while (1 < lVar30);
      }
      else {
        lVar30 = uVar20 + 1;
        iVar14 = uVar2 * uVar3 * (uVar8 - 1);
        iVar15 = uVar3 * iVar5 * (uVar8 - 1);
        do {
          if (param_9 == 0) {
            lVar13 = 0;
            if (param_12[8] == '\0') goto LAB_0028f484;
LAB_0028f468:
            if (param_14 == 0) {
              lVar19 = 0;
            }
            else {
              lVar19 = *(long *)(param_14 + 8);
            }
            lVar19 = lVar19 + lVar16 * 4;
          }
          else {
            lVar13 = *(long *)(param_9 + 8) + (long)iVar15 * 4;
            if (param_12[8] != '\0') goto LAB_0028f468;
LAB_0028f484:
            lVar19 = 0;
            if (param_16 != 0) {
              lVar19 = *(long *)(param_16 + 8);
            }
          }
          FUN_003b37a0(*(long *)(param_2 + 8) + (long)iVar15 * 4,uVar21,lVar13,local_d8,local_d0,
                       local_c0,lVar17,local_78,uVar7,uVar3,uVar2,*(undefined4 *)(param_12 + 4),
                       uVar18,lVar19 + (long)iVar14 * 4);
          lVar30 = lVar30 + -1;
          iVar14 = iVar14 - uVar2 * uVar3;
          iVar15 = iVar15 - uVar3 * iVar5;
        } while (1 < lVar30);
      }
    }
  }
  return 0;
}

