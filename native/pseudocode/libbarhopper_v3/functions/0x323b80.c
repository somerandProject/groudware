// rea decompile_all
// name: FUN_00323b80
// address: 0x323b80
// body: available
// range: 0x323b80-0x324d27 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x324d08 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x324d18 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x324d1c to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x324d20 to 0x491ab0 <EXTERNAL>::abort (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0x324d24 to 0x491af0 <EXTERNAL>::__stack_chk_fail (external=false, thunk=true, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. This records Ghidra's FunctionManager flag, not an independent verification that the callee cannot return.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

void FUN_00323b80(undefined8 param_1,undefined8 param_2,int *param_3,undefined8 param_4,long param_5
                 ,long param_6,int *param_7)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  int iVar14;
  undefined8 *******pppppppuVar15;
  int *piVar16;
  float fVar17;
  float fVar18;
  undefined8 *******pppppppuVar19;
  undefined8 *******pppppppuVar20;
  ulong uVar21;
  long *plVar22;
  int *piVar23;
  float *pfVar24;
  undefined8 *******pppppppuVar25;
  undefined8 *******pppppppuVar26;
  int *piVar27;
  float *pfVar28;
  long lVar29;
  long lVar30;
  float *pfVar31;
  ulong uVar32;
  long *plVar33;
  undefined8 *puVar34;
  ulong uVar35;
  long *plVar36;
  int *piVar37;
  long *plVar38;
  int *piVar39;
  undefined8 *puVar40;
  uint uVar41;
  ulong uVar42;
  uint uVar43;
  ulong uVar44;
  uint uVar45;
  uint *puVar46;
  long lVar47;
  long lVar48;
  long lVar49;
  long *plVar50;
  int *piVar51;
  long *plVar52;
  int *piVar53;
  int iVar54;
  uint uVar55;
  uint uVar56;
  int iVar57;
  uint uVar58;
  int iVar59;
  int iVar60;
  int iVar61;
  int iVar62;
  int iVar63;
  int iVar64;
  int iVar65;
  int iVar66;
  float fVar67;
  float fVar73;
  float fVar74;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  float fVar75;
  undefined1 auVar76 [16];
  undefined1 auVar77 [16];
  undefined1 auVar78 [16];
  undefined1 auVar79 [16];
  undefined1 auVar80 [16];
  undefined1 auVar81 [16];
  undefined1 auVar82 [16];
  undefined1 auVar83 [16];
  undefined1 auStack_130 [44];
  int local_104;
  int iStack_100;
  float local_fc;
  float fStack_f8;
  long local_f0;
  long lStack_e8;
  uint local_c8 [2];
  undefined8 *******local_c0 [3];
  uint local_a8 [2];
  undefined8 *******local_a0 [3];
  uint local_88 [2];
  undefined8 *******local_80 [3];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (param_5 == 0) {
    local_88[0] = 0;
    if (param_6 != 0) goto LAB_00323c0c;
LAB_00323be8:
    local_a8[0] = 0;
  }
  else {
    puVar46 = *(uint **)(param_5 + 0x10);
    uVar43 = *puVar46;
    local_88[0] = uVar43;
    if ((int)uVar43 < 6) {
      pppppppuVar20 = local_80;
    }
    else {
      pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
      local_80[0] = pppppppuVar20;
    }
    memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
    if (param_6 == 0) goto LAB_00323be8;
LAB_00323c0c:
    puVar46 = *(uint **)(param_6 + 0x10);
    uVar43 = *puVar46;
    local_a8[0] = uVar43;
    if ((int)uVar43 < 6) {
      pppppppuVar20 = local_a0;
    }
    else {
      pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
      local_a0[0] = pppppppuVar20;
    }
    memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
  }
  uVar21 = FUN_00265f94(local_88,local_a8,auStack_130);
  if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
    free(local_a0[0]);
  }
  if ((5 < (int)local_88[0]) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
  iVar54 = *param_7;
  if (iVar54 == 1) {
    uVar43 = *param_3 - 1;
    if ((uVar21 & 1) != 0) {
      if (uVar43 < 3) {
        uVar21 = -(ulong)(uVar43 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar43 << 2;
        local_fc = *(float *)(&DAT_00146540 + uVar21);
        fStack_f8 = *(float *)(&DAT_0014654c + uVar21);
        if (param_5 == 0) goto LAB_00323f44;
LAB_00323d98:
        puVar46 = *(uint **)(param_5 + 0x10);
        uVar43 = *puVar46;
        local_88[0] = uVar43;
        if ((int)uVar43 < 6) {
          pppppppuVar20 = local_80;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
          local_80[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
        param_5 = *(long *)(param_5 + 8);
        if (param_6 == 0) goto LAB_00323f4c;
LAB_00324248:
        puVar46 = *(uint **)(param_6 + 0x10);
        uVar43 = *puVar46;
        local_a8[0] = uVar43;
        if ((int)uVar43 < 6) {
          pppppppuVar20 = local_a0;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
          local_a0[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
        param_6 = *(long *)(param_6 + 8);
      }
      else {
        local_fc = -3.4028235e+38;
        fStack_f8 = 3.4028235e+38;
        if (param_5 != 0) goto LAB_00323d98;
LAB_00323f44:
        local_88[0] = 0;
        if (param_6 != 0) goto LAB_00324248;
LAB_00323f4c:
        local_a8[0] = 0;
      }
      puVar46 = *(uint **)(param_7 + 4);
      uVar43 = *puVar46;
      local_c8[0] = uVar43;
      if ((int)uVar43 < 6) {
        pppppppuVar20 = local_c0;
      }
      else {
        pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
        local_c0[0] = pppppppuVar20;
      }
      memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
      FUN_00322a3c(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                   *(undefined8 *)(param_7 + 2));
      goto joined_r0x003240cc;
    }
    if (uVar43 < 3) {
      uVar21 = -(ulong)(uVar43 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar43 << 2;
      local_fc = *(float *)(&DAT_00146540 + uVar21);
      fStack_f8 = *(float *)(&DAT_0014654c + uVar21);
      if (param_5 == 0) goto LAB_00323fa0;
LAB_00323e90:
      fVar18 = fStack_f8;
      fVar17 = local_fc;
      puVar46 = *(uint **)(param_5 + 0x10);
      local_88[0] = *puVar46;
      uVar21 = (ulong)local_88[0];
      lVar49 = (long)(int)local_88[0];
      if ((int)local_88[0] < 6) {
        pppppppuVar20 = local_80;
      }
      else {
        pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
        local_80[0] = pppppppuVar20;
      }
      memcpy(pppppppuVar20,puVar46 + 1,lVar49 << 2);
      lVar49 = *(long *)(param_5 + 8);
      if (param_6 == 0) goto LAB_00323fb0;
LAB_003242d0:
      puVar46 = *(uint **)(param_6 + 0x10);
      local_a8[0] = *puVar46;
      uVar44 = (ulong)local_a8[0];
      lVar47 = (long)(int)local_a8[0];
      if ((int)local_a8[0] < 6) {
        pppppppuVar20 = local_a0;
      }
      else {
        pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0(uVar44 << 2);
        local_a0[0] = pppppppuVar20;
      }
      memcpy(pppppppuVar20,puVar46 + 1,lVar47 << 2);
      lVar47 = *(long *)(param_6 + 8);
    }
    else {
      local_fc = -3.4028235e+38;
      fStack_f8 = 3.4028235e+38;
      if (param_5 != 0) goto LAB_00323e90;
LAB_00323fa0:
      uVar21 = 0;
      lVar49 = 0;
      local_88[0] = 0;
      fVar17 = local_fc;
      fVar18 = fStack_f8;
      if (param_6 != 0) goto LAB_003242d0;
LAB_00323fb0:
      uVar44 = 0;
      lVar47 = 0;
      local_a8[0] = 0;
    }
    uVar45 = (uint)uVar21;
    uVar43 = (uint)uVar44;
    puVar46 = *(uint **)(param_7 + 4);
    uVar41 = *puVar46;
    uVar42 = (ulong)uVar41;
    local_c8[0] = uVar41;
    if ((int)uVar41 < 6) {
      pppppppuVar20 = local_c0;
    }
    else {
      pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0(uVar42 << 2);
      local_c0[0] = pppppppuVar20;
    }
    memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar41 << 2);
    lVar48 = *(long *)(param_7 + 2);
    pppppppuVar20 = local_80[0];
    pppppppuVar26 = local_c0[0];
    pppppppuVar19 = local_a0[0];
    if ((int)uVar45 < 6) {
      if (0 < (int)uVar45) {
        pppppppuVar20 = local_80;
        goto joined_r0x003245f4;
      }
      uVar55 = 1;
      if ((int)uVar43 < 6) goto LAB_0032482c;
joined_r0x00324844:
      if (uVar43 < 8) {
        uVar35 = 0;
        uVar56 = 1;
LAB_00324890:
        lVar29 = uVar44 - uVar35;
        piVar51 = (int *)((long)pppppppuVar19 + uVar35 * 4);
        do {
          lVar29 = lVar29 + -1;
          uVar56 = *piVar51 * uVar56;
          piVar51 = piVar51 + 1;
        } while (lVar29 != 0);
      }
      else {
        uVar35 = uVar44 & 0xfffffff8;
        pppppppuVar20 = pppppppuVar19 + 2;
        iVar54 = 1;
        iVar59 = 1;
        iVar57 = 1;
        iVar60 = 1;
        iVar61 = 1;
        iVar62 = 1;
        iVar63 = 1;
        iVar64 = 1;
        uVar21 = uVar35;
        do {
          pppppppuVar25 = pppppppuVar20 + -2;
          piVar51 = (int *)((long)pppppppuVar20 + -0xc);
          pppppppuVar12 = pppppppuVar20 + -1;
          piVar53 = (int *)((long)pppppppuVar20 + -4);
          iVar65 = *(int *)pppppppuVar20;
          piVar23 = (int *)((long)pppppppuVar20 + 4);
          pppppppuVar13 = pppppppuVar20 + 1;
          piVar27 = (int *)((long)pppppppuVar20 + 0xc);
          uVar21 = uVar21 - 8;
          pppppppuVar20 = pppppppuVar20 + 4;
          iVar54 = *(int *)pppppppuVar25 * iVar54;
          iVar59 = *piVar51 * iVar59;
          iVar57 = *(int *)pppppppuVar12 * iVar57;
          iVar60 = *piVar53 * iVar60;
          iVar61 = iVar65 * iVar61;
          iVar62 = *piVar23 * iVar62;
          iVar63 = *(int *)pppppppuVar13 * iVar63;
          iVar64 = *piVar27 * iVar64;
        } while (uVar21 != 0);
        uVar56 = iVar61 * iVar54 * iVar63 * iVar57 * iVar62 * iVar59 * iVar64 * iVar60;
        if (uVar35 != uVar44) goto LAB_00324890;
      }
      if (5 < (int)uVar41) goto joined_r0x003248b8;
LAB_00324a44:
      if (0 < (int)uVar41) {
        pppppppuVar26 = local_c0;
        goto joined_r0x003248b8;
      }
      uVar58 = 1;
      if (uVar55 != uVar56) goto LAB_00324d18;
    }
    else {
joined_r0x003245f4:
      if (uVar45 < 8) {
        uVar32 = 0;
        uVar55 = 1;
LAB_00324640:
        lVar29 = uVar21 - uVar32;
        piVar51 = (int *)((long)pppppppuVar20 + uVar32 * 4);
        do {
          lVar29 = lVar29 + -1;
          uVar55 = *piVar51 * uVar55;
          piVar51 = piVar51 + 1;
        } while (lVar29 != 0);
      }
      else {
        uVar32 = uVar21 & 0xfffffff8;
        pppppppuVar25 = pppppppuVar20 + 2;
        iVar54 = 1;
        iVar59 = 1;
        iVar57 = 1;
        iVar60 = 1;
        iVar61 = 1;
        iVar62 = 1;
        iVar63 = 1;
        iVar64 = 1;
        uVar35 = uVar32;
        do {
          pppppppuVar12 = pppppppuVar25 + -2;
          piVar51 = (int *)((long)pppppppuVar25 + -0xc);
          pppppppuVar13 = pppppppuVar25 + -1;
          piVar53 = (int *)((long)pppppppuVar25 + -4);
          iVar65 = *(int *)pppppppuVar25;
          piVar23 = (int *)((long)pppppppuVar25 + 4);
          pppppppuVar15 = pppppppuVar25 + 1;
          piVar27 = (int *)((long)pppppppuVar25 + 0xc);
          uVar35 = uVar35 - 8;
          pppppppuVar25 = pppppppuVar25 + 4;
          iVar54 = *(int *)pppppppuVar12 * iVar54;
          iVar59 = *piVar51 * iVar59;
          iVar57 = *(int *)pppppppuVar13 * iVar57;
          iVar60 = *piVar53 * iVar60;
          iVar61 = iVar65 * iVar61;
          iVar62 = *piVar23 * iVar62;
          iVar63 = *(int *)pppppppuVar15 * iVar63;
          iVar64 = *piVar27 * iVar64;
        } while (uVar35 != 0);
        uVar55 = iVar61 * iVar54 * iVar63 * iVar57 * iVar62 * iVar59 * iVar64 * iVar60;
        if (uVar32 != uVar21) goto LAB_00324640;
      }
      if (5 < (int)uVar43) goto joined_r0x00324844;
LAB_0032482c:
      if (0 < (int)uVar43) {
        pppppppuVar19 = local_a0;
        goto joined_r0x00324844;
      }
      uVar56 = 1;
      if ((int)uVar41 < 6) goto LAB_00324a44;
joined_r0x003248b8:
      if (uVar41 < 8) {
        uVar44 = 0;
        uVar58 = 1;
LAB_00324aa4:
        lVar29 = uVar42 - uVar44;
        piVar51 = (int *)((long)pppppppuVar26 + uVar44 * 4);
        do {
          lVar29 = lVar29 + -1;
          uVar58 = *piVar51 * uVar58;
          piVar51 = piVar51 + 1;
        } while (lVar29 != 0);
      }
      else {
        uVar44 = uVar42 & 0xfffffff8;
        pppppppuVar20 = pppppppuVar26 + 2;
        iVar54 = 1;
        iVar59 = 1;
        iVar57 = 1;
        iVar60 = 1;
        iVar61 = 1;
        iVar62 = 1;
        iVar63 = 1;
        iVar64 = 1;
        uVar21 = uVar44;
        do {
          pppppppuVar19 = pppppppuVar20 + -2;
          piVar51 = (int *)((long)pppppppuVar20 + -0xc);
          pppppppuVar25 = pppppppuVar20 + -1;
          piVar53 = (int *)((long)pppppppuVar20 + -4);
          iVar65 = *(int *)pppppppuVar20;
          piVar23 = (int *)((long)pppppppuVar20 + 4);
          pppppppuVar12 = pppppppuVar20 + 1;
          piVar27 = (int *)((long)pppppppuVar20 + 0xc);
          uVar21 = uVar21 - 8;
          pppppppuVar20 = pppppppuVar20 + 4;
          iVar54 = *(int *)pppppppuVar19 * iVar54;
          iVar59 = *piVar51 * iVar59;
          iVar57 = *(int *)pppppppuVar25 * iVar57;
          iVar60 = *piVar53 * iVar60;
          iVar61 = iVar65 * iVar61;
          iVar62 = *piVar23 * iVar62;
          iVar63 = *(int *)pppppppuVar12 * iVar63;
          iVar64 = *piVar27 * iVar64;
        } while (uVar21 != 0);
        uVar58 = iVar61 * iVar54 * iVar63 * iVar57 * iVar62 * iVar59 * iVar64 * iVar60;
        if (uVar44 != uVar42) goto LAB_00324aa4;
      }
      if (uVar55 != uVar56) {
LAB_00324d18:
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    if (uVar55 != uVar58) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((int)uVar55 < 0x10) {
      uVar21 = 0;
    }
    else {
      uVar21 = 0;
      pfVar24 = (float *)(lVar49 + 0x20);
      puVar34 = (undefined8 *)(lVar47 + 0x20);
      puVar40 = (undefined8 *)(lVar48 + 0x20);
      do {
        uVar21 = uVar21 + 0x10;
        auVar71._0_4_ = pfVar24[-8] * (float)puVar34[-4];
        auVar71._4_4_ = pfVar24[-7] * (float)((ulong)puVar34[-4] >> 0x20);
        auVar71._8_4_ = pfVar24[-6] * (float)puVar34[-3];
        auVar71._12_4_ = pfVar24[-5] * (float)((ulong)puVar34[-3] >> 0x20);
        auVar78._0_4_ = pfVar24[-4] * (float)puVar34[-2];
        auVar78._4_4_ = pfVar24[-3] * (float)((ulong)puVar34[-2] >> 0x20);
        auVar78._8_4_ = pfVar24[-2] * (float)puVar34[-1];
        auVar78._12_4_ = pfVar24[-1] * (float)((ulong)puVar34[-1] >> 0x20);
        auVar80._0_4_ = *pfVar24 * (float)*puVar34;
        auVar80._4_4_ = pfVar24[1] * (float)((ulong)*puVar34 >> 0x20);
        auVar80._8_4_ = pfVar24[2] * (float)puVar34[1];
        auVar80._12_4_ = pfVar24[3] * (float)((ulong)puVar34[1] >> 0x20);
        auVar82._0_4_ = pfVar24[4] * (float)puVar34[2];
        auVar82._4_4_ = pfVar24[5] * (float)((ulong)puVar34[2] >> 0x20);
        auVar82._8_4_ = pfVar24[6] * (float)puVar34[3];
        auVar82._12_4_ = pfVar24[7] * (float)((ulong)puVar34[3] >> 0x20);
        auVar70._4_4_ = fVar17;
        auVar70._0_4_ = fVar17;
        auVar70._8_4_ = fVar17;
        auVar70._12_4_ = fVar17;
        auVar70 = NEON_fmax(auVar70,auVar71,4);
        auVar79._4_4_ = fVar17;
        auVar79._0_4_ = fVar17;
        auVar79._8_4_ = fVar17;
        auVar79._12_4_ = fVar17;
        auVar79 = NEON_fmax(auVar79,auVar78,4);
        auVar81._4_4_ = fVar17;
        auVar81._0_4_ = fVar17;
        auVar81._8_4_ = fVar17;
        auVar81._12_4_ = fVar17;
        auVar81 = NEON_fmax(auVar81,auVar80,4);
        auVar83._4_4_ = fVar17;
        auVar83._0_4_ = fVar17;
        auVar83._8_4_ = fVar17;
        auVar83._12_4_ = fVar17;
        auVar83 = NEON_fmax(auVar83,auVar82,4);
        auVar8._4_4_ = fVar18;
        auVar8._0_4_ = fVar18;
        auVar8._8_4_ = fVar18;
        auVar8._12_4_ = fVar18;
        auVar70 = NEON_fmin(auVar8,auVar70,4);
        auVar9._4_4_ = fVar18;
        auVar9._0_4_ = fVar18;
        auVar9._8_4_ = fVar18;
        auVar9._12_4_ = fVar18;
        auVar79 = NEON_fmin(auVar9,auVar79,4);
        auVar10._4_4_ = fVar18;
        auVar10._0_4_ = fVar18;
        auVar10._8_4_ = fVar18;
        auVar10._12_4_ = fVar18;
        auVar81 = NEON_fmin(auVar10,auVar81,4);
        auVar11._4_4_ = fVar18;
        auVar11._0_4_ = fVar18;
        auVar11._8_4_ = fVar18;
        auVar11._12_4_ = fVar18;
        auVar83 = NEON_fmin(auVar11,auVar83,4);
        puVar40[-3] = auVar70._8_8_;
        puVar40[-4] = auVar70._0_8_;
        puVar40[-1] = auVar79._8_8_;
        puVar40[-2] = auVar79._0_8_;
        puVar40[1] = auVar81._8_8_;
        *puVar40 = auVar81._0_8_;
        puVar40[3] = auVar83._8_8_;
        puVar40[2] = auVar83._0_8_;
        pfVar24 = pfVar24 + 0x10;
        puVar34 = puVar34 + 8;
        puVar40 = puVar40 + 8;
      } while ((long)uVar21 <= (long)(int)(uVar55 - 0x10));
    }
    if ((int)uVar21 <= (int)(uVar55 - 4)) {
      uVar21 = uVar21 & 0xffffffff;
      lVar29 = uVar21 * 4;
      puVar34 = (undefined8 *)(lVar48 + lVar29);
      pfVar24 = (float *)(lVar47 + lVar29);
      pfVar28 = (float *)(lVar49 + lVar29);
      do {
        uVar21 = uVar21 + 4;
        auVar72._0_4_ = *pfVar28 * *pfVar24;
        auVar72._4_4_ = pfVar28[1] * pfVar24[1];
        auVar72._8_4_ = pfVar28[2] * pfVar24[2];
        auVar72._12_4_ = pfVar28[3] * pfVar24[3];
        auVar4._4_4_ = fVar17;
        auVar4._0_4_ = fVar17;
        auVar4._8_4_ = fVar17;
        auVar4._12_4_ = fVar17;
        auVar70 = NEON_fmax(auVar4,auVar72,4);
        auVar7._4_4_ = fVar18;
        auVar7._0_4_ = fVar18;
        auVar7._8_4_ = fVar18;
        auVar7._12_4_ = fVar18;
        auVar70 = NEON_fmin(auVar7,auVar70,4);
        puVar34[1] = auVar70._8_8_;
        *puVar34 = auVar70._0_8_;
        puVar34 = puVar34 + 2;
        pfVar24 = pfVar24 + 4;
        pfVar28 = pfVar28 + 4;
      } while ((long)uVar21 <= (long)(int)(uVar55 - 4));
    }
    if ((int)uVar21 < (int)uVar55) {
      uVar21 = uVar21 & 0xffffffff;
      uVar44 = (ulong)uVar55;
      uVar42 = uVar44 - uVar21;
      if (3 < uVar42) {
        lVar30 = uVar21 * 4;
        lVar29 = uVar44 * 4;
        if (((ulong)(lVar49 + lVar29) <= (ulong)(lVar48 + lVar30) ||
             (ulong)(lVar48 + lVar29) <= (ulong)(lVar49 + lVar30)) &&
           ((ulong)(lVar47 + lVar29) <= (ulong)(lVar48 + lVar30) ||
            (ulong)(lVar48 + lVar29) <= (ulong)(lVar47 + lVar30))) {
          uVar32 = uVar42 & 0xfffffffffffffffc;
          uVar21 = uVar32 + uVar21;
          pfVar24 = (float *)(lVar49 + lVar30);
          pfVar28 = (float *)(lVar47 + lVar30);
          puVar46 = (uint *)(lVar48 + lVar30);
          uVar35 = uVar32;
          do {
            uVar35 = uVar35 - 4;
            fVar67 = *pfVar24 * *pfVar28;
            fVar73 = pfVar24[1] * pfVar28[1];
            fVar74 = pfVar24[2] * pfVar28[2];
            fVar75 = pfVar24[3] * pfVar28[3];
            fVar67 = (float)((uint)fVar67 ^ ((uint)fVar67 ^ (uint)fVar17) & -(uint)(fVar67 < fVar17)
                            );
            fVar73 = (float)((uint)fVar73 ^ ((uint)fVar73 ^ (uint)fVar17) & -(uint)(fVar73 < fVar17)
                            );
            fVar74 = (float)((uint)fVar74 ^ ((uint)fVar74 ^ (uint)fVar17) & -(uint)(fVar74 < fVar17)
                            );
            fVar75 = (float)((uint)fVar75 ^ ((uint)fVar75 ^ (uint)fVar17) & -(uint)(fVar75 < fVar17)
                            );
            puVar46[2] = (uint)fVar74 ^ ((uint)fVar74 ^ (uint)fVar18) & -(uint)(fVar18 < fVar74);
            puVar46[3] = (uint)fVar75 ^ ((uint)fVar75 ^ (uint)fVar18) & -(uint)(fVar18 < fVar75);
            *puVar46 = (uint)fVar67 ^ ((uint)fVar67 ^ (uint)fVar18) & -(uint)(fVar18 < fVar67);
            puVar46[1] = (uint)fVar73 ^ ((uint)fVar73 ^ (uint)fVar18) & -(uint)(fVar18 < fVar73);
            pfVar24 = pfVar24 + 4;
            pfVar28 = pfVar28 + 4;
            puVar46 = puVar46 + 4;
          } while (uVar35 != 0);
          if (uVar42 == uVar32) goto LAB_00324bec;
        }
      }
      lVar30 = uVar21 * 4;
      lVar29 = uVar44 - uVar21;
      pfVar24 = (float *)(lVar48 + lVar30);
      pfVar28 = (float *)(lVar47 + lVar30);
      pfVar31 = (float *)(lVar49 + lVar30);
      do {
        fVar67 = fVar17;
        if (fVar17 <= *pfVar31 * *pfVar28) {
          fVar67 = *pfVar31 * *pfVar28;
        }
        fVar73 = fVar18;
        if (fVar67 <= fVar18) {
          fVar73 = fVar67;
        }
        lVar29 = lVar29 + -1;
        *pfVar24 = fVar73;
        pfVar24 = pfVar24 + 1;
        pfVar28 = pfVar28 + 1;
        pfVar31 = pfVar31 + 1;
      } while (lVar29 != 0);
    }
LAB_00324bec:
    if ((5 < (int)uVar41) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    if ((5 < (int)uVar43) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
    }
  }
  else {
    if (iVar54 == 4) {
      uVar43 = *param_3 - 1;
      if ((uVar21 & 1) == 0) {
        if (uVar43 < 3) {
          uVar21 = -(ulong)(uVar43 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar43 << 3;
          local_f0 = *(long *)(&DAT_00146510 + uVar21);
          lStack_e8 = *(long *)(&DAT_00146528 + uVar21);
          if (param_5 == 0) goto LAB_00323eec;
LAB_00323de4:
          lVar47 = lStack_e8;
          lVar49 = local_f0;
          puVar46 = *(uint **)(param_5 + 0x10);
          local_88[0] = *puVar46;
          uVar21 = (ulong)local_88[0];
          lVar48 = (long)(int)local_88[0];
          if ((int)local_88[0] < 6) {
            pppppppuVar20 = local_80;
          }
          else {
            pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
            local_80[0] = pppppppuVar20;
          }
          memcpy(pppppppuVar20,puVar46 + 1,lVar48 << 2);
          plVar50 = *(long **)(param_5 + 8);
          if (param_6 == 0) goto LAB_00323efc;
LAB_00324020:
          puVar46 = *(uint **)(param_6 + 0x10);
          uVar43 = *puVar46;
          local_a8[0] = uVar43;
          if ((int)uVar43 < 6) {
            pppppppuVar20 = local_a0;
          }
          else {
            pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
            local_a0[0] = pppppppuVar20;
          }
          memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
          plVar52 = *(long **)(param_6 + 8);
        }
        else {
          local_f0 = -0x8000000000000000;
          lStack_e8 = 0x7fffffffffffffff;
          if (param_5 != 0) goto LAB_00323de4;
LAB_00323eec:
          uVar21 = 0;
          plVar50 = (long *)0x0;
          local_88[0] = 0;
          lVar47 = lStack_e8;
          lVar49 = local_f0;
          if (param_6 != 0) goto LAB_00324020;
LAB_00323efc:
          uVar43 = 0;
          plVar52 = (long *)0x0;
          local_a8[0] = 0;
        }
        uVar45 = (uint)uVar21;
        puVar46 = *(uint **)(param_7 + 4);
        uVar41 = *puVar46;
        if ((int)uVar41 < 6) {
          pppppppuVar20 = local_c0;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar41 << 2);
          local_c0[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar41 << 2);
        plVar22 = *(long **)(param_7 + 2);
        pppppppuVar20 = local_80[0];
        if ((int)uVar45 < 6) {
          if (0 < (int)uVar45) {
            pppppppuVar20 = local_80;
            goto joined_r0x00324164;
          }
          uVar21 = 1;
          uVar44 = 0;
LAB_00324738:
          lVar48 = uVar21 - uVar44;
          plVar22 = plVar22 + uVar44;
          plVar52 = plVar52 + uVar44;
          plVar50 = plVar50 + uVar44;
          do {
            lVar29 = lVar49;
            if (lVar49 <= *plVar52 * *plVar50) {
              lVar29 = *plVar52 * *plVar50;
            }
            lVar30 = lVar47;
            if (lVar29 <= lVar47) {
              lVar30 = lVar29;
            }
            lVar48 = lVar48 + -1;
            *plVar22 = lVar30;
            plVar22 = plVar22 + 1;
            plVar52 = plVar52 + 1;
            plVar50 = plVar50 + 1;
          } while (lVar48 != 0);
        }
        else {
joined_r0x00324164:
          if (uVar45 < 8) {
            uVar42 = 0;
            uVar55 = 1;
LAB_003241b0:
            lVar48 = uVar21 - uVar42;
            piVar51 = (int *)((long)pppppppuVar20 + uVar42 * 4);
            do {
              lVar48 = lVar48 + -1;
              uVar55 = *piVar51 * uVar55;
              piVar51 = piVar51 + 1;
            } while (lVar48 != 0);
          }
          else {
            uVar42 = uVar21 & 0xfffffff8;
            pppppppuVar26 = pppppppuVar20 + 2;
            iVar54 = 1;
            iVar59 = 1;
            iVar57 = 1;
            iVar60 = 1;
            iVar61 = 1;
            iVar62 = 1;
            iVar63 = 1;
            iVar64 = 1;
            uVar44 = uVar42;
            do {
              pppppppuVar19 = pppppppuVar26 + -2;
              piVar51 = (int *)((long)pppppppuVar26 + -0xc);
              pppppppuVar25 = pppppppuVar26 + -1;
              piVar53 = (int *)((long)pppppppuVar26 + -4);
              iVar65 = *(int *)pppppppuVar26;
              piVar23 = (int *)((long)pppppppuVar26 + 4);
              pppppppuVar12 = pppppppuVar26 + 1;
              piVar27 = (int *)((long)pppppppuVar26 + 0xc);
              uVar44 = uVar44 - 8;
              pppppppuVar26 = pppppppuVar26 + 4;
              iVar54 = *(int *)pppppppuVar19 * iVar54;
              iVar59 = *piVar51 * iVar59;
              iVar57 = *(int *)pppppppuVar25 * iVar57;
              iVar60 = *piVar53 * iVar60;
              iVar61 = iVar65 * iVar61;
              iVar62 = *piVar23 * iVar62;
              iVar63 = *(int *)pppppppuVar12 * iVar63;
              iVar64 = *piVar27 * iVar64;
            } while (uVar44 != 0);
            uVar55 = iVar61 * iVar54 * iVar63 * iVar57 * iVar62 * iVar59 * iVar64 * iVar60;
            if (uVar42 != uVar21) goto LAB_003241b0;
          }
          if (0 < (int)uVar55) {
            uVar21 = (ulong)uVar55;
            uVar44 = 0;
            if (1 < uVar55) {
              uVar44 = 0;
              if ((plVar50 + uVar21 <= plVar22 || plVar22 + uVar21 <= plVar50) &&
                 (plVar52 + uVar21 <= plVar22 || plVar22 + uVar21 <= plVar52)) {
                uVar44 = uVar21 & 0xfffffffe;
                uVar42 = uVar44;
                plVar33 = plVar22;
                plVar36 = plVar52;
                plVar38 = plVar50;
                do {
                  uVar42 = uVar42 - 2;
                  auVar68._8_8_ = plVar36[1] * plVar38[1];
                  auVar68._0_8_ = *plVar36 * *plVar38;
                  auVar76._0_8_ = -(ulong)(*plVar36 * *plVar38 < lVar49);
                  auVar76._8_8_ = -(ulong)(plVar36[1] * plVar38[1] < lVar49);
                  auVar3._8_4_ = (int)lVar49;
                  auVar3._0_8_ = lVar49;
                  auVar3._12_4_ = (int)((ulong)lVar49 >> 0x20);
                  auVar68 = auVar68 ^ (auVar68 ^ auVar3) & auVar76;
                  auVar77._0_8_ = -(ulong)(lVar47 < auVar68._0_8_);
                  auVar77._8_8_ = -(ulong)(lVar47 < auVar68._8_8_);
                  auVar6._8_4_ = (int)lVar47;
                  auVar6._0_8_ = lVar47;
                  auVar6._12_4_ = (int)((ulong)lVar47 >> 0x20);
                  auVar68 = auVar68 ^ (auVar68 ^ auVar6) & auVar77;
                  plVar33[1] = auVar68._8_8_;
                  *plVar33 = auVar68._0_8_;
                  plVar33 = plVar33 + 2;
                  plVar36 = plVar36 + 2;
                  plVar38 = plVar38 + 2;
                } while (uVar42 != 0);
                if (uVar44 == uVar21) goto LAB_00324bec;
              }
            }
            goto LAB_00324738;
          }
        }
        goto LAB_00324bec;
      }
      if (uVar43 < 3) {
        uVar21 = -(ulong)(uVar43 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar43 << 3;
        local_f0 = *(long *)(&DAT_00146510 + uVar21);
        lStack_e8 = *(long *)(&DAT_00146528 + uVar21);
        if (param_5 == 0) goto LAB_00323ecc;
LAB_00323d3c:
        puVar46 = *(uint **)(param_5 + 0x10);
        uVar43 = *puVar46;
        local_88[0] = uVar43;
        if ((int)uVar43 < 6) {
          pppppppuVar20 = local_80;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
          local_80[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
        param_5 = *(long *)(param_5 + 8);
        if (param_6 == 0) goto LAB_00323ed4;
LAB_00323fe0:
        puVar46 = *(uint **)(param_6 + 0x10);
        uVar43 = *puVar46;
        local_a8[0] = uVar43;
        if ((int)uVar43 < 6) {
          pppppppuVar20 = local_a0;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
          local_a0[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
        param_6 = *(long *)(param_6 + 8);
      }
      else {
        local_f0 = -0x8000000000000000;
        lStack_e8 = 0x7fffffffffffffff;
        if (param_5 != 0) goto LAB_00323d3c;
LAB_00323ecc:
        local_88[0] = 0;
        if (param_6 != 0) goto LAB_00323fe0;
LAB_00323ed4:
        local_a8[0] = 0;
      }
      puVar46 = *(uint **)(param_7 + 4);
      uVar43 = *puVar46;
      local_c8[0] = uVar43;
      if ((int)uVar43 < 6) {
        pppppppuVar20 = local_c0;
      }
      else {
        pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
        local_c0[0] = pppppppuVar20;
      }
      memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
      FUN_003217d4(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                   *(undefined8 *)(param_7 + 2));
    }
    else {
      if (iVar54 != 2) goto LAB_00324c28;
      uVar43 = *param_3 - 1;
      if ((uVar21 & 1) == 0) {
        if (uVar43 < 3) {
          uVar21 = -(ulong)(uVar43 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar43 << 2;
          local_104 = *(int *)(&DAT_001464f4 + uVar21);
          iStack_100 = *(int *)(&DAT_00146500 + uVar21);
          if (param_5 == 0) goto LAB_00323f64;
LAB_00323e38:
          iVar59 = iStack_100;
          iVar54 = local_104;
          puVar46 = *(uint **)(param_5 + 0x10);
          local_88[0] = *puVar46;
          uVar21 = (ulong)local_88[0];
          lVar49 = (long)(int)local_88[0];
          if ((int)local_88[0] < 6) {
            pppppppuVar20 = local_80;
          }
          else {
            pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0(uVar21 << 2);
            local_80[0] = pppppppuVar20;
          }
          memcpy(pppppppuVar20,puVar46 + 1,lVar49 << 2);
          piVar51 = *(int **)(param_5 + 8);
          if (param_6 == 0) goto LAB_00323f74;
LAB_00324288:
          puVar46 = *(uint **)(param_6 + 0x10);
          local_a8[0] = *puVar46;
          uVar44 = (ulong)local_a8[0];
          lVar49 = (long)(int)local_a8[0];
          if ((int)local_a8[0] < 6) {
            pppppppuVar20 = local_a0;
          }
          else {
            pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0(uVar44 << 2);
            local_a0[0] = pppppppuVar20;
          }
          memcpy(pppppppuVar20,puVar46 + 1,lVar49 << 2);
          piVar53 = *(int **)(param_6 + 8);
        }
        else {
          local_104 = -0x80000000;
          iStack_100 = 0x7fffffff;
          if (param_5 != 0) goto LAB_00323e38;
LAB_00323f64:
          uVar21 = 0;
          piVar51 = (int *)0x0;
          local_88[0] = 0;
          iVar54 = local_104;
          iVar59 = iStack_100;
          if (param_6 != 0) goto LAB_00324288;
LAB_00323f74:
          uVar44 = 0;
          piVar53 = (int *)0x0;
          local_a8[0] = 0;
        }
        uVar45 = (uint)uVar21;
        uVar43 = (uint)uVar44;
        puVar46 = *(uint **)(param_7 + 4);
        uVar41 = *puVar46;
        uVar42 = (ulong)uVar41;
        local_c8[0] = uVar41;
        if ((int)uVar41 < 6) {
          pppppppuVar20 = local_c0;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0(uVar42 << 2);
          local_c0[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar41 << 2);
        piVar23 = *(int **)(param_7 + 2);
        pppppppuVar20 = local_80[0];
        pppppppuVar26 = local_c0[0];
        pppppppuVar19 = local_a0[0];
        if ((int)uVar45 < 6) {
          if (0 < (int)uVar45) {
            pppppppuVar20 = local_80;
            goto joined_r0x003244d0;
          }
          uVar55 = 1;
          if ((int)uVar43 < 6) goto LAB_00324784;
joined_r0x00324548:
          if (uVar43 < 8) {
            uVar35 = 0;
            uVar56 = 1;
LAB_003247e8:
            lVar49 = uVar44 - uVar35;
            piVar27 = (int *)((long)pppppppuVar19 + uVar35 * 4);
            do {
              lVar49 = lVar49 + -1;
              uVar56 = *piVar27 * uVar56;
              piVar27 = piVar27 + 1;
            } while (lVar49 != 0);
          }
          else {
            uVar35 = uVar44 & 0xfffffff8;
            pppppppuVar20 = pppppppuVar19 + 2;
            iVar57 = 1;
            iVar60 = 1;
            iVar61 = 1;
            iVar62 = 1;
            iVar63 = 1;
            iVar64 = 1;
            iVar65 = 1;
            iVar66 = 1;
            uVar21 = uVar35;
            do {
              pppppppuVar25 = pppppppuVar20 + -2;
              piVar27 = (int *)((long)pppppppuVar20 + -0xc);
              pppppppuVar12 = pppppppuVar20 + -1;
              piVar37 = (int *)((long)pppppppuVar20 + -4);
              iVar14 = *(int *)pppppppuVar20;
              piVar39 = (int *)((long)pppppppuVar20 + 4);
              pppppppuVar13 = pppppppuVar20 + 1;
              piVar16 = (int *)((long)pppppppuVar20 + 0xc);
              uVar21 = uVar21 - 8;
              pppppppuVar20 = pppppppuVar20 + 4;
              iVar57 = *(int *)pppppppuVar25 * iVar57;
              iVar60 = *piVar27 * iVar60;
              iVar61 = *(int *)pppppppuVar12 * iVar61;
              iVar62 = *piVar37 * iVar62;
              iVar63 = iVar14 * iVar63;
              iVar64 = *piVar39 * iVar64;
              iVar65 = *(int *)pppppppuVar13 * iVar65;
              iVar66 = *piVar16 * iVar66;
            } while (uVar21 != 0);
            uVar56 = iVar63 * iVar57 * iVar65 * iVar61 * iVar64 * iVar60 * iVar66 * iVar62;
            if (uVar35 != uVar44) goto LAB_003247e8;
          }
          if (5 < (int)uVar41) goto joined_r0x00324810;
LAB_003248d4:
          if (0 < (int)uVar41) {
            pppppppuVar26 = local_c0;
            goto joined_r0x00324810;
          }
          uVar58 = 1;
          if (uVar55 != uVar56) goto LAB_00324d08;
        }
        else {
joined_r0x003244d0:
          if (uVar45 < 8) {
            uVar32 = 0;
            uVar55 = 1;
LAB_0032451c:
            lVar49 = uVar21 - uVar32;
            piVar27 = (int *)((long)pppppppuVar20 + uVar32 * 4);
            do {
              lVar49 = lVar49 + -1;
              uVar55 = *piVar27 * uVar55;
              piVar27 = piVar27 + 1;
            } while (lVar49 != 0);
          }
          else {
            uVar32 = uVar21 & 0xfffffff8;
            pppppppuVar25 = pppppppuVar20 + 2;
            iVar57 = 1;
            iVar60 = 1;
            iVar61 = 1;
            iVar62 = 1;
            iVar63 = 1;
            iVar64 = 1;
            iVar65 = 1;
            iVar66 = 1;
            uVar35 = uVar32;
            do {
              pppppppuVar12 = pppppppuVar25 + -2;
              piVar27 = (int *)((long)pppppppuVar25 + -0xc);
              pppppppuVar13 = pppppppuVar25 + -1;
              piVar37 = (int *)((long)pppppppuVar25 + -4);
              iVar14 = *(int *)pppppppuVar25;
              piVar39 = (int *)((long)pppppppuVar25 + 4);
              pppppppuVar15 = pppppppuVar25 + 1;
              piVar16 = (int *)((long)pppppppuVar25 + 0xc);
              uVar35 = uVar35 - 8;
              pppppppuVar25 = pppppppuVar25 + 4;
              iVar57 = *(int *)pppppppuVar12 * iVar57;
              iVar60 = *piVar27 * iVar60;
              iVar61 = *(int *)pppppppuVar13 * iVar61;
              iVar62 = *piVar37 * iVar62;
              iVar63 = iVar14 * iVar63;
              iVar64 = *piVar39 * iVar64;
              iVar65 = *(int *)pppppppuVar15 * iVar65;
              iVar66 = *piVar16 * iVar66;
            } while (uVar35 != 0);
            uVar55 = iVar63 * iVar57 * iVar65 * iVar61 * iVar64 * iVar60 * iVar66 * iVar62;
            if (uVar32 != uVar21) goto LAB_0032451c;
          }
          if (5 < (int)uVar43) goto joined_r0x00324548;
LAB_00324784:
          if (0 < (int)uVar43) {
            pppppppuVar19 = local_a0;
            goto joined_r0x00324548;
          }
          uVar56 = 1;
          if ((int)uVar41 < 6) goto LAB_003248d4;
joined_r0x00324810:
          if (uVar41 < 8) {
            uVar44 = 0;
            uVar58 = 1;
LAB_00324934:
            lVar49 = uVar42 - uVar44;
            piVar27 = (int *)((long)pppppppuVar26 + uVar44 * 4);
            do {
              lVar49 = lVar49 + -1;
              uVar58 = *piVar27 * uVar58;
              piVar27 = piVar27 + 1;
            } while (lVar49 != 0);
          }
          else {
            uVar44 = uVar42 & 0xfffffff8;
            pppppppuVar20 = pppppppuVar26 + 2;
            iVar57 = 1;
            iVar60 = 1;
            iVar61 = 1;
            iVar62 = 1;
            iVar63 = 1;
            iVar64 = 1;
            iVar65 = 1;
            iVar66 = 1;
            uVar21 = uVar44;
            do {
              pppppppuVar19 = pppppppuVar20 + -2;
              piVar27 = (int *)((long)pppppppuVar20 + -0xc);
              pppppppuVar25 = pppppppuVar20 + -1;
              piVar37 = (int *)((long)pppppppuVar20 + -4);
              iVar14 = *(int *)pppppppuVar20;
              piVar39 = (int *)((long)pppppppuVar20 + 4);
              pppppppuVar12 = pppppppuVar20 + 1;
              piVar16 = (int *)((long)pppppppuVar20 + 0xc);
              uVar21 = uVar21 - 8;
              pppppppuVar20 = pppppppuVar20 + 4;
              iVar57 = *(int *)pppppppuVar19 * iVar57;
              iVar60 = *piVar27 * iVar60;
              iVar61 = *(int *)pppppppuVar25 * iVar61;
              iVar62 = *piVar37 * iVar62;
              iVar63 = iVar14 * iVar63;
              iVar64 = *piVar39 * iVar64;
              iVar65 = *(int *)pppppppuVar12 * iVar65;
              iVar66 = *piVar16 * iVar66;
            } while (uVar21 != 0);
            uVar58 = iVar63 * iVar57 * iVar65 * iVar61 * iVar64 * iVar60 * iVar66 * iVar62;
            if (uVar44 != uVar42) goto LAB_00324934;
          }
          if (uVar55 != uVar56) {
LAB_00324d08:
                    /* WARNING: Subroutine does not return */
            abort();
          }
        }
        if (uVar55 != uVar58) {
                    /* WARNING: Subroutine does not return */
          abort();
        }
        if (0 < (int)uVar55) {
          uVar21 = (ulong)uVar55;
          uVar44 = 0;
          if (3 < uVar55) {
            if ((piVar51 + uVar21 <= piVar23 || piVar23 + uVar21 <= piVar51) &&
               (piVar53 + uVar21 <= piVar23 || piVar23 + uVar21 <= piVar53)) {
              uVar44 = uVar21 & 0xfffffffc;
              uVar42 = uVar44;
              piVar27 = piVar23;
              piVar37 = piVar53;
              piVar39 = piVar51;
              do {
                uVar42 = uVar42 - 4;
                auVar69._0_4_ = *piVar37 * *piVar39;
                auVar69._4_4_ = piVar37[1] * piVar39[1];
                auVar69._8_4_ = piVar37[2] * piVar39[2];
                auVar69._12_4_ = piVar37[3] * piVar39[3];
                auVar2._4_4_ = iVar54;
                auVar2._0_4_ = iVar54;
                auVar2._8_4_ = iVar54;
                auVar2._12_4_ = iVar54;
                auVar70 = NEON_smax(auVar69,auVar2,4);
                auVar5._4_4_ = iVar59;
                auVar5._0_4_ = iVar59;
                auVar5._8_4_ = iVar59;
                auVar5._12_4_ = iVar59;
                auVar70 = NEON_smin(auVar70,auVar5,4);
                *(long *)(piVar27 + 2) = auVar70._8_8_;
                *(long *)piVar27 = auVar70._0_8_;
                piVar27 = piVar27 + 4;
                piVar37 = piVar37 + 4;
                piVar39 = piVar39 + 4;
              } while (uVar42 != 0);
              if (uVar44 == uVar21) goto LAB_00324bec;
            }
          }
          lVar49 = uVar21 - uVar44;
          piVar23 = piVar23 + uVar44;
          piVar53 = piVar53 + uVar44;
          piVar51 = piVar51 + uVar44;
          do {
            iVar57 = iVar54;
            if (iVar54 <= *piVar53 * *piVar51) {
              iVar57 = *piVar53 * *piVar51;
            }
            iVar60 = iVar59;
            if (iVar57 <= iVar59) {
              iVar60 = iVar57;
            }
            lVar49 = lVar49 + -1;
            *piVar23 = iVar60;
            piVar23 = piVar23 + 1;
            piVar53 = piVar53 + 1;
            piVar51 = piVar51 + 1;
          } while (lVar49 != 0);
        }
        goto LAB_00324bec;
      }
      if (uVar43 < 3) {
        uVar21 = -(ulong)(uVar43 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar43 << 2;
        local_104 = *(int *)(&DAT_001464f4 + uVar21);
        iStack_100 = *(int *)(&DAT_00146500 + uVar21);
        if (param_5 == 0) goto LAB_00323f1c;
LAB_00323ce0:
        puVar46 = *(uint **)(param_5 + 0x10);
        uVar43 = *puVar46;
        local_88[0] = uVar43;
        if ((int)uVar43 < 6) {
          pppppppuVar20 = local_80;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
          local_80[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
        param_5 = *(long *)(param_5 + 8);
        if (param_6 == 0) goto LAB_00323f24;
LAB_00324204:
        puVar46 = *(uint **)(param_6 + 0x10);
        uVar43 = *puVar46;
        local_a8[0] = uVar43;
        if ((int)uVar43 < 6) {
          pppppppuVar20 = local_a0;
        }
        else {
          pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
          local_a0[0] = pppppppuVar20;
        }
        memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
        param_6 = *(long *)(param_6 + 8);
      }
      else {
        local_104 = -0x80000000;
        iStack_100 = 0x7fffffff;
        if (param_5 != 0) goto LAB_00323ce0;
LAB_00323f1c:
        local_88[0] = 0;
        if (param_6 != 0) goto LAB_00324204;
LAB_00323f24:
        local_a8[0] = 0;
      }
      puVar46 = *(uint **)(param_7 + 4);
      uVar43 = *puVar46;
      local_c8[0] = uVar43;
      if ((int)uVar43 < 6) {
        pppppppuVar20 = local_c0;
      }
      else {
        pppppppuVar20 = (undefined8 *******)thunk_FUN_004855e0((ulong)uVar43 << 2);
        local_c0[0] = pppppppuVar20;
      }
      memcpy(pppppppuVar20,puVar46 + 1,(long)(int)uVar43 << 2);
      FUN_00320fb0(auStack_130,local_88,param_5,local_a8,param_6,local_c8,
                   *(undefined8 *)(param_7 + 2));
    }
joined_r0x003240cc:
    if ((5 < (int)local_c8[0]) && (local_c0[0] != (undefined8 *******)0x0)) {
      free(local_c0[0]);
    }
    uVar45 = local_88[0];
    if ((5 < (int)local_a8[0]) && (local_a0[0] != (undefined8 *******)0x0)) {
      free(local_a0[0]);
      uVar45 = local_88[0];
    }
  }
  if ((5 < (int)uVar45) && (local_80[0] != (undefined8 *******)0x0)) {
    free(local_80[0]);
  }
LAB_00324c28:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

