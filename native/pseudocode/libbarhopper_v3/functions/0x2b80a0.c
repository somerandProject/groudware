// rea decompile_all
// name: FUN_002b80a0
// address: 0x2b80a0
// body: available
// range: 0x2b80a0-0x2b861f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2b861c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_002b80a0(long param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  bool bVar6;
  undefined8 uVar7;
  undefined8 *****pppppuVar8;
  undefined8 uVar9;
  ulong uVar10;
  uint *puVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint *puVar15;
  ulong uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iVar19;
  long lVar20;
  float *pfVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  float *local_1a0;
  undefined1 local_180 [2];
  undefined2 local_17e;
  undefined2 local_17c;
  undefined2 local_176;
  undefined2 local_174;
  undefined2 local_172;
  undefined2 local_170;
  undefined4 local_150;
  undefined4 uStack_14c;
  long local_148;
  long local_140;
  uint local_138 [2];
  undefined8 *****local_130 [3];
  uint local_118 [2];
  undefined8 *****local_110 [3];
  uint local_f8 [2];
  undefined8 *****local_f0 [3];
  uint local_d8 [2];
  undefined8 *****local_d0 [3];
  uint local_b8 [2];
  undefined8 *****local_b0 [3];
  uint local_98 [2];
  undefined8 *****local_90 [3];
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar4 = *(int *)(param_3 + 0xc) - 1;
  if (uVar4 < 3) {
    uVar10 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    uVar22 = *(undefined4 *)(&DAT_0014654c + uVar10);
    uVar23 = *(undefined4 *)(&DAT_00146540 + uVar10);
    puVar11 = *(uint **)(param_5 + 0x10);
    uVar4 = puVar11[1];
  }
  else {
    uVar23 = 0xff7fffff;
    uVar22 = 0x7f7fffff;
    puVar11 = *(uint **)(param_5 + 0x10);
    uVar4 = puVar11[1];
  }
  if (uVar4 == 0) {
    (**(code **)(param_1 + 0x28))
              (param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/conv.cc",0x410,
               "batch_size != 0");
    uVar7 = 1;
    goto LAB_002b85e8;
  }
  lVar20 = (long)(int)uVar4;
  uVar3 = *puVar11;
  if ((int)uVar3 < 1) {
    uVar3 = uVar4;
    if (2 < uVar4 + 1) {
      uVar3 = 0;
    }
    uVar10 = (ulong)uVar3;
LAB_002b820c:
    lVar20 = *(long *)(param_5 + 8);
    bVar6 = false;
  }
  else {
    lVar14 = lVar20;
    if (uVar3 != 1) {
      uVar10 = (ulong)uVar3 - 1;
      if (uVar10 < 2) {
        uVar13 = 1;
      }
      else {
        uVar13 = uVar10 | 1;
        puVar15 = puVar11 + 3;
        lVar14 = 1;
        lVar12 = lVar20;
        uVar16 = uVar10 & 0xfffffffffffffffe;
        do {
          puVar1 = puVar15 + -1;
          uVar2 = *puVar15;
          uVar16 = uVar16 - 2;
          puVar15 = puVar15 + 2;
          lVar12 = lVar12 * (int)*puVar1;
          lVar14 = lVar14 * (int)uVar2;
        } while (uVar16 != 0);
        lVar14 = lVar14 * lVar12;
        if (uVar10 == (uVar10 & 0xfffffffffffffffe)) goto LAB_002b8204;
      }
      puVar11 = puVar11 + uVar13;
      lVar12 = uVar3 - uVar13;
      do {
        puVar11 = puVar11 + 1;
        lVar12 = lVar12 + -1;
        lVar14 = lVar14 * (int)*puVar11;
      } while (lVar12 != 0);
    }
LAB_002b8204:
    uVar10 = 0;
    if (lVar20 != 0) {
      uVar10 = lVar14 / lVar20;
    }
    if (param_5 != 0) goto LAB_002b820c;
    lVar20 = 0;
    bVar6 = true;
  }
  uVar7 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0x78),&local_140);
  if ((int)uVar7 != 0) goto LAB_002b85e8;
  if (local_140 == 0) {
    lVar14 = 0;
  }
  else {
    lVar14 = *(long *)(local_140 + 8);
  }
  uVar7 = FUN_003d935c(param_1,param_2,*(undefined4 *)(param_4 + 0x7c),&local_148);
  if ((int)uVar7 != 0) goto LAB_002b85e8;
  if (local_148 == 0) {
    local_1a0 = (float *)0x0;
  }
  else {
    local_1a0 = *(float **)(local_148 + 8);
  }
  if (0 < (int)uVar4) {
    uVar16 = (ulong)uVar4;
    iVar19 = 0;
    pfVar21 = local_1a0;
    do {
      thunk_FUN_003cb214(lVar20 + (long)iVar19 * 4,uVar10 & 0xffffffff,lVar14 + iVar19,local_180,
                         local_98,pfVar21);
      uVar16 = uVar16 - 1;
      iVar19 = iVar19 + (int)uVar10;
      *pfVar21 = *(float *)(param_6 + 0x18) * *pfVar21;
      pfVar21 = pfVar21 + 1;
    } while (uVar16 != 0);
  }
  local_180[0] = 1;
  local_17e = (undefined2)*(undefined8 *)(param_4 + 0x1c);
  local_17c = (undefined2)((ulong)*(undefined8 *)(param_4 + 0x1c) >> 0x20);
  local_176 = (undefined2)*(undefined8 *)(param_3 + 4);
  local_174 = (undefined2)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
  local_172 = (undefined2)*(undefined8 *)(param_3 + 0x10);
  local_170 = (undefined2)((ulong)*(undefined8 *)(param_3 + 0x10) >> 0x20);
  local_150 = uVar23;
  uStack_14c = uVar22;
  if (bVar6) {
    local_98[0] = 0;
    if (param_6 == 0) goto LAB_002b84d4;
LAB_002b8334:
    puVar11 = *(uint **)(param_6 + 0x10);
    uVar4 = *puVar11;
    local_b8[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppuVar8 = local_b0;
    }
    else {
      pppppuVar8 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
      local_b0[0] = pppppuVar8;
    }
    memcpy(pppppuVar8,puVar11 + 1,(long)(int)uVar4 << 2);
    param_6 = *(long *)(param_6 + 8);
    if (param_7 == 0) goto LAB_002b84e0;
LAB_002b83a4:
    puVar11 = *(uint **)(param_7 + 0x10);
    uVar4 = *puVar11;
    local_d8[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppuVar8 = local_d0;
    }
    else {
      pppppuVar8 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
      local_d0[0] = pppppuVar8;
    }
    memcpy(pppppuVar8,puVar11 + 1,(long)(int)uVar4 << 2);
    uVar7 = *(undefined8 *)(param_7 + 8);
    if (param_9 == 0) goto LAB_002b84ec;
LAB_002b83e8:
    puVar11 = *(uint **)(param_9 + 0x10);
    uVar4 = *puVar11;
    local_f8[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppuVar8 = local_f0;
    }
    else {
      pppppuVar8 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
      local_f0[0] = pppppuVar8;
    }
    memcpy(pppppuVar8,puVar11 + 1,(long)(int)uVar4 << 2);
    param_9 = *(long *)(param_9 + 8);
    if (param_10 == 0) goto LAB_002b84f4;
LAB_002b842c:
    puVar11 = *(uint **)(param_10 + 0x10);
    uVar4 = *puVar11;
    local_118[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppuVar8 = local_110;
    }
    else {
      pppppuVar8 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
      local_110[0] = pppppuVar8;
    }
    memcpy(pppppuVar8,puVar11 + 1,(long)(int)uVar4 << 2);
    uVar18 = *(undefined8 *)(param_10 + 8);
    if (param_8 == 0) goto LAB_002b8500;
LAB_002b8470:
    puVar11 = *(uint **)(param_8 + 0x10);
    uVar4 = *puVar11;
    local_138[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppuVar8 = local_130;
    }
    else {
      pppppuVar8 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
      local_130[0] = pppppuVar8;
    }
    memcpy(pppppuVar8,puVar11 + 1,(long)(int)uVar4 << 2);
    uVar17 = *(undefined8 *)(param_8 + 8);
  }
  else {
    puVar11 = *(uint **)(param_5 + 0x10);
    uVar4 = *puVar11;
    local_98[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppuVar8 = local_90;
    }
    else {
      pppppuVar8 = (undefined8 *****)thunk_FUN_004855e0((ulong)uVar4 << 2);
      local_90[0] = pppppuVar8;
    }
    memcpy(pppppuVar8,puVar11 + 1,(long)(int)uVar4 << 2);
    if (param_6 != 0) goto LAB_002b8334;
LAB_002b84d4:
    local_b8[0] = 0;
    if (param_7 != 0) goto LAB_002b83a4;
LAB_002b84e0:
    uVar7 = 0;
    local_d8[0] = 0;
    if (param_9 != 0) goto LAB_002b83e8;
LAB_002b84ec:
    local_f8[0] = 0;
    if (param_10 != 0) goto LAB_002b842c;
LAB_002b84f4:
    uVar18 = 0;
    local_118[0] = 0;
    if (param_8 != 0) goto LAB_002b8470;
LAB_002b8500:
    uVar17 = 0;
    local_138[0] = 0;
  }
  uVar9 = FUN_003cd23c(param_1);
  FUN_002ae0d4(local_180,local_1a0,local_98,lVar14,local_b8,param_6,local_d8,uVar7,local_f8,param_9,
               local_118,uVar18,local_138,uVar17,uVar9);
  if ((5 < (int)local_138[0]) && (local_130[0] != (undefined8 *****)0x0)) {
    free(local_130[0]);
  }
  if ((5 < (int)local_118[0]) && (local_110[0] != (undefined8 *****)0x0)) {
    free(local_110[0]);
  }
  if ((5 < (int)local_f8[0]) && (local_f0[0] != (undefined8 *****)0x0)) {
    free(local_f0[0]);
  }
  if ((5 < (int)local_d8[0]) && (local_d0[0] != (undefined8 *****)0x0)) {
    free(local_d0[0]);
  }
  if ((5 < (int)local_b8[0]) && (local_b0[0] != (undefined8 *****)0x0)) {
    free(local_b0[0]);
  }
  if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *****)0x0)) {
    free(local_90[0]);
  }
  uVar7 = 0;
LAB_002b85e8:
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}

