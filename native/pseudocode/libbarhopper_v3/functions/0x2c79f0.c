// rea decompile_all
// name: FUN_002c79f0
// address: 0x2c79f0
// body: available
// range: 0x2c79f0-0x2c7d77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002c79f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,int *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,uint *param_8,
                 undefined8 param_9,long param_10)

{
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  int *piVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint *puVar11;
  uint *puVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined8 uVar27;
  ulong in_stack_ffffffffffffff20;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar28;
  undefined8 in_stack_ffffffffffffff30;
  undefined4 uVar29;
  int local_a8;
  int local_a4;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  undefined4 local_84;
  byte local_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar7 = param_10;
  uVar9 = param_9;
  uVar28 = (undefined4)((ulong)in_stack_ffffffffffffff28 >> 0x20);
  uVar29 = (undefined4)((ulong)in_stack_ffffffffffffff30 >> 0x20);
  uVar18 = *param_8;
  uVar10 = (ulong)uVar18;
  piVar3 = (int *)(*(long *)(param_4 + 2) + 8);
  piVar6 = (int *)(*(long *)(param_4 + 2) + 4);
  if (*param_4 < 6) {
    piVar3 = param_4 + 4;
    piVar6 = param_4 + 3;
  }
  if ((int)uVar18 < 6) {
    if (0 < (int)uVar18) {
      puVar11 = param_8 + 2;
      goto joined_r0x002c7a9c;
    }
    iVar19 = 1;
  }
  else {
    puVar11 = *(uint **)(param_8 + 2);
joined_r0x002c7a9c:
    if (uVar18 < 8) {
      uVar13 = 0;
      iVar19 = 1;
    }
    else {
      uVar13 = uVar10 & 0xfffffff8;
      puVar12 = puVar11 + 4;
      iVar19 = 1;
      iVar20 = 1;
      iVar21 = 1;
      iVar22 = 1;
      iVar23 = 1;
      iVar24 = 1;
      iVar25 = 1;
      iVar26 = 1;
      uVar14 = uVar13;
      do {
        puVar1 = puVar12 + -4;
        puVar4 = puVar12 + -2;
        puVar5 = puVar12 + 2;
        uVar27 = *(undefined8 *)puVar12;
        uVar14 = uVar14 - 8;
        puVar12 = puVar12 + 8;
        iVar19 = (int)*(undefined8 *)puVar1 * iVar19;
        iVar20 = (int)((ulong)*(undefined8 *)puVar1 >> 0x20) * iVar20;
        iVar21 = (int)*(undefined8 *)puVar4 * iVar21;
        iVar22 = (int)((ulong)*(undefined8 *)puVar4 >> 0x20) * iVar22;
        iVar23 = (int)uVar27 * iVar23;
        iVar24 = (int)((ulong)uVar27 >> 0x20) * iVar24;
        iVar25 = (int)*(undefined8 *)puVar5 * iVar25;
        iVar26 = (int)((ulong)*(undefined8 *)puVar5 >> 0x20) * iVar26;
      } while (uVar14 != 0);
      iVar19 = iVar23 * iVar19 * iVar25 * iVar21 * iVar24 * iVar20 * iVar26 * iVar22;
      if (uVar13 == uVar10) goto LAB_002c7b08;
    }
    lVar15 = uVar10 - uVar13;
    puVar11 = puVar11 + uVar13;
    do {
      lVar15 = lVar15 + -1;
      iVar19 = *puVar11 * iVar19;
      puVar11 = puVar11 + 1;
    } while (lVar15 != 0);
  }
LAB_002c7b08:
  iVar19 = *piVar3 * *piVar6 * iVar19;
  iVar20 = iVar19 + 0x1fff;
  if (-1 < iVar19) {
    iVar20 = iVar19;
  }
  puVar11 = *(uint **)(param_8 + 2);
  uVar2 = iVar20 >> 0xd;
  if ((int)uVar2 < 2) {
    uVar2 = 1;
  }
  uVar17 = *(uint *)(param_10 + 0x1c);
  if ((int)uVar2 <= (int)*(uint *)(param_10 + 0x1c)) {
    uVar17 = uVar2;
  }
  puVar12 = puVar11 + 1;
  if ((int)uVar18 < 6) {
    puVar12 = param_8 + 3;
    puVar11 = param_8 + 2;
  }
  uVar18 = *puVar11;
  uVar2 = *puVar12;
  local_78 = param_7;
  local_70 = param_5;
  uStack_68 = param_3;
  local_80[0] = FUN_003cd224();
  local_80[0] = local_80[0] & 1;
  if ((int)uVar17 < 2) {
    FUN_002c7d78(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar9,local_80,
                 in_stack_ffffffffffffff20 & 0xffffffff00000000,CONCAT44(uVar28,uVar2),
                 CONCAT44(uVar29,1));
    return;
  }
  if ((int)uVar18 < (int)uVar17) {
LAB_002c7bd8:
    local_84 = 1;
    uVar18 = uVar2;
  }
  else {
    if ((int)uVar18 < (int)(uVar17 * 2)) {
      iVar19 = 0;
      if (uVar17 != 0) {
        iVar19 = (int)uVar18 / (int)uVar17;
      }
      if (uVar18 != iVar19 * uVar17) goto LAB_002c7bd8;
    }
    local_84 = 0;
  }
  local_98 = (undefined8 *)FUN_004855e0((ulong)uVar17 * 0x68);
  local_a4 = 0;
  local_90 = local_98 + (ulong)uVar17 * 0xd;
  local_a0 = local_98;
  while( true ) {
    local_a8 = 0;
    if (uVar17 != 0) {
      local_a8 = (int)(uVar18 - local_a4) / (int)uVar17;
    }
    local_a8 = local_a8 + local_a4;
    if (local_98 < local_90) {
      *(int *)(local_98 + 0xb) = local_a4;
      *(int *)((long)local_98 + 0x5c) = local_a8;
      *local_98 = &PTR_FUN_00495d78;
      local_98[1] = param_1;
      local_98[9] = param_9;
      local_98[10] = local_80;
      local_98[2] = param_2;
      local_98[3] = uStack_68;
      local_98[4] = param_4;
      local_98[5] = local_70;
      local_98[6] = param_6;
      local_98[7] = local_78;
      local_98[8] = param_8;
      *(undefined4 *)(local_98 + 0xc) = local_84;
      puVar16 = local_a0;
      local_98 = local_98 + 0xd;
    }
    else {
      FUN_002caf24(&local_a0,param_1,param_2,&uStack_68,param_4,&local_70,param_6,&local_78,param_8,
                   &param_9,local_80,&local_a4,&local_a8,&local_84);
      puVar16 = local_a0;
    }
    local_a4 = local_a8;
    local_a0 = puVar16;
    if (uVar17 == 1) break;
    uVar17 = uVar17 - 1;
  }
  uVar10 = (long)local_98 - (long)puVar16;
  uVar9 = FUN_003cd6d8(*(undefined8 *)(lVar7 + 8));
  FUN_003d83ec(uVar9,(int)(uVar10 >> 3) * -0x3b13b13b,0x68,puVar16);
  puVar8 = local_a0;
  puVar16 = local_98;
  if (local_a0 != (undefined8 *)0x0) {
    while (puVar16 != puVar8) {
      puVar16 = puVar16 + -0xd;
      (**(code **)*puVar16)(puVar16);
    }
    local_98 = puVar8;
    free(local_a0);
  }
  return;
}

