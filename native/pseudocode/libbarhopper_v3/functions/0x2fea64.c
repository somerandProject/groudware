// rea decompile_all
// name: FUN_002fea64
// address: 0x2fea64
// body: available
// range: 0x2fea64-0x2fee83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002fea64(long param_1,undefined8 param_2,long param_3,int *param_4,long param_5,
                 undefined8 param_6,long param_7,uint *param_8,long param_9,ulong *param_10,
                 long param_11)

{
  int iVar1;
  int iVar2;
  ulong *puVar3;
  ulong *puVar4;
  int *piVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  ulong uVar12;
  int iVar13;
  uint uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong *puVar17;
  uint *puVar18;
  long lVar19;
  ulong uVar20;
  undefined8 *puVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  ulong uVar25;
  ulong uVar26;
  ulong uVar27;
  ulong uVar28;
  long local_b0;
  long lStack_a8;
  int local_9c;
  long local_98;
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 *local_80;
  uint local_74;
  int local_70;
  int local_6c;
  undefined4 local_68;
  undefined4 local_64;
  
  lVar6 = param_11;
  local_64 = *(undefined4 *)(param_1 + 0xc);
  local_68 = *(undefined4 *)(param_1 + 0x10);
  uVar14 = *param_8;
  uVar15 = (ulong)uVar14;
  iVar2 = *param_4;
  param_8 = param_8 + 2;
  puVar18 = *(uint **)param_8;
  if ((int)uVar14 < 6) {
    puVar18 = param_8;
  }
  uVar16 = (ulong)(uVar14 - 1);
  if ((int)uVar14 < 1) {
    local_6c = 1;
  }
  else {
    if (uVar14 == 1) {
      uVar20 = 0;
      local_6c = 1;
    }
    else {
      uVar9 = 0;
      uVar20 = uVar15 & 0xfffffffe;
      puVar11 = puVar18 + 1;
      iVar13 = 1;
      local_6c = 1;
      uVar12 = uVar16;
      do {
        if (uVar12 == 0) {
          uVar22 = 1;
          if ((uVar9 | 1) == uVar16) goto LAB_002feb38;
LAB_002feaf0:
          uVar23 = *puVar11;
        }
        else {
          uVar22 = puVar11[-1];
          if ((uVar9 | 1) != uVar16) goto LAB_002feaf0;
LAB_002feb38:
          uVar23 = 1;
        }
        uVar9 = uVar9 + 2;
        iVar13 = uVar22 * iVar13;
        local_6c = uVar23 * local_6c;
        puVar11 = puVar11 + 2;
        uVar12 = uVar12 - 2;
      } while (uVar9 != uVar20);
      local_6c = local_6c * iVar13;
      if (uVar20 == uVar15) goto LAB_002feb4c;
    }
    lVar10 = uVar15 - uVar20;
    puVar18 = puVar18 + uVar20;
    lVar19 = uVar16 - uVar20;
    do {
      if (lVar19 == 0) {
        uVar22 = 1;
      }
      else {
        uVar22 = *puVar18;
      }
      local_6c = uVar22 * local_6c;
      lVar10 = lVar10 + -1;
      puVar18 = puVar18 + 1;
      lVar19 = lVar19 + -1;
    } while (lVar10 != 0);
  }
LAB_002feb4c:
  param_4 = param_4 + 2;
  puVar18 = *(uint **)param_8;
  if ((int)uVar14 < 6) {
    puVar18 = param_8;
  }
  piVar5 = *(int **)param_4;
  if (iVar2 < 6) {
    piVar5 = param_4;
  }
  iVar13 = *(int *)((long)puVar18 +
                   (-(ulong)(uVar14 - 1 >> 0x1f) & 0xfffffffc00000000 | uVar16 << 2));
  iVar24 = *(int *)((long)piVar5 +
                   (-(ulong)(iVar2 - 2U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar2 - 2U) << 2));
  piVar5 = *(int **)param_4;
  if (iVar2 < 6) {
    piVar5 = param_4;
  }
  if (iVar24 <= iVar13) {
    iVar13 = iVar24;
  }
  local_74 = *(uint *)((long)piVar5 +
                      (-(ulong)(iVar2 - 1U >> 0x1f) & 0xfffffffc00000000 | (ulong)(iVar2 - 1U) << 2)
                      );
  uVar15 = (ulong)local_74;
  lVar10 = (long)(int)local_74;
  if (local_6c == 1) {
    if (0 < (int)local_74) {
      uVar16 = 0;
      do {
        uVar9 = *(ulong *)(param_3 + uVar16);
        ((ulong *)((long)param_10 + uVar16))[1] =
             ((ulong *)(param_3 + uVar16))[1] ^ 0x8080808080808080;
        *(ulong *)((long)param_10 + uVar16) = uVar9 ^ 0x8080808080808080;
        uVar16 = uVar16 + 0x10;
      } while (uVar16 < uVar15);
    }
  }
  else {
    if (local_6c != 4) {
      return;
    }
    if (0 < (int)local_74) {
      uVar16 = 0;
      puVar17 = param_10;
      do {
        puVar3 = (ulong *)(param_3 + uVar16);
        uVar9 = *puVar3;
        puVar4 = (ulong *)(param_3 + uVar15 + uVar16);
        uVar20 = puVar4[1];
        uVar12 = *puVar4;
        puVar4 = (ulong *)(param_3 + lVar10 * 2 + uVar16);
        uVar26 = puVar4[1];
        uVar25 = *puVar4;
        puVar4 = (ulong *)(param_3 + lVar10 * 3 + uVar16);
        uVar28 = puVar4[1];
        uVar27 = *puVar4;
        uVar16 = uVar16 + 0x10;
        puVar17[1] = puVar3[1] ^ 0x8080808080808080;
        *puVar17 = uVar9 ^ 0x8080808080808080;
        puVar17[3] = uVar20 ^ 0x8080808080808080;
        puVar17[2] = uVar12 ^ 0x8080808080808080;
        puVar17[5] = uVar26 ^ 0x8080808080808080;
        puVar17[4] = uVar25 ^ 0x8080808080808080;
        puVar17[7] = uVar28 ^ 0x8080808080808080;
        puVar17[6] = uVar27 ^ 0x8080808080808080;
        puVar17 = puVar17 + 8;
      } while (uVar16 < uVar15);
    }
  }
  uVar14 = *(uint *)(param_11 + 0x1c);
  local_70 = iVar13;
  if (uVar14 != 1) {
    iVar2 = iVar13 + 3;
    if (-1 < iVar13) {
      iVar2 = iVar13;
    }
    uVar22 = iVar2 >> 2;
    if ((int)uVar14 <= iVar2 >> 2) {
      uVar22 = uVar14;
    }
    if ((1 < (int)uVar22) &&
       ((uVar14 = (uint)((ulong)((long)iVar13 * (long)local_6c * lVar10) >> 0x10),
        (int)uVar22 <= (int)uVar14 || (uVar22 = uVar14, 1 < (int)uVar14)))) {
      local_88 = (undefined8 *)FUN_004855e0((ulong)uVar22 * 0x40);
      local_80 = local_88 + (ulong)uVar22 * 8;
      iVar24 = uVar22 - 1;
      iVar2 = 0;
      if (uVar22 != 0) {
        iVar2 = (iVar24 + iVar13) / (int)uVar22;
      }
      local_9c = 0;
      local_90 = local_88;
      while( true ) {
        iVar1 = local_9c + (iVar2 + 3U & 0xfffffffc);
        if (iVar13 <= iVar1) {
          iVar1 = iVar13;
        }
        local_98 = param_5 + (long)(int)uVar15 * (long)local_9c;
        lStack_a8 = param_7 + (long)local_9c * 4;
        local_b0 = param_9 + (long)local_9c * 2;
        local_9c = iVar1 - local_9c;
        if (local_88 < local_80) {
          local_88[7] = local_b0;
          local_88[1] = param_10;
          local_88[2] = local_98;
          *(int *)(local_88 + 4) = iVar13;
          *(int *)((long)local_88 + 0x24) = (int)uVar15;
          local_88[5] = lStack_a8;
          *local_88 = &PTR_FUN_004960d0;
          *(int *)(local_88 + 3) = local_6c;
          *(int *)((long)local_88 + 0x1c) = local_9c;
          *(undefined4 *)(local_88 + 6) = local_64;
          *(undefined4 *)((long)local_88 + 0x34) = local_68;
          puVar21 = local_90;
          local_88 = local_88 + 8;
          iVar13 = local_70;
        }
        else {
          FUN_002ff38c(&local_90,&param_10,&local_98,&local_6c,&local_9c,&local_70,&local_74,
                       &lStack_a8,&local_64,&local_68,&local_b0);
          puVar21 = local_90;
          iVar13 = local_70;
        }
        local_90 = puVar21;
        local_70 = iVar13;
        if (iVar24 == 0) break;
        uVar15 = (ulong)local_74;
        iVar24 = iVar24 + -1;
        local_9c = iVar1;
      }
      uVar15 = (long)local_88 - (long)puVar21;
      uVar8 = FUN_003cd6d8(*(undefined8 *)(lVar6 + 8));
      FUN_003d83ec(uVar8,uVar15 >> 6 & 0xffffffff,0x40,puVar21);
      puVar7 = local_90;
      puVar21 = local_88;
      if (local_90 == (undefined8 *)0x0) {
        return;
      }
      while (puVar21 != puVar7) {
        puVar21 = puVar21 + -8;
        (**(code **)*puVar21)(puVar21);
      }
      local_88 = puVar7;
      free(local_90);
      return;
    }
  }
  FUN_002fee84(param_10,param_5,local_6c,iVar13,iVar13,local_74,param_7,local_64,local_68,param_9);
  return;
}

