// rea decompile_all
// name: FUN_0024b128
// address: 0x24b128
// body: available
// range: 0x24b128-0x24ba2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_0024b128(long *param_1,int param_2,byte param_3,undefined8 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  char *pcVar11;
  int *piVar12;
  char *pcVar13;
  code *pcVar14;
  uint *puVar15;
  undefined4 *puVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long *plVar20;
  long lVar21;
  long lVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  undefined8 local_e0;
  long *local_d8;
  long *local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  int local_b8;
  int iStack_b4;
  int *local_b0;
  float local_a8;
  int local_a4;
  int local_a0;
  undefined4 uStack_9c;
  int local_84;
  undefined4 local_80;
  int iStack_7c;
  int *local_78;
  
  iVar3 = (**(code **)param_1[2])();
  if (iVar3 != -1) {
    local_a0 = iVar3;
LAB_0024b174:
    FUN_001ca644(param_4,&local_a0);
    return 0;
  }
  uVar4 = (**(code **)(param_1[2] + 0x10))(param_1[2],param_2);
  lVar19 = param_1[1];
  lVar21 = *(long *)(lVar19 + 0x10);
  puVar15 = (uint *)(lVar21 + (long)param_2 * 0x70);
  uVar1 = 9;
  if ((*puVar15 == 3 & param_3) == 0) {
    uVar1 = *puVar15;
  }
  if (10 < uVar1) {
switchD_0024b1f0_caseD_4:
    pcVar14 = *(code **)(lVar19 + 0x28);
    uVar7 = FUN_004436ec(uVar1);
    (*pcVar14)(lVar19,"Failed to add NN API tensor: type %s is not supported.",uVar7);
    return 1;
  }
  iVar3 = 0;
  lVar22 = (long)param_2;
  iVar6 = 3;
  fVar24 = 0.0;
  switch(uVar1) {
  case 0:
    local_a0 = -1;
    goto LAB_0024b174;
  case 1:
    break;
  case 2:
    lVar19 = lVar21 + lVar22 * 0x70;
    fVar24 = *(float *)(lVar19 + 0x18);
    iVar3 = *(int *)(lVar19 + 0x1c);
    iVar6 = 4;
    break;
  case 3:
    lVar19 = lVar21 + lVar22 * 0x70;
    fVar24 = *(float *)(lVar19 + 0x18);
    iVar3 = *(int *)(lVar19 + 0x1c);
    iVar6 = 5;
    if (fVar24 == 0.0) {
LAB_0024b318:
      fVar24 = 1.0;
    }
    break;
  default:
    goto switchD_0024b1f0_caseD_4;
  case 6:
    iVar3 = 0;
    iVar6 = 9;
    break;
  case 7:
    lVar19 = lVar21 + lVar22 * 0x70;
    fVar24 = *(float *)(lVar19 + 0x18);
    iVar3 = *(int *)(lVar19 + 0x1c);
    iVar6 = 7;
    break;
  case 9:
    iVar6 = 5;
    if ((param_5 & 2) == 0) {
      iVar6 = 0xd;
    }
    lVar19 = lVar21 + lVar22 * 0x70;
    fVar25 = *(float *)(lVar19 + 0x18);
    iVar3 = *(int *)(lVar19 + 0x1c);
    if ((param_5 & 4) != 0) {
      iVar6 = 0xe;
    }
    if (*(int *)(lVar19 + 0x50) == 1) {
      puVar10 = *(undefined8 **)(lVar21 + lVar22 * 0x70 + 0x58);
      piVar12 = (int *)*puVar10;
      iVar5 = *piVar12;
      if (((param_5 >> 3 & 1) != 0) || (1 < iVar5)) {
        local_80 = *(undefined4 *)(puVar10 + 2);
        local_78 = piVar12 + 1;
        iVar3 = 0;
        iVar6 = 0xb;
        iStack_7c = iVar5;
        break;
      }
      if (iVar5 == 1) {
        fVar25 = (float)piVar12[1];
        iVar3 = *(int *)(puVar10[1] + 4);
      }
    }
    if ((param_5 >> 1 & 1) != 0) {
      iVar3 = iVar3 + 0x80;
      (**(code **)(param_1[2] + 0x28))(param_1[2],param_2,3);
    }
    if (fVar25 == 0.0) goto LAB_0024b318;
    fVar24 = fVar25;
    break;
  case 10:
    if ((param_5 >> 4 & 1) == 0) {
      iVar3 = 0;
      iVar6 = 8;
    }
    else {
      (**(code **)(param_1[2] + 0x28))(param_1[2],param_2,1);
      iVar3 = 0;
      iVar6 = 3;
    }
  }
  uVar8 = FUN_00246cc8(puVar15);
  plVar20 = (long *)(lVar21 + lVar22 * 0x70 + 0x10);
  local_84 = *(int *)*plVar20;
  local_b8 = 0;
  FUN_001bc35c(&local_a0,local_84,&local_b8);
  if ((uVar8 & 1) == 0) {
LAB_0024b400:
    piVar12 = (int *)(*plVar20 + 4);
  }
  else {
    for (lVar19 = 0; piVar12 = *(int **)(lVar21 + lVar22 * 0x70 + 0x68), lVar19 < *piVar12;
        lVar19 = lVar19 + 1) {
      iVar2 = piVar12[lVar19 + 1];
      iVar5 = 0;
      if (iVar2 != -1) {
        iVar5 = iVar2;
      }
      *(int *)(CONCAT44(uStack_9c,local_a0) + lVar19 * 4) = iVar5;
    }
    if ((char)param_1[0xd] == '\0') goto LAB_0024b400;
    piVar12 = (int *)CONCAT44(uStack_9c,local_a0);
  }
  if (((param_5 & 1) == 0) || (local_84 != 0)) {
    local_b0 = (int *)0x0;
    if (local_84 != 0) {
      local_b0 = piVar12;
    }
  }
  else {
    local_84 = 1;
    local_b0 = &local_84;
  }
  local_b8 = iVar6;
  iStack_b4 = local_84;
  local_a8 = fVar24;
  local_a4 = iVar3;
  iVar5 = (**(code **)(*param_1 + 0x38))(param_1[5],&local_b8);
  if (iVar5 == 0) {
    if ((iVar6 == 0xb) &&
       (iVar5 = (**(code **)(*param_1 + 0x48))(param_1[5],uVar4,&local_80), iVar5 != 0)) {
      FUN_0024558c(&local_d0);
      lVar19 = param_1[1];
      pcVar13 = *(char **)(lVar21 + lVar22 * 0x70 + 0x38);
      pcVar14 = *(code **)(lVar19 + 0x28);
      uVar8 = (ulong)&local_d0 | 1;
      if (((ulong)local_d0 & 1) != 0) {
        uVar8 = local_c0;
      }
      pcVar11 = "no-name";
      if (pcVar13 != (char *)0x0) {
        pcVar11 = pcVar13;
      }
      pcVar13 = "setting new operand per channel quantization params";
      uVar7 = 0x75a;
      goto LAB_0024b4b4;
    }
    if (*(int *)(lVar21 + lVar22 * 0x70 + 0x20) != 1) {
LAB_0024ba10:
      local_d0 = (long *)CONCAT44(local_d0._4_4_,uVar4);
      FUN_001ca644(param_4,&local_d0);
      iVar6 = 0;
      goto LAB_0024b4cc;
    }
    if (uVar1 != 9 && uVar1 != 3) {
      if (((param_5 >> 4 & 1) == 0) || (uVar1 != 10)) goto LAB_0024b730;
      local_d8 = (long *)CONCAT44(local_d8._4_4_,0xffffffff);
      iVar6 = (**(code **)(param_1[1] + 0x30))(param_1[1],1,&local_d8);
      if (iVar6 != 0) goto LAB_0024b4cc;
      lVar19 = (long)(int)local_d8;
      lVar18 = *(long *)(param_1[1] + 0x10);
      puVar16 = (undefined4 *)(lVar18 + lVar19 * 0x70);
      *puVar16 = 1;
      puVar16[8] = 4;
      lVar17 = param_1[1];
      pcVar14 = *(code **)(lVar17 + 0x20);
      uVar7 = FUN_004432c0(*plVar20);
      iVar6 = (*pcVar14)(lVar17,puVar16,uVar7);
      if (iVar6 != 0) goto LAB_0024b4cc;
      uVar9 = FUN_00246ca8(puVar15);
      plVar20 = (long *)(lVar18 + lVar19 * 0x70 + 8);
      for (uVar8 = 0; (uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU)) != uVar8;
          uVar8 = uVar8 + 1) {
        uVar23 = FUN_00247214(*(undefined2 *)(*(long *)(lVar21 + lVar22 * 0x70 + 8) + uVar8 * 2));
        *(undefined4 *)(*plVar20 + uVar8 * 4) = uVar23;
      }
      iVar3 = (**(code **)(*param_1 + 0x40))
                        (param_1[5],uVar4,*plVar20,*(undefined8 *)(lVar18 + lVar19 * 0x70 + 0x28));
      if (iVar3 != 0) {
        FUN_0024558c(&local_d0);
        lVar19 = param_1[1];
        pcVar13 = *(char **)(lVar21 + lVar22 * 0x70 + 0x38);
        pcVar14 = *(code **)(lVar19 + 0x28);
        uVar8 = (ulong)&local_d0 | 1;
        if (((ulong)local_d0 & 1) != 0) {
          uVar8 = local_c0;
        }
        pcVar11 = "no-name";
        if (pcVar13 != (char *)0x0) {
          pcVar11 = pcVar13;
        }
        pcVar13 = "setting new operand value";
        uVar7 = 0x798;
        goto LAB_0024ba00;
      }
      goto LAB_0024ba10;
    }
    if (((param_5 >> 1 & 1) == 0) || (iVar6 == 0xb)) {
LAB_0024b730:
      plVar20 = *(long **)(lVar21 + lVar22 * 0x70 + 0x30);
      if ((plVar20 == (long *)0x0) || ((int)plVar20[2] != 0)) {
        lVar19 = lVar21 + lVar22 * 0x70;
        iVar3 = (**(code **)(*param_1 + 0x40))
                          (param_1[5],uVar4,*(undefined8 *)(lVar19 + 8),
                           *(undefined8 *)(lVar19 + 0x28));
        if (iVar3 == 0) goto LAB_0024ba10;
        FUN_0024558c(&local_d0);
        lVar19 = param_1[1];
        pcVar13 = *(char **)(lVar21 + lVar22 * 0x70 + 0x38);
        pcVar14 = *(code **)(lVar19 + 0x28);
        uVar8 = (ulong)&local_d0 | 1;
        if (((ulong)local_d0 & 1) != 0) {
          uVar8 = local_c0;
        }
        pcVar11 = "no-name";
        if (pcVar13 != (char *)0x0) {
          pcVar11 = pcVar13;
        }
        pcVar13 = "setting new operand value";
        uVar7 = 0x7b8;
      }
      else {
        local_d8 = plVar20;
        lVar19 = FUN_0024ba68(param_1[4],&local_d8);
        if (lVar19 == 0) {
          local_e0 = 0;
          pcVar14 = *(code **)(*param_1 + 0x10);
          uVar7 = (**(code **)(*local_d8 + 0x18))();
          (*pcVar14)(uVar7,1,*(undefined4 *)((long)local_d8 + 0x14),0,&local_e0);
          local_d0 = local_d8;
          uStack_c8 = local_e0;
          FUN_0024ba2c(param_1[4],&local_d0);
        }
        puVar10 = (undefined8 *)FUN_0024ba40(param_1[4],&local_d8);
        lVar17 = lVar21 + lVar22 * 0x70;
        uVar7 = *puVar10;
        lVar18 = *(long *)(lVar17 + 8);
        lVar19 = (**(code **)(*local_d8 + 0x10))(local_d8);
        iVar3 = (**(code **)(*param_1 + 0x50))
                          (param_1[5],uVar4,uVar7,lVar18 - lVar19,*(undefined8 *)(lVar17 + 0x28));
        if (iVar3 == 0) goto LAB_0024ba10;
        FUN_0024558c(&local_d0);
        lVar19 = param_1[1];
        pcVar13 = *(char **)(lVar21 + lVar22 * 0x70 + 0x38);
        pcVar14 = *(code **)(lVar19 + 0x28);
        uVar8 = (ulong)&local_d0 | 1;
        if (((ulong)local_d0 & 1) != 0) {
          uVar8 = local_c0;
        }
        pcVar11 = "no-name";
        if (pcVar13 != (char *)0x0) {
          pcVar11 = pcVar13;
        }
        pcVar13 = "setting new operand value from memory";
        uVar7 = 0x7b1;
      }
    }
    else {
      local_d8 = (long *)CONCAT44(local_d8._4_4_,0xffffffff);
      iVar6 = (**(code **)(param_1[1] + 0x30))(param_1[1],1,&local_d8);
      if (iVar6 != 0) goto LAB_0024b4cc;
      lVar19 = (long)(int)local_d8;
      lVar18 = *(long *)(param_1[1] + 0x10);
      puVar16 = (undefined4 *)(lVar18 + lVar19 * 0x70);
      *puVar16 = 3;
      puVar16[6] = fVar24;
      puVar16[7] = iVar3;
      puVar16[8] = 4;
      lVar17 = param_1[1];
      pcVar14 = *(code **)(lVar17 + 0x20);
      uVar7 = FUN_004432c0(*plVar20);
      iVar6 = (*pcVar14)(lVar17,puVar16,uVar7);
      if (iVar6 != 0) goto LAB_0024b4cc;
      uVar9 = FUN_00246ca8(puVar15);
      plVar20 = (long *)(lVar18 + lVar19 * 0x70 + 8);
      for (uVar8 = 0; (uVar9 & ((long)uVar9 >> 0x3f ^ 0xffffffffffffffffU)) != uVar8;
          uVar8 = uVar8 + 1) {
        *(byte *)(*plVar20 + uVar8) =
             *(byte *)(*(long *)(lVar21 + lVar22 * 0x70 + 8) + uVar8) ^ 0x80;
      }
      iVar3 = (**(code **)(*param_1 + 0x40))
                        (param_1[5],uVar4,*plVar20,*(undefined8 *)(lVar18 + lVar19 * 0x70 + 0x28));
      if (iVar3 == 0) goto LAB_0024ba10;
      FUN_0024558c(&local_d0);
      lVar19 = param_1[1];
      pcVar13 = *(char **)(lVar21 + lVar22 * 0x70 + 0x38);
      pcVar14 = *(code **)(lVar19 + 0x28);
      uVar8 = (ulong)&local_d0 | 1;
      if (((ulong)local_d0 & 1) != 0) {
        uVar8 = local_c0;
      }
      pcVar11 = "no-name";
      if (pcVar13 != (char *)0x0) {
        pcVar11 = pcVar13;
      }
      pcVar13 = "setting new operand value";
      uVar7 = 0x77c;
    }
LAB_0024ba00:
    (*pcVar14)(lVar19,"NN API returned error %s at line %d while %s for tensor \'%s\'.\n",uVar8,
               uVar7,pcVar13,pcVar11);
    *(int *)param_1[0xc] = iVar3;
  }
  else {
    FUN_0024558c(&local_d0);
    lVar19 = param_1[1];
    pcVar13 = *(char **)(lVar21 + lVar22 * 0x70 + 0x38);
    pcVar14 = *(code **)(lVar19 + 0x28);
    uVar8 = (ulong)&local_d0 | 1;
    if (((ulong)local_d0 & 1) != 0) {
      uVar8 = local_c0;
    }
    pcVar11 = "no-name";
    if (pcVar13 != (char *)0x0) {
      pcVar11 = pcVar13;
    }
    pcVar13 = "adding operand";
    uVar7 = 0x752;
LAB_0024b4b4:
    (*pcVar14)(lVar19,"NN API returned error %s at line %d while %s for tensor \'%s\'.\n",uVar8,
               uVar7,pcVar13,pcVar11);
    *(int *)param_1[0xc] = iVar5;
  }
  FUN_00485e08(&local_d0);
  iVar6 = 1;
LAB_0024b4cc:
  FUN_001ab3e8(&local_a0);
  return iVar6;
}

