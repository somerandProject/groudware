// rea decompile_all
// name: FUN_002b4aac
// address: 0x2b4aac
// body: available
// range: 0x2b4aac-0x2b4e8b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b4aac(long param_1,undefined8 param_2,undefined8 param_3,uint *param_4,
                 undefined8 param_5,uint *param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,int *param_10,undefined8 param_11,uint *param_12,
                 undefined8 param_13,undefined8 param_14)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint *puVar4;
  long lVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  undefined8 uVar15;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined2 local_98;
  undefined2 local_96;
  undefined4 local_90;
  int iStack_8c;
  int iStack_88;
  undefined2 uStack_84;
  undefined1 uStack_82;
  undefined4 local_80;
  uint uStack_7c;
  int iStack_78;
  undefined2 uStack_74;
  undefined1 uStack_72;
  undefined4 local_70;
  undefined2 uStack_6c;
  undefined2 uStack_6a;
  uint uStack_68;
  undefined1 uStack_64;
  undefined1 uStack_63;
  
  iVar2 = *(int *)(param_1 + 0x14);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar15 = *(undefined8 *)(param_1 + 0x28);
  puVar14 = param_6 + 2;
  puVar1 = (uint *)(*(long *)puVar14 + 4);
  puVar4 = (uint *)(*(long *)puVar14 + 8);
  if ((int)*param_6 < 6) {
    puVar1 = param_6 + 3;
    puVar4 = param_6 + 4;
  }
  if ((*(short *)(param_1 + 0xe) == 1) && (*(short *)(param_1 + 0x10) == 1)) {
    if ((((*(short *)(param_1 + 10) != 1) || (*(short *)(param_1 + 0xc) != 1)) || (*puVar4 != 1)) ||
       (*puVar1 != 1)) {
      FUN_002b4e8c();
      uVar7 = *param_12;
      goto joined_r0x002b4c10;
    }
    uVar8 = (ulong)*param_4;
    if (5 < (int)*param_4) goto LAB_002b4c4c;
LAB_002b4b7c:
    uStack_7c = param_4[5];
    uVar7 = (uint)uVar8;
    if (0 < (int)uVar7) {
      param_4 = param_4 + 2;
      goto joined_r0x002b4c58;
    }
    iStack_78 = 1;
    uVar8 = (ulong)*param_6;
    if ((int)*param_6 < 6) goto LAB_002b4cc0;
LAB_002b4ca4:
    puVar14 = *(uint **)(param_6 + 2);
    uVar7 = *puVar14;
  }
  else {
    local_b8 = CONCAT44(local_b8._4_4_,-iVar2) & 0xffffffff000000ff;
    FUN_002b5080(param_1,param_4,param_5,param_6,param_10,param_13,&local_b8,1,uVar15,0);
    uVar7 = *param_12;
joined_r0x002b4c10:
    uVar8 = (ulong)uVar7;
    param_5 = param_13;
    param_4 = param_12;
    if ((int)uVar7 < 6) goto LAB_002b4b7c;
LAB_002b4c4c:
    param_4 = *(uint **)(param_4 + 2);
    uStack_7c = param_4[3];
    uVar7 = (uint)uVar8;
joined_r0x002b4c58:
    if (uVar7 < 2) {
      uVar9 = 0;
      iStack_78 = 1;
      goto LAB_002b4c7c;
    }
    uVar10 = 0;
    uVar9 = uVar8 & 0xfffffffe;
    iVar6 = 1;
    iStack_78 = 1;
    do {
      if (uVar10 == 2) {
        uVar7 = 1;
      }
      else {
        uVar7 = param_4[uVar10 + 1];
      }
      puVar1 = param_4 + uVar10;
      uVar10 = uVar10 + 2;
      iStack_78 = uVar7 * iStack_78;
      iVar6 = *puVar1 * iVar6;
    } while (uVar9 != uVar10);
    iStack_78 = iStack_78 * iVar6;
    for (; uVar9 != uVar8; uVar9 = uVar9 + 1) {
LAB_002b4c7c:
      while (uVar9 == 3) {
        uVar9 = 4;
        if (uVar8 == 4) goto LAB_002b4c98;
      }
      iStack_78 = param_4[uVar9] * iStack_78;
    }
LAB_002b4c98:
    uVar8 = (ulong)*param_6;
    if (5 < (int)*param_6) goto LAB_002b4ca4;
LAB_002b4cc0:
    uVar7 = *puVar14;
    if ((int)uVar8 < 1) {
      uStack_68 = 1;
      iVar6 = *param_10;
      goto joined_r0x002b4d68;
    }
  }
  if (1 < (uint)uVar8) {
    uVar9 = 0;
    uVar10 = uVar8 & 0xfffffffe;
    iVar6 = 1;
    iVar12 = 1;
    do {
      if (uVar9 == 0) {
        uVar13 = 1;
      }
      else {
        uVar13 = puVar14[uVar9];
      }
      lVar5 = uVar9 + 1;
      uVar9 = uVar9 + 2;
      iVar6 = uVar13 * iVar6;
      iVar12 = puVar14[lVar5] * iVar12;
    } while (uVar10 != uVar9);
    uStack_68 = iVar12 * iVar6;
    goto joined_r0x002b4d28;
  }
  uVar10 = 0;
  uStack_68 = 1;
  do {
    while (uVar10 == 0) {
      uVar10 = 1;
      if (uVar8 == 1) goto LAB_002b4d5c;
    }
    puVar1 = puVar14 + uVar10;
    uVar10 = uVar10 + 1;
    uStack_68 = *puVar1 * uStack_68;
joined_r0x002b4d28:
  } while (uVar10 != uVar8);
LAB_002b4d5c:
  iVar6 = *param_10;
joined_r0x002b4d68:
  if (iVar6 < 6) {
    iVar6 = param_10[2];
    iVar12 = param_10[3];
    piVar11 = param_10 + 5;
    param_10 = param_10 + 4;
  }
  else {
    param_10 = *(int **)(param_10 + 2);
    iVar6 = *param_10;
    iVar12 = param_10[1];
    piVar11 = param_10 + 3;
    param_10 = param_10 + 2;
  }
  iStack_8c = *piVar11;
  local_98 = (undefined2)uVar15;
  iStack_88 = *param_10 * iVar12 * iVar6;
  uStack_63 = 0;
  uStack_6c = (undefined2)uVar7;
  uStack_6a = (undefined2)(uVar7 >> 0x10);
  uStack_72 = 0;
  uStack_74 = (undefined2)-iVar2;
  uStack_64 = 0;
  local_80 = 0;
  uStack_82 = 0;
  uStack_84 = (undefined2)uVar3;
  local_b8 = 0;
  local_70 = 1;
  local_96 = (undefined2)((ulong)uVar15 >> 0x20);
  local_90 = 0;
  uStack_a0 = param_9;
  if (((((iStack_78 == iStack_88) && (uStack_68 == uStack_7c)) &&
       ((0 < iStack_78 && ((0 < (int)uStack_7c && (0 < (int)uVar7)))))) && (0 < (int)uStack_68)) &&
     ((0 < iStack_8c && (0 < iStack_88)))) {
    uStack_b0 = param_2;
    local_a8 = param_3;
    FUN_002b58e0(&local_70,param_7,&local_80,param_5,&local_90,param_11,&local_b8,param_14);
  }
  return;
}

