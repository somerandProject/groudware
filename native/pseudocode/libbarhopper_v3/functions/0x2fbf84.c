// rea decompile_all
// name: FUN_002fbf84
// address: 0x2fbf84
// body: available
// range: 0x2fbf84-0x2fc82f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fc82c to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_002fbf84(long param_1,undefined8 param_2,int *param_3,undefined8 param_4,long param_5,
                 long param_6,long param_7,long param_8)

{
  undefined8 *******pppppppuVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 *******__ptr;
  undefined8 *******__ptr_00;
  bool bVar10;
  bool bVar11;
  undefined8 *******pppppppuVar12;
  undefined8 uVar13;
  char *pcVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  ulong uVar17;
  int *piVar18;
  code *pcVar19;
  undefined8 uVar20;
  ulong uVar21;
  uint uVar22;
  long lVar23;
  ulong uVar24;
  ulong uVar25;
  undefined8 *******pppppppuVar26;
  long lVar27;
  undefined8 uVar28;
  uint uVar29;
  uint *puVar30;
  ulong uVar31;
  uint uVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  int iVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  undefined8 ******ppppppuVar41;
  undefined1 auStack_190 [28];
  undefined4 local_174;
  undefined4 uStack_170;
  undefined1 local_16c;
  undefined1 local_16b;
  long local_168;
  ulong local_160;
  undefined1 local_158;
  undefined4 local_150;
  int local_14c;
  uint uStack_148;
  undefined4 uStack_144;
  undefined1 uStack_140;
  long local_138;
  ulong local_130;
  undefined1 local_128;
  uint local_120;
  undefined8 *******local_118 [3];
  uint local_100 [2];
  undefined8 *******local_f8 [3];
  uint local_e0 [2];
  undefined8 *******local_d8 [3];
  uint local_c0 [2];
  undefined8 *******local_b8 [3];
  undefined8 local_a0;
  undefined8 *******local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined4 local_7c;
  long local_78;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  uVar4 = *param_3 - 1;
  if (uVar4 < 3) {
    uVar17 = -(ulong)(uVar4 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar4 << 2;
    local_174 = *(undefined4 *)(&DAT_00146540 + uVar17);
    uStack_170 = *(undefined4 *)(&DAT_0014654c + uVar17);
    lVar27 = *(long *)(param_6 + 0x60);
    if (lVar27 != 0) goto LAB_002fbffc;
LAB_002fc0a4:
    uVar9 = uStack_170;
    uVar8 = local_174;
    bVar10 = *(int *)(param_6 + 0x20) == 1;
    bVar11 = *(int *)(param_5 + 0x20) == 1;
    puVar30 = *(uint **)(param_5 + 0x10);
    uVar4 = *puVar30;
    uVar17 = (ulong)uVar4;
    local_16c = bVar10;
    local_16b = bVar11;
    local_c0[0] = uVar4;
    if ((int)uVar4 < 6) {
      pppppppuVar12 = local_b8;
    }
    else {
      pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar17 << 2);
      local_b8[0] = pppppppuVar12;
    }
    memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar4 << 2);
    uVar15 = *(undefined8 *)(param_5 + 8);
    puVar30 = *(uint **)(param_6 + 0x10);
    uVar2 = *puVar30;
    uVar31 = (ulong)uVar2;
    local_e0[0] = uVar2;
    if ((int)uVar2 < 6) {
      pppppppuVar12 = local_d8;
    }
    else {
      pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0(uVar31 << 2);
      local_d8[0] = pppppppuVar12;
    }
    memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar2 << 2);
    uVar16 = *(undefined8 *)(param_6 + 8);
    if (param_7 == 0) {
      uVar29 = 0;
      uVar20 = 0;
      local_100[0] = 0;
      if (param_8 == 0) goto LAB_002fc19c;
LAB_002fc1c4:
      puVar30 = *(uint **)(param_8 + 0x10);
      uVar32 = *puVar30;
      local_120 = uVar32;
      if ((int)uVar32 < 6) {
        pppppppuVar12 = local_118;
      }
      else {
        pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar32 << 2);
        local_118[0] = pppppppuVar12;
      }
      memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar32 << 2);
      param_8 = *(long *)(param_8 + 8);
    }
    else {
      puVar30 = *(uint **)(param_7 + 0x10);
      uVar29 = *puVar30;
      local_100[0] = uVar29;
      if ((int)uVar29 < 6) {
        pppppppuVar12 = local_f8;
      }
      else {
        pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar29 << 2);
        local_f8[0] = pppppppuVar12;
      }
      memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar29 << 2);
      uVar20 = *(undefined8 *)(param_7 + 8);
      if (param_8 != 0) goto LAB_002fc1c4;
LAB_002fc19c:
      uVar32 = 0;
      local_120 = 0;
    }
    uVar28 = FUN_003cd23c(param_1);
    __ptr_00 = local_d8[0];
    __ptr = local_118[0];
    pppppppuVar12 = local_d8[0];
    if ((int)uVar2 < 6) {
      pppppppuVar12 = local_d8;
    }
    puVar30 = (uint *)((long)pppppppuVar12 + ((long)(int)uVar2 - 1U) * 4);
    uVar22 = *puVar30;
    local_138 = (ulong)uVar22 << 0x20;
    pppppppuVar12 = local_b8[0];
    if ((int)uVar4 < 6) {
      if (0 < (int)uVar4) {
        pppppppuVar12 = local_b8;
        goto joined_r0x002fc288;
      }
      iVar33 = 1;
    }
    else {
joined_r0x002fc288:
      if (uVar4 < 8) {
        uVar24 = 0;
        iVar33 = 1;
      }
      else {
        uVar24 = uVar17 & 0xfffffff8;
        pppppppuVar26 = pppppppuVar12 + 2;
        iVar33 = 1;
        iVar34 = 1;
        iVar35 = 1;
        iVar36 = 1;
        iVar37 = 1;
        iVar38 = 1;
        iVar39 = 1;
        iVar40 = 1;
        uVar25 = uVar24;
        do {
          pppppppuVar1 = pppppppuVar26 + -2;
          pppppppuVar6 = pppppppuVar26 + -1;
          pppppppuVar7 = pppppppuVar26 + 1;
          ppppppuVar41 = *pppppppuVar26;
          uVar25 = uVar25 - 8;
          pppppppuVar26 = pppppppuVar26 + 4;
          iVar33 = (int)*pppppppuVar1 * iVar33;
          iVar34 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar34;
          iVar35 = (int)*pppppppuVar6 * iVar35;
          iVar36 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar36;
          iVar37 = (int)ppppppuVar41 * iVar37;
          iVar38 = (int)((ulong)ppppppuVar41 >> 0x20) * iVar38;
          iVar39 = (int)*pppppppuVar7 * iVar39;
          iVar40 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar40;
        } while (uVar25 != 0);
        iVar33 = iVar37 * iVar33 * iVar39 * iVar35 * iVar38 * iVar34 * iVar40 * iVar36;
        if (uVar24 == uVar17) goto LAB_002fc2f4;
      }
      lVar27 = uVar17 - uVar24;
      piVar18 = (int *)((long)pppppppuVar12 + uVar24 * 4);
      do {
        lVar27 = lVar27 + -1;
        iVar33 = *piVar18 * iVar33;
        piVar18 = piVar18 + 1;
      } while (lVar27 != 0);
    }
LAB_002fc2f4:
    uVar3 = 0;
    if (uVar22 != 0) {
      uVar3 = iVar33 / (int)uVar22;
    }
    uStack_144 = 0;
    local_130 = (ulong)uVar3;
    local_14c = 1;
    local_150 = 1;
    uStack_148 = *puVar30;
    pppppppuVar12 = local_d8[0];
    if ((int)uVar2 < 6) {
      pppppppuVar12 = local_d8;
    }
    if (0 < (int)uVar2) {
      uVar17 = (long)(int)uVar2 - 1U & 0xffffffff;
      if (uVar2 == 1) {
        uVar21 = 0;
        local_14c = 1;
      }
      else {
        uVar25 = 0;
        uVar21 = uVar31 & 0xfffffffe;
        piVar18 = (int *)((long)pppppppuVar12 + 4);
        iVar33 = 1;
        local_14c = 1;
        uVar24 = uVar17;
        do {
          if (uVar24 == 0) {
            iVar34 = 1;
            if ((uVar25 | 1) != uVar17) goto LAB_002fc360;
LAB_002fc3a8:
            iVar35 = 1;
          }
          else {
            iVar34 = piVar18[-1];
            if ((uVar25 | 1) == uVar17) goto LAB_002fc3a8;
LAB_002fc360:
            iVar35 = *piVar18;
          }
          uVar25 = uVar25 + 2;
          iVar33 = iVar34 * iVar33;
          local_14c = iVar35 * local_14c;
          piVar18 = piVar18 + 2;
          uVar24 = uVar24 - 2;
        } while (uVar25 != uVar21);
        local_14c = local_14c * iVar33;
        if (uVar21 == uVar31) goto LAB_002fc3bc;
      }
      lVar23 = uVar31 - uVar21;
      piVar18 = (int *)((long)pppppppuVar12 + uVar21 * 4);
      lVar27 = uVar17 - uVar21;
      do {
        if (lVar27 == 0) {
          iVar33 = 1;
        }
        else {
          iVar33 = *piVar18;
        }
        local_14c = iVar33 * local_14c;
        lVar23 = lVar23 + -1;
        piVar18 = piVar18 + 1;
        lVar27 = lVar27 + -1;
      } while (lVar23 != 0);
    }
LAB_002fc3bc:
    local_158 = 0;
    pppppppuVar12 = local_118[0];
    if ((int)uVar32 < 6) {
      pppppppuVar12 = local_118;
    }
    pppppppuVar26 = local_118[0];
    if ((int)uVar32 < 6) {
      pppppppuVar26 = local_118;
    }
    local_168 = (ulong)*(uint *)((long)pppppppuVar12 + ((long)(int)uVar32 - 1U) * 4) << 0x20;
    if ((int)uVar32 < 1) {
      uVar22 = 1;
    }
    else {
      uVar17 = (long)(int)uVar32 - 1U & 0xffffffff;
      uVar31 = (ulong)uVar32;
      if (uVar32 == 1) {
        uVar21 = 0;
        uVar22 = 1;
      }
      else {
        uVar25 = 0;
        uVar21 = uVar31 & 0xfffffffe;
        piVar18 = (int *)((long)pppppppuVar26 + 4);
        iVar33 = 1;
        iVar34 = 1;
        uVar24 = uVar17;
        do {
          if (uVar24 == 0) {
            iVar35 = 1;
            if ((uVar25 | 1) != uVar17) goto LAB_002fc480;
LAB_002fc4c8:
            iVar36 = 1;
          }
          else {
            iVar35 = piVar18[-1];
            if ((uVar25 | 1) == uVar17) goto LAB_002fc4c8;
LAB_002fc480:
            iVar36 = *piVar18;
          }
          uVar25 = uVar25 + 2;
          iVar33 = iVar35 * iVar33;
          iVar34 = iVar36 * iVar34;
          piVar18 = piVar18 + 2;
          uVar24 = uVar24 - 2;
        } while (uVar25 != uVar21);
        uVar22 = iVar34 * iVar33;
        if (uVar21 == uVar31) goto LAB_002fc4dc;
      }
      lVar23 = uVar31 - uVar21;
      piVar18 = (int *)((long)pppppppuVar26 + uVar21 * 4);
      lVar27 = uVar17 - uVar21;
      do {
        if (lVar27 == 0) {
          iVar33 = 1;
        }
        else {
          iVar33 = *piVar18;
        }
        uVar22 = iVar33 * uVar22;
        lVar23 = lVar23 + -1;
        piVar18 = piVar18 + 1;
        lVar27 = lVar27 + -1;
      } while (lVar23 != 0);
    }
LAB_002fc4dc:
    local_160 = (ulong)uVar22;
    local_a0 = 0;
    local_98 = (undefined8 *******)0x0;
    local_90 = 0;
    uStack_140 = bVar10;
    local_128 = bVar11;
    uStack_88 = uVar20;
    local_80 = uVar8;
    local_7c = uVar9;
    FUN_00281484(&local_150,uVar16,&local_138,uVar15,&local_168,param_8,&local_a0,uVar28);
    if ((__ptr != (undefined8 *******)0x0) && (5 < (int)uVar32)) {
      free(__ptr);
    }
    if ((5 < (int)uVar29) && (local_f8[0] != (undefined8 *******)0x0)) {
      free(local_f8[0]);
    }
    if ((__ptr_00 != (undefined8 *******)0x0) && (5 < (int)uVar2)) {
      free(__ptr_00);
    }
    if ((5 < (int)uVar4) && (local_b8[0] != (undefined8 *******)0x0)) {
      free(local_b8[0]);
    }
LAB_002fc818:
    uVar15 = 0;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
  }
  else {
    local_174 = 0xff7fffff;
    uStack_170 = 0x7f7fffff;
    lVar27 = *(long *)(param_6 + 0x60);
    if (lVar27 == 0) goto LAB_002fc0a4;
LAB_002fbffc:
    if ((**(int **)(lVar27 + 0x10) == 0) && ((*(int **)(lVar27 + 0x10))[6] == 1)) {
      if (param_5 == 0) {
        local_a0 = (ulong)local_a0._4_4_ << 0x20;
      }
      else {
        puVar30 = *(uint **)(param_5 + 0x10);
        uVar4 = *puVar30;
        local_a0 = CONCAT44(local_a0._4_4_,uVar4);
        if ((int)uVar4 < 6) {
          pppppppuVar12 = &local_98;
        }
        else {
          pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
          local_98 = pppppppuVar12;
        }
        memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar4 << 2);
      }
      puVar30 = *(uint **)(param_6 + 0x10);
      uVar4 = *puVar30;
      local_c0[0] = uVar4;
      if ((int)uVar4 < 6) {
        pppppppuVar12 = local_b8;
      }
      else {
        pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
        local_b8[0] = pppppppuVar12;
      }
      memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar4 << 2);
      if (param_8 == 0) {
        local_e0[0] = 0;
        if (param_7 == 0) goto LAB_002fc620;
LAB_002fc644:
        puVar30 = *(uint **)(param_7 + 0x10);
        uVar4 = *puVar30;
        local_100[0] = uVar4;
        if ((int)uVar4 < 6) {
          pppppppuVar12 = local_f8;
        }
        else {
          pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
          local_f8[0] = pppppppuVar12;
        }
        memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar4 << 2);
      }
      else {
        puVar30 = *(uint **)(param_8 + 0x10);
        uVar4 = *puVar30;
        local_e0[0] = uVar4;
        if ((int)uVar4 < 6) {
          pppppppuVar12 = local_d8;
        }
        else {
          pppppppuVar12 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar4 << 2);
          local_d8[0] = pppppppuVar12;
        }
        memcpy(pppppppuVar12,puVar30 + 1,(long)(int)uVar4 << 2);
        if (param_7 != 0) goto LAB_002fc644;
LAB_002fc620:
        local_100[0] = 0;
      }
      uVar17 = FUN_002fb308(local_c0,&local_a0,local_e0,lVar27);
      if ((uVar17 & 1) == 0) {
        pcVar19 = *(code **)(param_1 + 0x28);
        pcVar14 = "Invalid sparse fully-connected format.";
LAB_002fc74c:
        (*pcVar19)(param_1,pcVar14);
        bVar10 = false;
      }
      else if (*(int *)(lVar27 + 0x18) == 3) {
        if (*(int *)(*(long *)(lVar27 + 0x10) + 0x34) != 4) {
LAB_002fc740:
          pcVar19 = *(code **)(param_1 + 0x28);
          pcVar14 = "Unsupported sparse fully-connected weight format.";
          goto LAB_002fc74c;
        }
        uVar15 = 0;
        if (param_5 != 0) {
          uVar15 = *(undefined8 *)(param_5 + 8);
        }
        uVar20 = *(undefined8 *)(param_6 + 8);
        uVar16 = 0;
        if (param_7 != 0) {
          uVar16 = *(undefined8 *)(param_7 + 8);
        }
        uVar28 = 0;
        if (param_8 != 0) {
          uVar28 = *(undefined8 *)(param_8 + 8);
        }
        uVar13 = FUN_003cd23c(param_1);
        FUN_002fdf98(lVar27,auStack_190,&local_a0,uVar15,local_c0,uVar20,local_100,uVar16,local_e0,
                     uVar28,uVar13);
        bVar10 = true;
      }
      else {
        if (*(int *)(lVar27 + 0x18) != 2) goto LAB_002fc740;
        if (param_5 == 0) {
          uVar15 = 0;
        }
        else {
          uVar15 = *(undefined8 *)(param_5 + 8);
        }
        if (param_7 == 0) {
          uVar16 = 0;
        }
        else {
          uVar16 = *(undefined8 *)(param_7 + 8);
        }
        if (param_8 == 0) {
          uVar20 = 0;
        }
        else {
          uVar20 = *(undefined8 *)(param_8 + 8);
        }
        FUN_002fdb18(lVar27,auStack_190,&local_a0,uVar15,local_c0,*(undefined8 *)(param_6 + 8),
                     local_100,uVar16,local_e0,uVar20);
        bVar10 = true;
      }
      if ((5 < (int)local_100[0]) && (local_f8[0] != (undefined8 *******)0x0)) {
        free(local_f8[0]);
      }
      if ((5 < (int)local_e0[0]) && (local_d8[0] != (undefined8 *******)0x0)) {
        free(local_d8[0]);
      }
      if ((5 < (int)local_c0[0]) && (local_b8[0] != (undefined8 *******)0x0)) {
        free(local_b8[0]);
      }
      if ((5 < (int)local_a0) && (local_98 != (undefined8 *******)0x0)) {
        free(local_98);
      }
      if (bVar10) goto LAB_002fc818;
    }
    else {
      (**(code **)(param_1 + 0x28))(param_1,"Unsupported sparse fully-connected weight format.");
    }
    uVar15 = 1;
    if (*(long *)(lVar5 + 0x28) == local_78) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar15);
}

