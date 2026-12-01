// rea decompile_all
// name: FUN_002cb13c
// address: 0x2cb13c
// body: available
// range: 0x2cb13c-0x2cb547 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002cb13c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 int *param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,uint *param_9
                 ,undefined8 param_10,undefined8 param_11,undefined8 param_12,long param_13)

{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  ulong uVar14;
  uint uVar15;
  ulong uVar16;
  uint *puVar17;
  int iVar18;
  ulong uVar19;
  undefined8 *puVar20;
  uint uVar21;
  ulong in_stack_ffffffffffffff30;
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
  
  lVar9 = param_13;
  uVar15 = *param_9;
  uVar16 = (ulong)uVar15;
  puVar17 = *(uint **)(param_9 + 2);
  puVar2 = puVar17 + 1;
  if ((int)uVar15 < 6) {
    puVar2 = param_9 + 3;
    puVar17 = param_9 + 2;
  }
  piVar3 = (int *)(*(long *)(param_5 + 2) + 8);
  piVar7 = (int *)(*(long *)(param_5 + 2) + 4);
  if (*param_5 < 6) {
    piVar3 = param_5 + 4;
    piVar7 = param_5 + 3;
  }
  uVar4 = *puVar2;
  iVar5 = *piVar7;
  iVar6 = *piVar3;
  if ((int)uVar15 < 1) {
    iVar18 = iVar6 * iVar5;
    iVar11 = 1;
  }
  else {
    if (uVar15 != 1) {
      uVar14 = 0;
      uVar19 = uVar16 & 0xfffffffe;
      iVar11 = 1;
      iVar18 = 1;
      do {
        if (uVar14 == 0) {
          uVar21 = 1;
        }
        else {
          uVar21 = puVar17[uVar14];
        }
        lVar8 = uVar14 + 1;
        uVar14 = uVar14 + 2;
        iVar11 = uVar21 * iVar11;
        iVar18 = puVar17[lVar8] * iVar18;
      } while (uVar19 != uVar14);
      iVar18 = iVar18 * iVar11;
      goto joined_r0x002cb244;
    }
    uVar19 = 0;
    iVar18 = 1;
    do {
      while (uVar19 != 0) {
        puVar2 = puVar17 + uVar19;
        uVar19 = uVar19 + 1;
        iVar18 = *puVar2 * iVar18;
joined_r0x002cb244:
        if (uVar19 == uVar16) goto LAB_002cb278;
      }
      uVar19 = 1;
    } while (uVar16 != 1);
LAB_002cb278:
    iVar18 = iVar18 * iVar6 * iVar5;
    if ((int)uVar15 < 1) {
      iVar11 = 1;
    }
    else {
      if (uVar15 != 1) {
        uVar14 = 0;
        uVar19 = uVar16 & 0xfffffffe;
        iVar12 = 1;
        iVar11 = 1;
        do {
          if (uVar14 == 0) {
            uVar15 = 1;
          }
          else {
            uVar15 = puVar17[uVar14 + 1];
          }
          puVar2 = puVar17 + uVar14;
          uVar14 = uVar14 + 2;
          iVar11 = uVar15 * iVar11;
          iVar12 = *puVar2 * iVar12;
        } while (uVar19 != uVar14);
        iVar11 = iVar11 * iVar12;
        goto joined_r0x002cb2ec;
      }
      uVar19 = 0;
      iVar11 = 1;
      do {
        while (uVar19 != 1) {
          puVar2 = puVar17 + uVar19;
          uVar19 = uVar19 + 1;
          iVar11 = *puVar2 * iVar11;
joined_r0x002cb2ec:
          if (uVar19 == uVar16) goto LAB_002cb324;
        }
        uVar19 = 2;
      } while (uVar16 != 2);
    }
  }
LAB_002cb324:
  iVar11 = iVar11 * iVar6 * iVar5;
  iVar5 = 0;
  if (iVar18 != 0) {
    iVar5 = 8 / iVar18;
  }
  iVar6 = 0;
  if (iVar11 != 0) {
    iVar6 = 8 / iVar11;
  }
  uVar15 = 0;
  if (iVar5 + 1 != 0) {
    uVar15 = (int)*puVar17 / (iVar5 + 1);
  }
  uVar21 = 0;
  if (iVar6 + 1 != 0) {
    uVar21 = (int)uVar4 / (iVar6 + 1);
  }
  local_84 = (uint)((int)uVar15 <= (int)uVar21);
  uVar1 = *puVar17;
  if ((int)uVar15 <= (int)uVar21) {
    uVar1 = uVar4;
    uVar15 = uVar21;
  }
  uVar21 = *(uint *)(param_13 + 0x1c);
  if ((int)uVar15 <= (int)*(uint *)(param_13 + 0x1c)) {
    uVar21 = uVar15;
  }
  local_80 = param_8;
  uStack_78 = param_6;
  local_70 = param_4;
  uStack_68 = param_2;
  if ((int)uVar21 < 2) {
    FUN_002cb548(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
                 param_11,param_12,in_stack_ffffffffffffff30 & 0xffffffff00000000,uVar4,1);
  }
  else {
    local_98 = (undefined8 *)FUN_004855e0((ulong)uVar21 * 0x78);
    local_a4 = 0;
    local_90 = local_98 + (ulong)uVar21 * 0xf;
    local_a0 = local_98;
    while( true ) {
      local_a8 = 0;
      if (uVar21 != 0) {
        local_a8 = (int)(uVar1 - local_a4) / (int)uVar21;
      }
      local_a8 = local_a8 + local_a4;
      if (local_98 < local_90) {
        *(int *)(local_98 + 0xd) = local_a4;
        *(int *)((long)local_98 + 0x6c) = local_a8;
        *local_98 = &PTR_FUN_00495da0;
        local_98[1] = param_1;
        local_98[2] = uStack_68;
        local_98[3] = param_3;
        local_98[4] = local_70;
        local_98[5] = param_5;
        local_98[6] = uStack_78;
        local_98[7] = param_7;
        local_98[8] = local_80;
        local_98[9] = param_9;
        local_98[0xb] = param_11;
        local_98[10] = param_10;
        local_98[0xc] = param_12;
        *(uint *)(local_98 + 0xe) = local_84;
        puVar20 = local_a0;
        local_98 = local_98 + 0xf;
      }
      else {
        FUN_002d260c(&local_a0,param_1,&uStack_68,param_3,&local_70,param_5,&uStack_78,param_7,
                     &local_80,param_9,&param_10,&param_11,&param_12,&local_a4,&local_a8,&local_84);
        puVar20 = local_a0;
      }
      local_a4 = local_a8;
      local_a0 = puVar20;
      if (uVar21 == 1) break;
      uVar21 = uVar21 - 1;
    }
    uVar16 = (long)local_98 - (long)puVar20;
    uVar13 = FUN_003cd6d8(*(undefined8 *)(lVar9 + 8));
    FUN_003d83ec(uVar13,(int)(uVar16 >> 3) * -0x11111111,0x78,puVar20);
    puVar10 = local_a0;
    puVar20 = local_98;
    if (local_a0 != (undefined8 *)0x0) {
      while (puVar20 != puVar10) {
        puVar20 = puVar20 + -0xf;
        (**(code **)*puVar20)(puVar20);
      }
      local_98 = puVar10;
      free(local_a0);
    }
  }
  return;
}

