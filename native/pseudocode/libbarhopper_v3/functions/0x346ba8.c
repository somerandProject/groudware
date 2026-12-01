// rea decompile_all
// name: FUN_00346ba8
// address: 0x346ba8
// body: available
// range: 0x346ba8-0x3478df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x3478dc to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_00346ba8(long param_1,long param_2)

{
  undefined8 *******pppppppuVar1;
  short *psVar2;
  undefined1 uVar3;
  long lVar4;
  short *psVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *******pppppppuVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  long lVar12;
  long lVar13;
  undefined8 *******pppppppuVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  undefined4 uVar17;
  char *pcVar18;
  uint *puVar19;
  int *piVar20;
  short *psVar21;
  code *pcVar22;
  ulong uVar23;
  long lVar24;
  undefined8 *******pppppppuVar25;
  undefined8 uVar26;
  ulong uVar27;
  ulong uVar28;
  ulong uVar29;
  short *psVar30;
  undefined8 *puVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  uint uVar34;
  ulong uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  undefined8 ******ppppppuVar44;
  int iVar45;
  undefined4 uVar46;
  undefined1 local_100 [2];
  short local_fe [4];
  undefined1 auStack_f6 [8];
  undefined1 auStack_ee [6];
  long local_e8;
  long local_e0;
  char *local_d8;
  int *local_d0;
  long local_c8;
  long local_c0;
  uint local_b8 [2];
  undefined8 *******local_b0 [3];
  uint local_98 [2];
  undefined8 *******local_90 [3];
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_d8 = *(char **)(param_2 + 0x28);
  piVar11 = (int *)FUN_003d90c8(param_1,param_2,0);
  uVar35 = 1;
  local_d0 = piVar11;
  lVar12 = FUN_003d90c8(param_1,param_2,1);
  local_c8 = lVar12;
  lVar13 = FUN_003d9224(param_1,param_2,0);
  puVar19 = *(uint **)(lVar12 + 0x10);
  uVar36 = *(undefined8 *)(param_2 + 0x20);
  uVar9 = *puVar19;
  uVar23 = (ulong)uVar9;
  if (0 < (int)uVar9) {
    if (uVar9 == 1) {
      uVar27 = 0;
      uVar35 = 1;
    }
    else {
      uVar27 = uVar23 & 0xfffffffe;
      lVar12 = 1;
      lVar24 = 1;
      uVar35 = uVar27;
      puVar8 = puVar19;
      do {
        uVar35 = uVar35 - 2;
        lVar12 = lVar12 * (ulong)puVar8[1];
        lVar24 = lVar24 * (ulong)puVar8[2];
        puVar8 = puVar8 + 2;
      } while (uVar35 != 0);
      uVar35 = lVar24 * lVar12;
      if (uVar27 == uVar23) goto LAB_00346ca4;
    }
    puVar19 = puVar19 + uVar27;
    lVar12 = uVar23 - uVar27;
    do {
      puVar19 = puVar19 + 1;
      lVar12 = lVar12 + -1;
      uVar35 = uVar35 * *puVar19;
    } while (lVar12 != 0);
  }
LAB_00346ca4:
  local_c0 = lVar13;
  uVar9 = FUN_003d935c(param_1,param_2,0,&local_e0);
  if (((uVar9 != 0) || (uVar9 = FUN_003d935c(param_1,param_2,1,&local_e8), uVar9 != 0)) ||
     (uVar9 = FUN_003d935c(param_1,param_2,2,auStack_f6 + 6), lVar12 = local_e8, uVar9 != 0))
  goto LAB_00346cf8;
  if (*(int *)(lVar13 + 0x20) == 4) {
    iVar10 = 1;
    lVar13 = FUN_00443298(1);
    puVar19 = *(uint **)(local_c8 + 0x10);
    uVar9 = *puVar19;
    uVar23 = (ulong)uVar9;
    if (0 < (int)uVar9) {
      if (uVar9 == 1) {
        uVar28 = 0;
        iVar10 = 1;
      }
      else {
        uVar28 = uVar23 & 0xfffffffe;
        iVar45 = 1;
        iVar10 = 1;
        uVar27 = uVar28;
        puVar8 = puVar19;
        do {
          uVar27 = uVar27 - 2;
          iVar45 = iVar45 * puVar8[1];
          iVar10 = iVar10 * puVar8[2];
          puVar8 = puVar8 + 2;
        } while (uVar27 != 0);
        iVar10 = iVar10 * iVar45;
        if (uVar28 == uVar23) goto LAB_00346dcc;
      }
      puVar19 = puVar19 + uVar28;
      lVar24 = uVar23 - uVar28;
      do {
        puVar19 = puVar19 + 1;
        lVar24 = lVar24 + -1;
        iVar10 = iVar10 * *puVar19;
      } while (lVar24 != 0);
    }
LAB_00346dcc:
    *(int *)(lVar13 + 4) = iVar10;
    uVar9 = (**(code **)(param_1 + 0x20))(param_1,lVar12);
    if ((uVar9 != 0) ||
       (uVar9 = FUN_00342f34(param_1,&local_d8), lVar12 = stack0xffffffffffffff10, uVar9 != 0))
    goto LAB_00346cf8;
    iVar10 = 1;
    lVar13 = FUN_00443298(1);
    puVar19 = *(uint **)(local_c0 + 0x10);
    uVar9 = *puVar19;
    uVar23 = (ulong)uVar9;
    if (0 < (int)uVar9) {
      if (uVar9 == 1) {
        uVar28 = 0;
        iVar10 = 1;
      }
      else {
        uVar28 = uVar23 & 0xfffffffe;
        iVar45 = 1;
        iVar10 = 1;
        uVar27 = uVar28;
        puVar8 = puVar19;
        do {
          uVar27 = uVar27 - 2;
          iVar45 = iVar45 * puVar8[1];
          iVar10 = iVar10 * puVar8[2];
          puVar8 = puVar8 + 2;
        } while (uVar27 != 0);
        iVar10 = iVar10 * iVar45;
        if (uVar28 == uVar23) goto LAB_00346e8c;
      }
      puVar19 = puVar19 + uVar28;
      lVar24 = uVar23 - uVar28;
      do {
        puVar19 = puVar19 + 1;
        lVar24 = lVar24 + -1;
        iVar10 = iVar10 * *puVar19;
      } while (lVar24 != 0);
    }
LAB_00346e8c:
    *(int *)(lVar13 + 4) = iVar10;
    uVar9 = (**(code **)(param_1 + 0x20))(param_1,lVar12);
    if (uVar9 != 0) goto LAB_00346cf8;
    piVar11 = local_d0;
  }
  if (piVar11 != (int *)0x0) {
    puVar19 = *(uint **)(piVar11 + 4) + 1;
    uVar9 = **(uint **)(piVar11 + 4);
    uVar23 = (ulong)uVar9;
    local_98[0] = uVar9;
    if ((int)uVar9 < 6) {
      pppppppuVar14 = local_90;
      memcpy(pppppppuVar14,puVar19,(long)(int)uVar9 << 2);
      if ((int)uVar9 < 1) goto LAB_00346f8c;
    }
    else {
      local_90[0] = (undefined8 *******)thunk_FUN_004855e0(uVar23 << 2);
      memcpy(local_90[0],puVar19,uVar23 << 2);
      pppppppuVar14 = local_90[0];
    }
    if (uVar9 < 8) {
      uVar28 = 0;
      iVar10 = 1;
LAB_00346f70:
      lVar12 = uVar23 - uVar28;
      piVar20 = (int *)((long)pppppppuVar14 + uVar28 * 4);
      do {
        lVar12 = lVar12 + -1;
        iVar10 = *piVar20 * iVar10;
        piVar20 = piVar20 + 1;
      } while (lVar12 != 0);
    }
    else {
      uVar28 = uVar23 & 0xfffffff8;
      pppppppuVar25 = pppppppuVar14 + 2;
      iVar10 = 1;
      iVar45 = 1;
      iVar38 = 1;
      iVar39 = 1;
      iVar40 = 1;
      iVar41 = 1;
      iVar42 = 1;
      iVar43 = 1;
      uVar27 = uVar28;
      do {
        pppppppuVar1 = pppppppuVar25 + -2;
        pppppppuVar6 = pppppppuVar25 + -1;
        pppppppuVar7 = pppppppuVar25 + 1;
        ppppppuVar44 = *pppppppuVar25;
        uVar27 = uVar27 - 8;
        pppppppuVar25 = pppppppuVar25 + 4;
        iVar10 = (int)*pppppppuVar1 * iVar10;
        iVar45 = (int)((ulong)*pppppppuVar1 >> 0x20) * iVar45;
        iVar38 = (int)*pppppppuVar6 * iVar38;
        iVar39 = (int)((ulong)*pppppppuVar6 >> 0x20) * iVar39;
        iVar40 = (int)ppppppuVar44 * iVar40;
        iVar41 = (int)((ulong)ppppppuVar44 >> 0x20) * iVar41;
        iVar42 = (int)*pppppppuVar7 * iVar42;
        iVar43 = (int)((ulong)*pppppppuVar7 >> 0x20) * iVar43;
      } while (uVar27 != 0);
      iVar10 = iVar40 * iVar10 * iVar42 * iVar38 * iVar41 * iVar45 * iVar43 * iVar39;
      if (uVar28 != uVar23) goto LAB_00346f70;
    }
    if (iVar10 != 0) goto LAB_00346f8c;
    iVar10 = FUN_00343f98(local_c0);
    uVar9 = (uint)(iVar10 != 0);
    goto switchD_0034734c_caseD_5;
  }
  local_98[0] = 0;
LAB_00346f8c:
  iVar10 = *piVar11;
  uVar34 = (uint)uVar35;
  uVar3 = (undefined1)uVar35;
  if (iVar10 != 3) {
    if (iVar10 != 9) goto LAB_00347328;
    psVar21 = (short *)0x0;
    if (local_c8 != 0) {
      psVar21 = *(short **)(local_c8 + 8);
    }
    if ((int)uVar34 < 1) {
      uVar23 = 0;
LAB_003470b8:
      uVar23 = uVar23 & 0xffffffff;
      uVar28 = 4 - uVar23;
      uVar27 = uVar23;
      if (0xf < uVar28) {
        uVar29 = uVar28 & 0xfffffffffffffff0;
        uVar27 = uVar23 + uVar29;
        puVar31 = (undefined8 *)(auStack_ee + uVar23 * 2);
        uVar23 = uVar29;
        do {
          puVar31[-1] = 0x1000100010001;
          puVar31[-2] = 0x1000100010001;
          puVar31[1] = 0x1000100010001;
          *puVar31 = 0x1000100010001;
          uVar23 = uVar23 - 0x10;
          puVar31 = puVar31 + 4;
        } while (uVar23 != 0);
        if (uVar28 == uVar29) goto LAB_00347120;
      }
      do {
        *(undefined2 *)(((ulong)local_100 | 2) + uVar27 * 2) = 1;
        uVar27 = uVar27 + 1;
      } while (uVar27 != 4);
    }
    else {
      uVar23 = uVar35 & 0xffffffff;
      if ((uVar23 < 8) ||
         (((short *)((ulong)local_100 | 2) < psVar21 + uVar23 * 2 && (psVar21 < local_fe + uVar23)))
         ) {
        lVar12 = 0;
LAB_00346fec:
        lVar13 = uVar23 - lVar12;
        psVar21 = psVar21 + lVar12 * 2;
        psVar30 = local_fe + lVar12;
        do {
          lVar13 = lVar13 + -1;
          *psVar30 = (short)*(undefined4 *)psVar21;
          psVar21 = psVar21 + 2;
          psVar30 = psVar30 + 1;
        } while (lVar13 != 0);
      }
      else {
        lVar12 = uVar23 - (uVar35 & 7);
        psVar30 = psVar21 + 8;
        puVar31 = (undefined8 *)auStack_f6;
        lVar13 = lVar12;
        do {
          psVar2 = psVar30 + -8;
          psVar5 = psVar30 + -4;
          uVar15 = *(undefined8 *)(psVar30 + 4);
          uVar37 = *(undefined8 *)psVar30;
          psVar30 = psVar30 + 0x10;
          lVar13 = lVar13 + -8;
          puVar31[-1] = CONCAT26((short)((ulong)*(undefined8 *)psVar5 >> 0x20),
                                 CONCAT24((short)*(undefined8 *)psVar5,
                                          CONCAT22((short)((ulong)*(undefined8 *)psVar2 >> 0x20),
                                                   (short)*(undefined8 *)psVar2)));
          *puVar31 = CONCAT26((short)((ulong)uVar15 >> 0x20),
                              CONCAT24((short)uVar15,
                                       CONCAT22((short)((ulong)uVar37 >> 0x20),(short)uVar37)));
          puVar31 = puVar31 + 2;
        } while (lVar13 != 0);
        if ((uVar35 & 7) != 0) goto LAB_00346fec;
      }
      uVar23 = uVar35;
      if (uVar34 < 4) goto LAB_003470b8;
    }
LAB_00347120:
    lVar12 = local_c0;
    if (((*local_d8 == '\0') || ((uVar34 & 0xff) != 2)) || (**(int **)(piVar11 + 4) != 4))
    goto LAB_00347324;
    if (local_fe[0] != 2) {
      if ((local_fe[0] == 1) && (local_fe[1] == 2)) goto LAB_003472a8;
      goto LAB_00347324;
    }
    if (local_fe[1] != 1) goto LAB_00347324;
LAB_003472a8:
    uVar36 = *(undefined8 *)(piVar11 + 2);
    iVar10 = piVar11[7];
    iVar45 = piVar11[6];
    if (local_c0 == 0) {
      uVar37 = 0;
      local_b8[0] = 0;
      local_100[0] = uVar3;
    }
    else {
      puVar19 = *(uint **)(local_c0 + 0x10);
      uVar9 = *puVar19;
      local_b8[0] = uVar9;
      if ((int)uVar9 < 6) {
        pppppppuVar14 = local_b0;
        local_100[0] = uVar3;
      }
      else {
        local_100[0] = uVar3;
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
        local_b0[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar19 + 1,(long)(int)uVar9 << 2);
      uVar37 = *(undefined8 *)(lVar12 + 8);
    }
    uVar17 = *(undefined4 *)(lVar12 + 0x1c);
    uVar46 = *(undefined4 *)(lVar12 + 0x18);
    uVar15 = FUN_003cd23c(param_1);
    FUN_0034f8ac(iVar45,uVar46,local_100,local_98,uVar36,iVar10,local_b8,uVar37,uVar17,uVar15);
joined_r0x003477f8:
    if (5 < (int)local_b8[0]) {
LAB_003478b0:
      if (local_b0[0] != (undefined8 *******)0x0) {
        free(local_b0[0]);
      }
    }
    goto LAB_003478bc;
  }
  psVar21 = (short *)0x0;
  if (local_c8 != 0) {
    psVar21 = *(short **)(local_c8 + 8);
  }
  if ((int)uVar34 < 1) {
    uVar23 = 0;
LAB_00347170:
    uVar23 = uVar23 & 0xffffffff;
    uVar28 = 4 - uVar23;
    uVar27 = uVar23;
    if (0xf < uVar28) {
      uVar29 = uVar28 & 0xfffffffffffffff0;
      uVar27 = uVar23 + uVar29;
      puVar31 = (undefined8 *)(auStack_ee + uVar23 * 2);
      uVar23 = uVar29;
      do {
        puVar31[-1] = 0x1000100010001;
        puVar31[-2] = 0x1000100010001;
        puVar31[1] = 0x1000100010001;
        *puVar31 = 0x1000100010001;
        uVar23 = uVar23 - 0x10;
        puVar31 = puVar31 + 4;
      } while (uVar23 != 0);
      if (uVar28 == uVar29) goto LAB_003471d8;
    }
    do {
      *(undefined2 *)(((ulong)local_100 | 2) + uVar27 * 2) = 1;
      uVar27 = uVar27 + 1;
    } while (uVar27 != 4);
  }
  else {
    uVar23 = uVar35 & 0xffffffff;
    if ((uVar23 < 8) ||
       (((short *)((ulong)local_100 | 2) < psVar21 + uVar23 * 2 && (psVar21 < local_fe + uVar23))))
    {
      lVar12 = 0;
LAB_0034706c:
      lVar13 = uVar23 - lVar12;
      psVar21 = psVar21 + lVar12 * 2;
      psVar30 = local_fe + lVar12;
      do {
        lVar13 = lVar13 + -1;
        *psVar30 = (short)*(undefined4 *)psVar21;
        psVar21 = psVar21 + 2;
        psVar30 = psVar30 + 1;
      } while (lVar13 != 0);
    }
    else {
      lVar12 = uVar23 - (uVar35 & 7);
      psVar30 = psVar21 + 8;
      puVar31 = (undefined8 *)auStack_f6;
      lVar13 = lVar12;
      do {
        psVar2 = psVar30 + -8;
        psVar5 = psVar30 + -4;
        uVar15 = *(undefined8 *)(psVar30 + 4);
        uVar37 = *(undefined8 *)psVar30;
        psVar30 = psVar30 + 0x10;
        lVar13 = lVar13 + -8;
        puVar31[-1] = CONCAT26((short)((ulong)*(undefined8 *)psVar5 >> 0x20),
                               CONCAT24((short)*(undefined8 *)psVar5,
                                        CONCAT22((short)((ulong)*(undefined8 *)psVar2 >> 0x20),
                                                 (short)*(undefined8 *)psVar2)));
        *puVar31 = CONCAT26((short)((ulong)uVar15 >> 0x20),
                            CONCAT24((short)uVar15,
                                     CONCAT22((short)((ulong)uVar37 >> 0x20),(short)uVar37)));
        puVar31 = puVar31 + 2;
      } while (lVar13 != 0);
      if ((uVar35 & 7) != 0) goto LAB_0034706c;
    }
    uVar23 = uVar35;
    if (uVar34 < 4) goto LAB_00347170;
  }
LAB_003471d8:
  lVar12 = local_c0;
  if (((*local_d8 != '\0') && ((uVar34 & 0xff) == 2)) && (**(int **)(piVar11 + 4) == 4)) {
    if (local_fe[0] == 2) {
      if (local_fe[1] == 1) goto LAB_003472ec;
      goto LAB_00347324;
    }
    if ((local_fe[0] != 1) || (local_fe[1] != 2)) goto LAB_00347324;
LAB_003472ec:
    uVar36 = *(undefined8 *)(piVar11 + 2);
    iVar10 = piVar11[7];
    iVar45 = piVar11[6];
    if (local_c0 == 0) {
      uVar37 = 0;
      local_b8[0] = 0;
      local_100[0] = uVar3;
    }
    else {
      puVar19 = *(uint **)(local_c0 + 0x10);
      uVar9 = *puVar19;
      local_b8[0] = uVar9;
      if ((int)uVar9 < 6) {
        pppppppuVar14 = local_b0;
        local_100[0] = uVar3;
      }
      else {
        local_100[0] = uVar3;
        pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
        local_b0[0] = pppppppuVar14;
      }
      memcpy(pppppppuVar14,puVar19 + 1,(long)(int)uVar9 << 2);
      uVar37 = *(undefined8 *)(lVar12 + 8);
    }
    uVar17 = *(undefined4 *)(lVar12 + 0x1c);
    uVar46 = *(undefined4 *)(lVar12 + 0x18);
    uVar15 = FUN_003cd23c(param_1);
    FUN_0034fce0(iVar45,uVar46,local_100,local_98,uVar36,iVar10,local_b8,uVar37,uVar17,uVar15);
    if ((int)local_b8[0] < 6) goto LAB_003478bc;
    goto LAB_003478b0;
  }
LAB_00347324:
  iVar10 = *piVar11;
  local_100[0] = uVar3;
LAB_00347328:
  lVar12 = local_c8;
  uVar9 = 1;
  switch(iVar10) {
  case 1:
    if (local_c8 == 0) {
      psVar21 = (short *)0x0;
    }
    else {
      psVar21 = *(short **)(local_c8 + 8);
    }
    if ((int)uVar34 < 1) {
      uVar23 = 0;
LAB_003474ac:
      uVar23 = uVar23 & 0xffffffff;
      uVar28 = 4 - uVar23;
      uVar27 = uVar23;
      if (0xf < uVar28) {
        uVar29 = uVar28 & 0xfffffffffffffff0;
        uVar27 = uVar23 + uVar29;
        puVar31 = (undefined8 *)(auStack_ee + uVar23 * 2);
        uVar23 = uVar29;
        do {
          puVar31[-1] = 0x1000100010001;
          puVar31[-2] = 0x1000100010001;
          puVar31[1] = 0x1000100010001;
          *puVar31 = 0x1000100010001;
          uVar23 = uVar23 - 0x10;
          puVar31 = puVar31 + 4;
        } while (uVar23 != 0);
        if (uVar28 == uVar29) goto LAB_00347514;
      }
      do {
        *(undefined2 *)(((ulong)local_100 | 2) + uVar27 * 2) = 1;
        uVar27 = uVar27 + 1;
      } while (uVar27 != 4);
    }
    else {
      uVar23 = uVar35 & 0xffffffff;
      if ((uVar23 < 8) ||
         (((short *)((ulong)local_100 | 2) < psVar21 + uVar23 * 2 && (psVar21 < local_fe + uVar23)))
         ) {
        lVar13 = 0;
LAB_0034743c:
        lVar24 = uVar23 - lVar13;
        psVar21 = psVar21 + lVar13 * 2;
        psVar30 = local_fe + lVar13;
        do {
          lVar24 = lVar24 + -1;
          *psVar30 = (short)*(undefined4 *)psVar21;
          psVar21 = psVar21 + 2;
          psVar30 = psVar30 + 1;
        } while (lVar24 != 0);
      }
      else {
        lVar13 = uVar23 - (uVar35 & 7);
        psVar30 = psVar21 + 8;
        puVar31 = (undefined8 *)auStack_f6;
        lVar24 = lVar13;
        do {
          psVar2 = psVar30 + -8;
          psVar5 = psVar30 + -4;
          uVar37 = *(undefined8 *)(psVar30 + 4);
          uVar36 = *(undefined8 *)psVar30;
          psVar30 = psVar30 + 0x10;
          lVar24 = lVar24 + -8;
          puVar31[-1] = CONCAT26((short)((ulong)*(undefined8 *)psVar5 >> 0x20),
                                 CONCAT24((short)*(undefined8 *)psVar5,
                                          CONCAT22((short)((ulong)*(undefined8 *)psVar2 >> 0x20),
                                                   (short)*(undefined8 *)psVar2)));
          *puVar31 = CONCAT26((short)((ulong)uVar37 >> 0x20),
                              CONCAT24((short)uVar37,
                                       CONCAT22((short)((ulong)uVar36 >> 0x20),(short)uVar36)));
          puVar31 = puVar31 + 2;
        } while (lVar24 != 0);
        if ((uVar35 & 7) != 0) goto LAB_0034743c;
      }
      uVar23 = uVar35;
      if (uVar34 < 4) goto LAB_003474ac;
    }
LAB_00347514:
    lVar13 = local_c0;
    if (*local_d8 == '\0') {
      if (piVar11 != (int *)0x0) goto LAB_0034764c;
      uVar36 = 0;
      puVar16 = _DAT_00000010 + 1;
      uVar17 = *_DAT_00000010;
      if (local_c0 != 0) goto LAB_0034765c;
LAB_003476b4:
      uVar37 = 0;
    }
    else {
      if (((uVar34 & 0xff) == 2) && (**(int **)(piVar11 + 4) == 4)) {
        if (local_fe[0] == 2) {
          if (local_fe[1] == 1) goto LAB_00347750;
        }
        else if ((local_fe[0] == 1) && (local_fe[1] == 2)) {
LAB_00347750:
          uVar36 = *(undefined8 *)(piVar11 + 2);
          if (local_c0 == 0) {
            uVar37 = 0;
            local_b8[0] = 0;
            local_100[0] = uVar3;
          }
          else {
            puVar19 = *(uint **)(local_c0 + 0x10);
            uVar9 = *puVar19;
            local_b8[0] = uVar9;
            if ((int)uVar9 < 6) {
              pppppppuVar14 = local_b0;
              local_100[0] = uVar3;
            }
            else {
              local_100[0] = uVar3;
              pppppppuVar14 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar9 << 2);
              local_b0[0] = pppppppuVar14;
            }
            memcpy(pppppppuVar14,puVar19 + 1,(long)(int)uVar9 << 2);
            uVar37 = *(undefined8 *)(lVar13 + 8);
          }
          FUN_00350114(local_100,local_98,uVar36,local_b8,uVar37);
          goto joined_r0x003477f8;
        }
      }
LAB_0034764c:
      uVar36 = *(undefined8 *)(piVar11 + 2);
      puVar16 = *(undefined4 **)(piVar11 + 4) + 1;
      uVar17 = **(undefined4 **)(piVar11 + 4);
      if (local_c0 == 0) goto LAB_003476b4;
LAB_0034765c:
      uVar37 = *(undefined8 *)(local_c0 + 8);
    }
    if (lVar12 == 0) {
      uVar15 = 0;
    }
    else {
      uVar15 = *(undefined8 *)(lVar12 + 8);
    }
    uVar26 = 0;
    if (local_e0 != 0) {
      uVar26 = *(undefined8 *)(local_e0 + 8);
    }
    uVar32 = 0;
    if (local_e8 != 0) {
      uVar32 = *(undefined8 *)(local_e8 + 8);
    }
    uVar33 = 0;
    if (stack0xffffffffffffff10 != 0) {
      uVar33 = *(undefined8 *)(stack0xffffffffffffff10 + 8);
    }
    local_100[0] = uVar3;
    uVar23 = FUN_00350444(uVar36,puVar16,uVar17,uVar37,*(undefined4 **)(local_c0 + 0x10) + 1,
                          **(undefined4 **)(local_c0 + 0x10),uVar15,uVar35 & 0xffffffff,
                          *local_d8 != '\0',uVar26,uVar32,uVar33);
    if ((uVar23 & 1) != 0) goto LAB_003478bc;
    pcVar22 = *(code **)(param_1 + 0x28);
    pcVar18 = 
    "optimized_ops::MeanGeneral( GetTensorData<float>(op_context.input), op_context.input->dims->data, op_context.input->dims->size, GetTensorData<float>(op_context.output), op_context.output->dims->data, op_context.output->dims->size, GetTensorData<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<float>(temp_sum))"
    ;
    uVar36 = 0x22e;
    break;
  case 2:
    if (local_c0 == 0) {
      uVar36 = 0;
    }
    else {
      uVar36 = *(undefined8 *)(local_c0 + 8);
    }
    if (local_c8 == 0) {
      uVar37 = 0;
    }
    else {
      uVar37 = *(undefined8 *)(local_c8 + 8);
    }
    uVar15 = 0;
    if (local_e0 != 0) {
      uVar15 = *(undefined8 *)(local_e0 + 8);
    }
    uVar26 = 0;
    if (local_e8 != 0) {
      uVar26 = *(undefined8 *)(local_e8 + 8);
    }
    uVar32 = 0;
    if (stack0xffffffffffffff10 != 0) {
      uVar32 = *(undefined8 *)(stack0xffffffffffffff10 + 8);
    }
    uVar23 = FUN_003506d8(*(undefined8 *)(piVar11 + 2),*(undefined4 **)(piVar11 + 4) + 1,
                          **(undefined4 **)(piVar11 + 4),uVar36,
                          *(undefined4 **)(local_c0 + 0x10) + 1,**(undefined4 **)(local_c0 + 0x10),
                          uVar37,uVar35 & 0xffffffff,*local_d8 != '\0',uVar15,uVar26,uVar32);
    if ((uVar23 & 1) != 0) goto LAB_003478bc;
    pcVar22 = *(code **)(param_1 + 0x28);
    pcVar18 = 
    "reference_ops::Mean( GetTensorData<int>(op_context.input), op_context.input->dims->data, op_context.input->dims->size, GetTensorData<int>(op_context.output), op_context.output->dims->data, op_context.output->dims->size, GetTensorData<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int64_t>(temp_sum))"
    ;
    uVar36 = 0x23c;
    break;
  case 3:
    uVar9 = FUN_00351494(param_1,&local_d8,uVar35 & 0xffffffff,uVar36,local_e0,local_e8,
                         stack0xffffffffffffff10);
    goto LAB_003473f0;
  case 4:
    if (local_c0 == 0) {
      uVar36 = 0;
    }
    else {
      uVar36 = *(undefined8 *)(local_c0 + 8);
    }
    if (local_c8 == 0) {
      uVar37 = 0;
    }
    else {
      uVar37 = *(undefined8 *)(local_c8 + 8);
    }
    uVar15 = 0;
    if (local_e0 != 0) {
      uVar15 = *(undefined8 *)(local_e0 + 8);
    }
    uVar26 = 0;
    if (local_e8 != 0) {
      uVar26 = *(undefined8 *)(local_e8 + 8);
    }
    uVar32 = 0;
    if (stack0xffffffffffffff10 != 0) {
      uVar32 = *(undefined8 *)(stack0xffffffffffffff10 + 8);
    }
    uVar23 = FUN_00350970(*(undefined8 *)(piVar11 + 2),*(undefined4 **)(piVar11 + 4) + 1,
                          **(undefined4 **)(piVar11 + 4),uVar36,
                          *(undefined4 **)(local_c0 + 0x10) + 1,**(undefined4 **)(local_c0 + 0x10),
                          uVar37,uVar35 & 0xffffffff,*local_d8 != '\0',uVar15,uVar26,uVar32);
    if ((uVar23 & 1) != 0) goto LAB_003478bc;
    pcVar22 = *(code **)(param_1 + 0x28);
    pcVar18 = 
    "reference_ops::Mean( GetTensorData<int64_t>(op_context.input), op_context.input->dims->data, op_context.input->dims->size, GetTensorData<int64_t>(op_context.output), op_context.output->dims->data, op_context.output->dims->size, GetTensorData<int>(op_context.axis), num_axis, op_context.params->keep_dims, GetTensorData<int>(temp_index), GetTensorData<int>(resolved_axis), GetTensorData<int64_t>(temp_sum))"
    ;
    uVar36 = 0x249;
    break;
  default:
    goto switchD_0034734c_caseD_5;
  case 7:
    uVar9 = FUN_00351054(param_1,&local_d8,uVar35 & 0xffffffff,uVar36,local_e0,local_e8,
                         stack0xffffffffffffff10);
    goto LAB_003473f0;
  case 9:
    uVar9 = FUN_00350c14(param_1,&local_d8,uVar35 & 0xffffffff,uVar36,local_e0,local_e8,
                         stack0xffffffffffffff10);
LAB_003473f0:
    if (uVar9 == 0) {
LAB_003478bc:
      uVar9 = 0;
    }
    goto switchD_0034734c_caseD_5;
  }
  (*pcVar22)(param_1,"%s:%d %s was not true.","third_party/tensorflow/lite/kernels/reduce.cc",uVar36
             ,pcVar18);
  uVar9 = 1;
switchD_0034734c_caseD_5:
  if ((5 < (int)local_98[0]) && (local_90[0] != (undefined8 *******)0x0)) {
    free(local_90[0]);
  }
LAB_00346cf8:
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

