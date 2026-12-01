// rea decompile_all
// name: FUN_002fcaa8
// address: 0x2fcaa8
// body: available
// range: 0x2fcaa8-0x2fdb17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x2fcd20 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_002fcaa8(long param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4,
                  int *param_5,long param_6,int *param_7,int *param_8)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  undefined2 uVar11;
  undefined2 uVar10;
  long lVar12;
  undefined8 *******pppppppuVar13;
  undefined8 *******pppppppuVar14;
  bool bVar15;
  ulong uVar16;
  undefined8 *******pppppppuVar17;
  undefined8 uVar18;
  undefined8 *******pppppppuVar19;
  int iVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  int *piVar24;
  int iVar25;
  long lVar26;
  ulong uVar27;
  long lVar28;
  ulong uVar29;
  long lVar30;
  ulong uVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  uint uVar37;
  uint *puVar38;
  size_t sVar39;
  uint uVar40;
  ulong uVar41;
  undefined8 local_190;
  uint local_188;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined2 local_130;
  undefined2 local_12e;
  undefined4 local_128;
  undefined2 uStack_124;
  undefined1 uStack_122;
  undefined1 uStack_121;
  int iStack_120;
  undefined1 uStack_11c;
  undefined1 uStack_11b;
  undefined1 uStack_11a;
  undefined4 local_118;
  int local_114;
  int iStack_110;
  undefined2 local_10c;
  byte local_10a;
  undefined4 local_108;
  int local_104;
  int local_100;
  undefined1 local_fc;
  byte local_fb;
  uint local_f8;
  undefined4 uStack_f4;
  undefined8 *******local_f0 [3];
  uint local_d8;
  undefined4 uStack_d4;
  undefined8 *******local_d0 [3];
  uint local_b8;
  undefined4 uStack_b4;
  undefined8 *******local_b0 [3];
  uint local_98;
  undefined4 uStack_94;
  undefined8 *******local_90 [3];
  long local_78;
  
  lVar12 = tpidr_el0;
  local_78 = *(long *)(lVar12 + 0x28);
  if (*param_5 == 1) {
    uVar16 = FUN_003d935c(param_1,param_2,0,&local_150);
    uVar41 = uVar16 & 0xffffffff;
    if ((int)uVar16 == 0) {
      uVar16 = FUN_003d935c(param_1,param_2,1,&local_98);
      uVar41 = uVar16 & 0xffffffff;
      if ((int)uVar16 == 0) {
        uVar16 = FUN_003d935c(param_1,param_2,2,&local_b8);
        uVar41 = uVar16 & 0xffffffff;
        if ((int)uVar16 == 0) {
          uVar16 = FUN_003d935c(param_1,param_2,3,&local_d8);
          uVar41 = uVar16 & 0xffffffff;
          if ((int)uVar16 == 0) {
            uVar16 = FUN_003d935c(param_1,param_2,4,&local_f8);
            uVar41 = uVar16 & 0xffffffff;
            if ((int)uVar16 == 0) {
              uVar16 = FUN_002fad40(param_1,param_2,param_3,param_4,param_5,param_6,param_7,
                                    local_150,CONCAT44(uStack_94,local_98),
                                    CONCAT44(uStack_b4,local_b8),CONCAT44(uStack_f4,local_f8),
                                    CONCAT44(uStack_d4,local_d8),param_8);
            }
          }
        }
      }
    }
    if (*(long *)(lVar12 + 0x28) == local_78) {
      return uVar41;
    }
    goto LAB_002fcd20;
  }
  iVar5 = *(int *)(param_6 + 0x20);
  iVar6 = param_5[8];
  iVar25 = *param_8;
  if (iVar25 == 9) {
    lVar26 = FUN_003cd23c(param_1);
    uVar3 = *(undefined4 *)(param_4 + 1);
    iVar6 = param_8[7];
    uVar23 = *param_4;
    uVar7 = *(undefined4 *)((long)param_4 + 0xc);
    puVar38 = *(uint **)(param_5 + 4);
    uVar2 = *(undefined4 *)(param_6 + 0x1c);
    iVar5 = *(int *)(param_6 + 0x20);
    iVar25 = param_5[7];
    iVar34 = param_5[8];
    uVar40 = *puVar38;
    local_98 = uVar40;
    if ((int)uVar40 < 6) {
      pppppppuVar17 = local_90;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar40 << 2);
      local_90[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar40 << 2);
    uVar21 = *(undefined8 *)(param_5 + 2);
    puVar38 = *(uint **)(param_6 + 0x10);
    uVar8 = *puVar38;
    local_b8 = uVar8;
    if ((int)uVar8 < 6) {
      pppppppuVar17 = local_b0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar8 << 2);
      local_b0[0] = pppppppuVar17;
    }
    sVar39 = (long)(int)uVar8 * 4;
    memcpy(pppppppuVar17,puVar38 + 1,sVar39);
    uVar22 = *(undefined8 *)(param_6 + 8);
    if (param_7 == (int *)0x0) {
      uVar37 = 0;
      uVar36 = 0;
      local_d8 = 0;
    }
    else {
      puVar38 = *(uint **)(param_7 + 4);
      uVar37 = *puVar38;
      local_d8 = uVar37;
      if ((int)uVar37 < 6) {
        pppppppuVar17 = local_d0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
        local_d0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar37 << 2);
      uVar36 = *(undefined8 *)(param_7 + 2);
    }
    puVar38 = *(uint **)(param_8 + 4);
    uVar9 = *puVar38;
    uVar16 = (ulong)uVar9;
    local_f8 = uVar9;
    if ((int)uVar9 < 6) {
      pppppppuVar17 = local_f0;
    }
    else {
      pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
      local_f0[0] = pppppppuVar17;
    }
    memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar9 << 2);
    pppppppuVar19 = local_b0[0];
    pppppppuVar14 = local_f0[0];
    pppppppuVar17 = local_f0[0];
    if ((int)uVar9 < 6) {
      pppppppuVar17 = local_f0;
    }
    if ((int)uVar9 < 1) {
      iStack_120 = 1;
    }
    else {
      uVar41 = (ulong)(uVar9 - 1);
      if (uVar9 - 1 == 0) {
        uVar27 = 0;
        iStack_120 = 1;
      }
      else {
        uVar29 = 0;
        uVar27 = uVar16 & 0xfffffffe;
        piVar24 = (int *)((long)pppppppuVar17 + 4);
        iVar20 = 1;
        iStack_120 = 1;
        uVar31 = uVar41;
        do {
          if (uVar31 == 0) {
            iVar32 = 1;
            if ((uVar29 | 1) == uVar41) goto LAB_002fcfb0;
LAB_002fcf68:
            iVar33 = *piVar24;
          }
          else {
            iVar32 = piVar24[-1];
            if ((uVar29 | 1) != uVar41) goto LAB_002fcf68;
LAB_002fcfb0:
            iVar33 = 1;
          }
          uVar29 = uVar29 + 2;
          iVar20 = iVar32 * iVar20;
          iStack_120 = iVar33 * iStack_120;
          piVar24 = piVar24 + 2;
          uVar31 = uVar31 - 2;
        } while (uVar29 != uVar27);
        iStack_120 = iStack_120 * iVar20;
        if (uVar27 == uVar16) goto LAB_002fcfc4;
      }
      lVar28 = uVar16 - uVar27;
      piVar24 = (int *)((long)pppppppuVar17 + uVar27 * 4);
      lVar30 = uVar41 - uVar27;
      do {
        if (lVar30 == 0) {
          iVar20 = 1;
        }
        else {
          iVar20 = *piVar24;
        }
        iStack_120 = iVar20 * iStack_120;
        lVar28 = lVar28 + -1;
        piVar24 = piVar24 + 1;
        lVar30 = lVar30 + -1;
      } while (lVar28 != 0);
    }
LAB_002fcfc4:
    pppppppuVar17 = local_b0[0];
    if ((int)uVar8 < 6) {
      pppppppuVar17 = local_b0;
    }
    pppppppuVar13 = local_b0[0];
    if ((int)uVar8 < 6) {
      pppppppuVar13 = local_b0;
    }
    local_104 = *(int *)((long)pppppppuVar13 + (sVar39 - 8));
    local_114 = *(int *)((long)pppppppuVar17 + (sVar39 - 4));
    if (lVar26 == 0) {
      bVar15 = false;
    }
    else {
      bVar15 = *(char *)(lVar26 + 0x20) != '\0';
    }
    uStack_11b = 0;
    uStack_124 = (undefined2)local_104;
    uStack_122 = (undefined1)((uint)local_104 >> 0x10);
    uStack_121 = (undefined1)((uint)local_104 >> 0x18);
    uStack_11c = (undefined1)iVar6;
    local_108 = 1;
    local_130 = CONCAT11((char)uVar7,(char)uVar3);
    local_fb = iVar5 == 1 & bVar15;
    local_fc = (undefined1)uVar2;
    local_118 = 0;
    local_128 = 0;
    local_148 = 0;
    uStack_140 = 0;
    local_10c = CONCAT11(iVar34 == 1 & bVar15,(char)iVar25);
    local_150 = uVar23;
    local_138 = uVar36;
    iStack_110 = iStack_120;
    local_100 = local_114;
    FUN_00287214(&local_108,uVar22,&local_118,uVar21,&local_128,*(undefined8 *)(param_8 + 2),
                 &local_150,lVar26);
    if ((pppppppuVar14 != (undefined8 *******)0x0) && (5 < (int)uVar9)) {
      free(pppppppuVar14);
    }
    if ((5 < (int)uVar37) && (local_d0[0] != (undefined8 *******)0x0)) {
      free(local_d0[0]);
    }
    if ((pppppppuVar19 != (undefined8 *******)0x0) && (5 < (int)uVar8)) {
LAB_002fd734:
      free(pppppppuVar19);
    }
LAB_002fd738:
    if (5 < (int)uVar40) {
LAB_002fd740:
      if (local_90[0] != (undefined8 *******)0x0) {
        free(local_90[0]);
      }
    }
  }
  else {
    iVar34 = param_8[7];
    iVar20 = param_5[7];
    uVar22 = *param_4;
    uVar21 = *param_4;
    uVar23 = *param_4;
    uVar2 = *(undefined4 *)(param_4 + 1);
    uVar3 = *(undefined4 *)((long)param_4 + 0xc);
    uVar1 = (undefined1)*(int *)(param_6 + 0x1c);
    uVar4 = (undefined1)iVar34;
    if (iVar25 != 7) {
      if (iVar25 != 3) {
        (**(code **)(param_1 + 0x28))
                  (param_1,"Quantized FullyConnected expects output data type uint8, int8 or int16")
        ;
        uVar16 = 1;
        if (*(long *)(lVar12 + 0x28) == local_78) {
          return 1;
        }
        goto LAB_002fcd20;
      }
      puVar38 = *(uint **)(param_5 + 4);
      uVar40 = *puVar38;
      local_98 = uVar40;
      if ((int)uVar40 < 6) {
        pppppppuVar17 = local_90;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar40 << 2);
        local_90[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar40 << 2);
      uVar21 = *(undefined8 *)(param_5 + 2);
      puVar38 = *(uint **)(param_6 + 0x10);
      uVar8 = *puVar38;
      local_b8 = uVar8;
      if ((int)uVar8 < 6) {
        pppppppuVar17 = local_b0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar8 << 2);
        local_b0[0] = pppppppuVar17;
      }
      sVar39 = (long)(int)uVar8 * 4;
      memcpy(pppppppuVar17,puVar38 + 1,sVar39);
      uVar22 = *(undefined8 *)(param_6 + 8);
      if (param_7 == (int *)0x0) {
        uVar37 = 0;
        uVar36 = 0;
        local_d8 = 0;
      }
      else {
        puVar38 = *(uint **)(param_7 + 4);
        uVar37 = *puVar38;
        local_d8 = uVar37;
        if ((int)uVar37 < 6) {
          pppppppuVar17 = local_d0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar37 << 2);
          local_d0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar37 << 2);
        uVar36 = *(undefined8 *)(param_7 + 2);
      }
      puVar38 = *(uint **)(param_8 + 4);
      uVar9 = *puVar38;
      uVar16 = (ulong)uVar9;
      local_f8 = uVar9;
      if ((int)uVar9 < 6) {
        pppppppuVar17 = local_f0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
        local_f0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar9 << 2);
      uVar35 = *(undefined8 *)(param_8 + 2);
      uVar18 = FUN_003cd23c(param_1);
      pppppppuVar19 = local_b0[0];
      pppppppuVar14 = local_f0[0];
      pppppppuVar17 = local_f0[0];
      if ((int)uVar9 < 6) {
        pppppppuVar17 = local_f0;
      }
      if ((int)uVar9 < 1) {
        iStack_120 = 1;
      }
      else {
        uVar41 = (ulong)(uVar9 - 1);
        if (uVar9 == 1) {
          uVar27 = 0;
          iStack_120 = 1;
        }
        else {
          uVar29 = 0;
          uVar27 = uVar16 & 0xfffffffe;
          piVar24 = (int *)((long)pppppppuVar17 + 4);
          iVar25 = 1;
          iStack_120 = 1;
          uVar31 = uVar41;
          do {
            if (uVar31 == 0) {
              iVar34 = 1;
              if ((uVar29 | 1) == uVar41) goto LAB_002fd288;
LAB_002fd240:
              iVar32 = *piVar24;
            }
            else {
              iVar34 = piVar24[-1];
              if ((uVar29 | 1) != uVar41) goto LAB_002fd240;
LAB_002fd288:
              iVar32 = 1;
            }
            uVar29 = uVar29 + 2;
            iVar25 = iVar34 * iVar25;
            iStack_120 = iVar32 * iStack_120;
            piVar24 = piVar24 + 2;
            uVar31 = uVar31 - 2;
          } while (uVar29 != uVar27);
          iStack_120 = iStack_120 * iVar25;
          if (uVar27 == uVar16) goto LAB_002fd2a8;
        }
        lVar30 = uVar16 - uVar27;
        piVar24 = (int *)((long)pppppppuVar17 + uVar27 * 4);
        lVar26 = uVar41 - uVar27;
        do {
          if (lVar26 == 0) {
            iVar25 = 1;
          }
          else {
            iVar25 = *piVar24;
          }
          iStack_120 = iVar25 * iStack_120;
          lVar30 = lVar30 + -1;
          piVar24 = piVar24 + 1;
          lVar26 = lVar26 + -1;
        } while (lVar30 != 0);
      }
LAB_002fd2a8:
      pppppppuVar17 = local_b0[0];
      if ((int)uVar8 < 6) {
        pppppppuVar17 = local_b0;
      }
      pppppppuVar13 = local_b0[0];
      if ((int)uVar8 < 6) {
        pppppppuVar13 = local_b0;
      }
      local_104 = *(int *)((long)pppppppuVar13 + (sVar39 - 8));
      local_114 = *(int *)((long)pppppppuVar17 + (sVar39 - 4));
      uStack_11b = 0;
      local_10c = CONCAT11(iVar6 == 1,(char)iVar20);
      uStack_124 = (undefined2)local_104;
      uStack_122 = (undefined1)((uint)local_104 >> 0x10);
      uStack_121 = (undefined1)((uint)local_104 >> 0x18);
      local_148 = 0;
      uStack_140 = 0;
      local_130 = CONCAT11((char)uVar3,(char)uVar2);
      local_108 = 1;
      local_118 = 0;
      local_128 = 0;
      local_150 = uVar23;
      local_138 = uVar36;
      uStack_11c = uVar4;
      iStack_110 = iStack_120;
      local_100 = local_114;
      local_fc = uVar1;
      local_fb = iVar5 == 1;
      FUN_002b0664(&local_108,uVar22,&local_118,uVar21,&local_128,uVar35,&local_150,uVar18);
      if ((pppppppuVar14 != (undefined8 *******)0x0) && (5 < (int)uVar9)) {
        free(pppppppuVar14);
      }
      if ((5 < (int)uVar37) && (local_d0[0] != (undefined8 *******)0x0)) {
        free(local_d0[0]);
      }
      if ((pppppppuVar19 != (undefined8 *******)0x0) && (5 < (int)uVar8)) goto LAB_002fd734;
      goto LAB_002fd738;
    }
    uVar10 = (undefined2)uVar3;
    uVar11 = (undefined2)uVar2;
    if (*param_5 != 7) {
      puVar38 = *(uint **)(param_5 + 4);
      uVar40 = *puVar38;
      local_98 = uVar40;
      if ((int)uVar40 < 6) {
        pppppppuVar17 = local_90;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar40 << 2);
        local_90[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar40 << 2);
      puVar38 = *(uint **)(param_6 + 0x10);
      uVar23 = *(undefined8 *)(param_5 + 2);
      uVar8 = *puVar38;
      local_b8 = uVar8;
      if ((int)uVar8 < 6) {
        pppppppuVar17 = local_b0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar8 << 2);
        local_b0[0] = pppppppuVar17;
      }
      sVar39 = (long)(int)uVar8 * 4;
      memcpy(pppppppuVar17,puVar38 + 1,sVar39);
      uVar22 = *(undefined8 *)(param_6 + 8);
      if (param_7 == (int *)0x0) {
        local_188 = 0;
        uVar36 = 0;
        local_d8 = 0;
      }
      else {
        puVar38 = *(uint **)(param_7 + 4);
        local_188 = *puVar38;
        local_d8 = local_188;
        if ((int)local_188 < 6) {
          pppppppuVar17 = local_d0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)local_188 << 2);
          local_d0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar38 + 1,(long)(int)local_188 << 2);
        uVar36 = *(undefined8 *)(param_7 + 2);
      }
      puVar38 = *(uint **)(param_8 + 4);
      uVar37 = *puVar38;
      uVar16 = (ulong)uVar37;
      local_f8 = uVar37;
      if ((int)uVar37 < 6) {
        pppppppuVar17 = local_f0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
        local_f0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar37 << 2);
      uVar35 = *(undefined8 *)(param_8 + 2);
      uVar18 = FUN_003cd23c(param_1);
      pppppppuVar19 = local_b0[0];
      pppppppuVar14 = local_f0[0];
      pppppppuVar17 = local_f0[0];
      if ((int)uVar37 < 6) {
        pppppppuVar17 = local_f0;
      }
      if ((int)uVar37 < 1) {
        iStack_120 = 1;
      }
      else {
        uVar41 = (long)(int)uVar37 - 1U & 0xffffffff;
        if (uVar37 == 1) {
          uVar27 = 0;
          iStack_120 = 1;
        }
        else {
          uVar29 = 0;
          uVar27 = uVar16 & 0xfffffffe;
          piVar24 = (int *)((long)pppppppuVar17 + 4);
          iVar25 = 1;
          iStack_120 = 1;
          uVar31 = uVar41;
          do {
            if (uVar31 == 0) {
              iVar34 = 1;
              if ((uVar29 | 1) == uVar41) goto LAB_002fd614;
LAB_002fd5cc:
              iVar32 = *piVar24;
            }
            else {
              iVar34 = piVar24[-1];
              if ((uVar29 | 1) != uVar41) goto LAB_002fd5cc;
LAB_002fd614:
              iVar32 = 1;
            }
            uVar29 = uVar29 + 2;
            iVar25 = iVar34 * iVar25;
            iStack_120 = iVar32 * iStack_120;
            piVar24 = piVar24 + 2;
            uVar31 = uVar31 - 2;
          } while (uVar29 != uVar27);
          iStack_120 = iStack_120 * iVar25;
          if (uVar27 == uVar16) goto LAB_002fd634;
        }
        lVar30 = uVar16 - uVar27;
        piVar24 = (int *)((long)pppppppuVar17 + uVar27 * 4);
        lVar26 = uVar41 - uVar27;
        do {
          if (lVar26 == 0) {
            iVar25 = 1;
          }
          else {
            iVar25 = *piVar24;
          }
          iStack_120 = iVar25 * iStack_120;
          lVar30 = lVar30 + -1;
          piVar24 = piVar24 + 1;
          lVar26 = lVar26 + -1;
        } while (lVar30 != 0);
      }
LAB_002fd634:
      pppppppuVar17 = local_f0[0];
      if ((int)uVar37 < 6) {
        pppppppuVar17 = local_f0;
      }
      pppppppuVar13 = local_b0[0];
      if ((int)uVar8 < 6) {
        pppppppuVar13 = local_b0;
      }
      local_114 = *(int *)((long)pppppppuVar13 + (sVar39 - 4));
      pppppppuVar13 = local_b0[0];
      if ((int)uVar8 < 6) {
        pppppppuVar13 = local_b0;
      }
      local_104 = *(int *)((long)pppppppuVar17 + ((long)(int)uVar37 - 1U) * 4);
      iVar25 = *(int *)((long)pppppppuVar13 + (sVar39 - 8));
      uStack_11a = 0;
      if (iVar25 <= local_104) {
        local_104 = iVar25;
      }
      local_10c = CONCAT11(iVar6 == 1,(char)iVar20);
      uStack_11c = 0;
      uStack_11b = 0;
      local_148 = 0;
      uStack_140 = 0;
      local_118 = 0;
      local_108 = 1;
      local_128 = 0;
      uStack_124 = (undefined2)local_104;
      uStack_122 = (undefined1)((uint)local_104 >> 0x10);
      uStack_121 = (undefined1)((uint)local_104 >> 0x18);
      local_150 = uVar21;
      local_138 = uVar36;
      local_130 = uVar11;
      local_12e = uVar10;
      iStack_110 = iStack_120;
      local_100 = local_114;
      local_fc = uVar1;
      local_fb = iVar5 == 1;
      FUN_002ff8cc(&local_108,uVar22,&local_118,uVar23,&local_128,uVar35,&local_150,uVar18);
      if ((pppppppuVar14 != (undefined8 *******)0x0) && (5 < (int)uVar37)) {
        free(pppppppuVar14);
      }
      if ((5 < (int)local_188) && (local_d0[0] != (undefined8 *******)0x0)) {
        free(local_d0[0]);
      }
      if ((pppppppuVar19 != (undefined8 *******)0x0) && (5 < (int)uVar8)) goto LAB_002fd734;
      goto LAB_002fd738;
    }
    if (((*(int *)(param_6 + 0x1c) == 0 && iVar34 == 0) && iVar20 == 0) &&
       ((param_7 == (int *)0x0 || (*param_7 != 4)))) {
      puVar38 = *(uint **)(param_5 + 4);
      uVar40 = *puVar38;
      local_98 = uVar40;
      if ((int)uVar40 < 6) {
        pppppppuVar17 = local_90;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar40 << 2);
        local_90[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar40 << 2);
      uVar23 = *(undefined8 *)(param_5 + 2);
      puVar38 = *(uint **)(param_6 + 0x10);
      uVar8 = *puVar38;
      local_b8 = uVar8;
      if ((int)uVar8 < 6) {
        pppppppuVar17 = local_b0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar8 << 2);
        local_b0[0] = pppppppuVar17;
      }
      sVar39 = (long)(int)uVar8 * 4;
      memcpy(pppppppuVar17,puVar38 + 1,sVar39);
      uVar21 = *(undefined8 *)(param_6 + 8);
      if (param_7 == (int *)0x0) {
        local_190 = 0;
        local_188 = 0;
        local_d8 = 0;
      }
      else {
        puVar38 = *(uint **)(param_7 + 4);
        local_188 = *puVar38;
        local_d8 = local_188;
        if ((int)local_188 < 6) {
          pppppppuVar17 = local_d0;
        }
        else {
          pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0((ulong)local_188 << 2);
          local_d0[0] = pppppppuVar17;
        }
        memcpy(pppppppuVar17,puVar38 + 1,(long)(int)local_188 << 2);
        local_190 = *(undefined8 *)(param_7 + 2);
      }
      puVar38 = *(uint **)(param_8 + 4);
      uVar37 = *puVar38;
      uVar16 = (ulong)uVar37;
      local_f8 = uVar37;
      if ((int)uVar37 < 6) {
        pppppppuVar17 = local_f0;
      }
      else {
        pppppppuVar17 = (undefined8 *******)thunk_FUN_004855e0(uVar16 << 2);
        local_f0[0] = pppppppuVar17;
      }
      memcpy(pppppppuVar17,puVar38 + 1,(long)(int)uVar37 << 2);
      uVar36 = *(undefined8 *)(param_8 + 2);
      lVar26 = FUN_003cd23c(param_1);
      pppppppuVar19 = local_b0[0];
      pppppppuVar14 = local_f0[0];
      pppppppuVar17 = local_f0[0];
      if ((int)uVar37 < 6) {
        pppppppuVar17 = local_f0;
      }
      local_10c = (undefined2)iVar20;
      if ((int)uVar37 < 1) {
        iStack_120 = 1;
      }
      else {
        uVar41 = (ulong)(uVar37 - 1);
        if (uVar37 == 1) {
          uVar27 = 0;
          iStack_120 = 1;
        }
        else {
          uVar29 = 0;
          uVar27 = uVar16 & 0xfffffffe;
          piVar24 = (int *)((long)pppppppuVar17 + 4);
          iVar25 = 1;
          iStack_120 = 1;
          uVar31 = uVar41;
          do {
            if (uVar31 == 0) {
              iVar20 = 1;
              if ((uVar29 | 1) == uVar41) goto LAB_002fd988;
LAB_002fd940:
              iVar32 = *piVar24;
            }
            else {
              iVar20 = piVar24[-1];
              if ((uVar29 | 1) != uVar41) goto LAB_002fd940;
LAB_002fd988:
              iVar32 = 1;
            }
            uVar29 = uVar29 + 2;
            iVar25 = iVar20 * iVar25;
            iStack_120 = iVar32 * iStack_120;
            piVar24 = piVar24 + 2;
            uVar31 = uVar31 - 2;
          } while (uVar29 != uVar27);
          iStack_120 = iStack_120 * iVar25;
          if (uVar27 == uVar16) goto LAB_002fd9a4;
        }
        lVar28 = uVar16 - uVar27;
        piVar24 = (int *)((long)pppppppuVar17 + uVar27 * 4);
        lVar30 = uVar41 - uVar27;
        do {
          if (lVar30 == 0) {
            iVar25 = 1;
          }
          else {
            iVar25 = *piVar24;
          }
          iStack_120 = iVar25 * iStack_120;
          lVar28 = lVar28 + -1;
          piVar24 = piVar24 + 1;
          lVar30 = lVar30 + -1;
        } while (lVar28 != 0);
      }
LAB_002fd9a4:
      pppppppuVar17 = local_b0[0];
      if ((int)uVar8 < 6) {
        pppppppuVar17 = local_b0;
      }
      pppppppuVar13 = local_b0[0];
      if ((int)uVar8 < 6) {
        pppppppuVar13 = local_b0;
      }
      local_104 = *(int *)((long)pppppppuVar13 + (sVar39 - 8));
      local_114 = *(int *)((long)pppppppuVar17 + (sVar39 - 4));
      if (lVar26 == 0) {
        bVar15 = false;
      }
      else {
        bVar15 = *(char *)(lVar26 + 0x20) != '\0';
      }
      local_108 = 1;
      uStack_11a = 0;
      uStack_124 = (undefined2)local_104;
      uStack_122 = (undefined1)((uint)local_104 >> 0x10);
      uStack_121 = (undefined1)((uint)local_104 >> 0x18);
      local_fb = iVar5 == 1 & bVar15;
      local_10a = iVar6 == 1 & bVar15;
      local_118 = 0;
      local_128 = 0;
      uStack_11b = (undefined1)((uint)iVar34 >> 8);
      local_148 = 0;
      uStack_140 = 0;
      local_138 = local_190;
      local_150 = uVar22;
      local_130 = uVar11;
      local_12e = uVar10;
      uStack_11c = uVar4;
      iStack_110 = iStack_120;
      local_100 = local_114;
      local_fc = uVar1;
      if (0 < iStack_120) {
        if (0 < local_104) {
          if (0 < local_114) {
            FUN_002ff788(&local_108,uVar21,&local_118,uVar23,&local_128,uVar36,&local_150);
          }
        }
      }
      if ((pppppppuVar14 != (undefined8 *******)0x0) && (5 < (int)uVar37)) {
        free(pppppppuVar14);
      }
      if ((5 < (int)local_188) && (local_d0[0] != (undefined8 *******)0x0)) {
        free(local_d0[0]);
      }
      if ((pppppppuVar19 != (undefined8 *******)0x0) && (5 < (int)uVar8)) {
        free(pppppppuVar19);
      }
      if ((int)uVar40 < 6) goto LAB_002fd74c;
      goto LAB_002fd740;
    }
    FUN_002ff560(param_4,param_5,param_6,param_7,param_8);
  }
LAB_002fd74c:
  uVar16 = 0;
  if (*(long *)(lVar12 + 0x28) == local_78) {
    return 0;
  }
LAB_002fcd20:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar16);
}

