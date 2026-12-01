// rea decompile_all
// name: FUN_0039f69c
// address: 0x39f69c
// body: available
// range: 0x39f69c-0x39fb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_0039f69c(long param_1,long param_2,long param_3,long param_4,char *param_5,long param_6,
            long param_7,long param_8,long param_9,long param_10,long param_11,long param_12,
            long param_13,undefined8 param_14)

{
  uint uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  ulong uVar12;
  long lVar13;
  int iVar14;
  ulong uVar15;
  undefined8 uVar16;
  ulong uVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  ulong local_f0;
  ulong local_d8;
  long local_d0;
  ulong local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  
  cVar2 = *param_5;
  lVar6 = 4;
  if (cVar2 != '\0') {
    lVar6 = 8;
  }
  lVar7 = 8;
  if (cVar2 != '\0') {
    lVar7 = 4;
  }
  if (param_4 == 0) {
    local_90 = 0;
    if (param_3 == 0) goto LAB_0039f748;
LAB_0039f6ec:
    local_98 = *(undefined8 *)(param_3 + 8);
    if (param_6 != 0) goto LAB_0039f6f8;
LAB_0039f750:
    local_a0 = 0;
    if (param_7 == 0) goto LAB_0039f75c;
LAB_0039f708:
    local_a8 = *(undefined8 *)(param_7 + 8);
    lVar9 = *(long *)(param_1 + 0x10);
    if (param_8 != 0) goto LAB_0039f71c;
LAB_0039f76c:
    local_b0 = 0;
    local_f0 = (ulong)*(int *)(lVar9 + lVar7);
    lVar7 = *(long *)(param_2 + 0x10);
    if (param_12 == 0) goto LAB_0039f780;
LAB_0039f734:
    local_b8 = *(undefined8 *)(param_12 + 8);
  }
  else {
    local_90 = *(undefined8 *)(param_4 + 8);
    if (param_3 != 0) goto LAB_0039f6ec;
LAB_0039f748:
    local_98 = 0;
    if (param_6 == 0) goto LAB_0039f750;
LAB_0039f6f8:
    local_a0 = *(undefined8 *)(param_6 + 8);
    if (param_7 != 0) goto LAB_0039f708;
LAB_0039f75c:
    local_a8 = 0;
    lVar9 = *(long *)(param_1 + 0x10);
    if (param_8 == 0) goto LAB_0039f76c;
LAB_0039f71c:
    local_b0 = *(undefined8 *)(param_8 + 8);
    local_f0 = (ulong)*(int *)(lVar9 + lVar7);
    lVar7 = *(long *)(param_2 + 0x10);
    if (param_12 != 0) goto LAB_0039f734;
LAB_0039f780:
    local_b8 = 0;
  }
  iVar3 = *(int *)(lVar7 + 4);
  lVar13 = (long)iVar3;
  iVar4 = *(int *)(lVar9 + 0xc);
  lVar7 = (long)iVar4;
  uVar8 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(uint *)(lVar9 + lVar6);
  uVar10 = (ulong)uVar1;
  uVar15 = local_f0 & 0xffffffff;
  iVar14 = (int)local_f0;
  if (param_5[8] == '\0') {
    local_c0 = 0;
    uVar19 = *(undefined4 *)(param_2 + 0x18);
    uVar20 = *(undefined4 *)(param_3 + 0x18);
  }
  else {
    if (param_11 == 0) {
      local_c0 = 0;
    }
    else {
      local_c0 = *(undefined8 *)(param_11 + 8);
    }
    if (param_13 != 0) {
      uVar11 = *(undefined8 *)(param_13 + 8);
      uVar19 = *(undefined4 *)(param_2 + 0x18);
      uVar20 = *(undefined4 *)(param_3 + 0x18);
      goto joined_r0x0039f7f0;
    }
    uVar19 = *(undefined4 *)(param_2 + 0x18);
    uVar20 = *(undefined4 *)(param_3 + 0x18);
  }
  uVar11 = 0;
joined_r0x0039f7f0:
  if (cVar2 == '\0') {
    if (0 < (int)uVar1) {
      if (param_9 == 0) {
        local_d0 = 0;
        local_c8 = 0;
        local_d8 = 0;
        do {
          if (0 < iVar14) {
            uVar12 = -(local_c8 >> 0x1f) & 0xfffffffc00000000 | local_c8 << 2;
            lVar6 = local_d0;
            uVar17 = uVar15;
            do {
              if (param_10 == 0) {
                lVar9 = 0;
              }
              else {
                lVar9 = *(long *)(param_10 + 8);
              }
              FUN_003b3ae0(uVar19,uVar20,*(long *)(param_1 + 8) + uVar12,uVar8,local_98,local_90,
                           lVar7,iVar3,1,iVar3,*(undefined4 *)(param_5 + 4),local_a0,local_a8,
                           local_b0,local_d8 * lVar13 * 4,lVar9 + lVar6,param_5[8],local_c0,local_b8
                           ,uVar11,param_14);
              lVar6 = lVar6 + lVar13 * 4;
              uVar17 = uVar17 - 1;
              uVar12 = uVar12 + lVar7 * 4;
            } while (uVar17 != 0);
          }
          local_d8 = local_d8 + 1;
          local_d0 = local_d0 + lVar13 * local_f0 * 4;
          local_c8 = (ulong)(uint)((int)local_c8 + iVar14 * iVar4);
        } while (local_d8 != uVar10);
      }
      else {
        local_d0 = 0;
        local_c8 = 0;
        local_d8 = 0;
        do {
          if (0 < iVar14) {
            uVar12 = -(local_c8 >> 0x1f) & 0xfffffffc00000000 | local_c8 << 2;
            lVar9 = *(long *)(param_9 + 8);
            lVar6 = local_d0;
            uVar17 = uVar15;
            do {
              if (param_10 == 0) {
                lVar5 = 0;
              }
              else {
                lVar5 = *(long *)(param_10 + 8);
              }
              FUN_003b3ae0(uVar19,uVar20,*(long *)(param_1 + 8) + uVar12,uVar8,local_98,local_90,
                           lVar7,iVar3,1,iVar3,*(undefined4 *)(param_5 + 4),local_a0,local_a8,
                           local_b0,lVar9 + local_d8 * lVar13 * 4,lVar5 + lVar6,param_5[8],local_c0,
                           local_b8,uVar11,param_14);
              lVar6 = lVar6 + lVar13 * 4;
              uVar17 = uVar17 - 1;
              uVar12 = uVar12 + lVar7 * 4;
            } while (uVar17 != 0);
          }
          local_d8 = local_d8 + 1;
          local_d0 = local_d0 + lVar13 * local_f0 * 4;
          local_c8 = (ulong)(uint)((int)local_c8 + iVar14 * iVar4);
        } while (local_d8 != uVar10);
      }
    }
  }
  else {
    if (param_9 == 0) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(undefined8 *)(param_9 + 8);
    }
    if (0 < iVar14) {
      iVar14 = 0;
      iVar18 = 0;
      do {
        if (param_10 == 0) {
          lVar6 = 0;
        }
        else {
          lVar6 = *(long *)(param_10 + 8);
        }
        FUN_003b3ae0(uVar19,uVar20,*(long *)(param_1 + 8) + (long)iVar14 * 4,uVar8,local_98,local_90
                     ,lVar7,iVar3,uVar10,iVar3,*(undefined4 *)(param_5 + 4),local_a0,local_a8,
                     local_b0,uVar16,lVar6 + (long)iVar18 * 4,param_5[8],local_c0,local_b8,uVar11,
                     param_14);
        uVar15 = uVar15 - 1;
        iVar14 = iVar14 + uVar1 * iVar4;
        iVar18 = iVar18 + uVar1 * iVar3;
      } while (uVar15 != 0);
    }
  }
  return 0;
}

