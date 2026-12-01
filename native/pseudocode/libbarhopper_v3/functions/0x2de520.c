// rea decompile_all
// name: FUN_002de520
// address: 0x2de520
// body: available
// range: 0x2de520-0x2de917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002de520(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,int *param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,uint *param_10,undefined8 param_11,long param_12)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  uint *puVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  uint uVar14;
  ulong uVar15;
  uint *puVar16;
  int iVar17;
  ulong uVar18;
  int iVar19;
  int iVar20;
  undefined8 *puVar21;
  uint uVar22;
  ulong in_stack_ffffffffffffff28;
  int local_a8;
  int local_a4;
  undefined8 *local_a0;
  undefined8 *local_98;
  undefined8 *local_90;
  uint local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar10 = param_12;
  puVar9 = param_10;
  uVar14 = *param_10;
  uVar15 = (ulong)uVar14;
  puVar16 = *(uint **)(param_10 + 2);
  puVar2 = puVar16 + 1;
  if ((int)uVar14 < 6) {
    puVar2 = param_10 + 3;
    puVar16 = param_10 + 2;
  }
  piVar3 = (int *)(*(long *)(param_6 + 2) + 8);
  piVar7 = (int *)(*(long *)(param_6 + 2) + 4);
  if (*param_6 < 6) {
    piVar3 = param_6 + 4;
    piVar7 = param_6 + 3;
  }
  uVar4 = *puVar2;
  iVar5 = *piVar7;
  iVar6 = *piVar3;
  if ((int)uVar14 < 1) {
    iVar17 = iVar6 * iVar5;
    iVar19 = 1;
  }
  else {
    if (uVar14 != 1) {
      uVar12 = 0;
      uVar18 = uVar15 & 0xfffffffe;
      iVar19 = 1;
      iVar17 = 1;
      do {
        if (uVar12 == 0) {
          uVar22 = 1;
        }
        else {
          uVar22 = puVar16[uVar12];
        }
        lVar8 = uVar12 + 1;
        uVar12 = uVar12 + 2;
        iVar19 = uVar22 * iVar19;
        iVar17 = puVar16[lVar8] * iVar17;
      } while (uVar18 != uVar12);
      iVar17 = iVar17 * iVar19;
      goto joined_r0x002de624;
    }
    uVar18 = 0;
    iVar17 = 1;
    do {
      while (uVar18 != 0) {
        puVar2 = puVar16 + uVar18;
        uVar18 = uVar18 + 1;
        iVar17 = *puVar2 * iVar17;
joined_r0x002de624:
        if (uVar18 == uVar15) goto LAB_002de658;
      }
      uVar18 = 1;
    } while (uVar15 != 1);
LAB_002de658:
    iVar17 = iVar17 * iVar6 * iVar5;
    if ((int)uVar14 < 1) {
      iVar19 = 1;
    }
    else {
      if (uVar14 != 1) {
        uVar12 = 0;
        uVar18 = uVar15 & 0xfffffffe;
        iVar20 = 1;
        iVar19 = 1;
        do {
          if (uVar12 == 0) {
            uVar14 = 1;
          }
          else {
            uVar14 = puVar16[uVar12 + 1];
          }
          puVar2 = puVar16 + uVar12;
          uVar12 = uVar12 + 2;
          iVar19 = uVar14 * iVar19;
          iVar20 = *puVar2 * iVar20;
        } while (uVar18 != uVar12);
        iVar19 = iVar19 * iVar20;
        goto joined_r0x002de6cc;
      }
      uVar18 = 0;
      iVar19 = 1;
      do {
        while (uVar18 != 1) {
          puVar2 = puVar16 + uVar18;
          uVar18 = uVar18 + 1;
          iVar19 = *puVar2 * iVar19;
joined_r0x002de6cc:
          if (uVar18 == uVar15) goto LAB_002de704;
        }
        uVar18 = 2;
      } while (uVar15 != 2);
    }
  }
LAB_002de704:
  iVar19 = iVar19 * iVar6 * iVar5;
  iVar5 = 0;
  if (iVar17 != 0) {
    iVar5 = 8 / iVar17;
  }
  iVar6 = 0;
  if (iVar19 != 0) {
    iVar6 = 8 / iVar19;
  }
  uVar14 = 0;
  if (iVar5 + 1 != 0) {
    uVar14 = (int)*puVar16 / (iVar5 + 1);
  }
  uVar22 = 0;
  if (iVar6 + 1 != 0) {
    uVar22 = (int)uVar4 / (iVar6 + 1);
  }
  local_84 = (uint)((int)uVar14 <= (int)uVar22);
  uVar1 = *puVar16;
  if ((int)uVar14 <= (int)uVar22) {
    uVar1 = uVar4;
    uVar14 = uVar22;
  }
  uVar22 = *(uint *)(param_12 + 0x1c);
  if ((int)uVar14 <= (int)*(uint *)(param_12 + 0x1c)) {
    uVar22 = uVar14;
  }
  local_80 = param_7;
  uStack_78 = param_5;
  local_70 = param_3;
  uStack_68 = param_2;
  if ((int)uVar22 < 2) {
    FUN_002de918(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,in_stack_ffffffffffffff28 & 0xffffffff00000000,uVar4,1,param_12);
  }
  else {
    local_98 = (undefined8 *)FUN_004855e0((ulong)uVar22 * 0x78);
    local_a4 = 0;
    local_90 = local_98 + (ulong)uVar22 * 0xf;
    local_a0 = local_98;
    while( true ) {
      local_a8 = 0;
      if (uVar22 != 0) {
        local_a8 = (int)(uVar1 - local_a4) / (int)uVar22;
      }
      local_a8 = local_a8 + local_a4;
      if (local_98 < local_90) {
        *(int *)(local_98 + 0xc) = local_a4;
        *(int *)((long)local_98 + 100) = local_a8;
        *local_98 = &PTR_FUN_00495df0;
        local_98[1] = param_1;
        local_98[0xe] = lVar10;
        local_98[2] = uStack_68;
        local_98[3] = local_70;
        local_98[4] = param_4;
        local_98[5] = uStack_78;
        local_98[6] = param_6;
        local_98[7] = local_80;
        local_98[8] = param_8;
        local_98[9] = param_9;
        local_98[10] = puVar9;
        local_98[0xb] = param_11;
        *(uint *)(local_98 + 0xd) = local_84;
        puVar21 = local_a0;
        local_98 = local_98 + 0xf;
      }
      else {
        FUN_002e72c8(&local_a0,param_1,&uStack_68,&local_70,param_4,&uStack_78,param_6,&local_80,
                     param_8,&param_9,puVar9,&param_11,&local_a4,&local_a8,&local_84,lVar10);
        puVar21 = local_a0;
      }
      local_a4 = local_a8;
      local_a0 = puVar21;
      if (uVar22 == 1) break;
      uVar22 = uVar22 - 1;
    }
    uVar15 = (long)local_98 - (long)puVar21;
    uVar13 = FUN_003cd6d8(*(undefined8 *)(lVar10 + 8));
    FUN_003d83ec(uVar13,(int)(uVar15 >> 3) * -0x11111111,0x78,puVar21);
    puVar11 = local_a0;
    puVar21 = local_98;
    if (local_a0 != (undefined8 *)0x0) {
      while (puVar21 != puVar11) {
        puVar21 = puVar21 + -0xf;
        (**(code **)*puVar21)(puVar21);
      }
      local_98 = puVar11;
      free(local_a0);
    }
  }
  return;
}

